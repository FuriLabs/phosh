/*
 * Copyright (C) 2025 The Phosh Developers
 *
 * SPDX-License-Identifier: GPL-3.0-or-later
 */

#pragma once

#include <gdesktop-enums.h>
#include "background-image.h"
#include "calls-manager.h"
#include "lockscreen.h"

G_BEGIN_DECLS

GtkWidget *phosh_lockscreen_new (GType lockscreen_type, gpointer layer_shell, gpointer wl_output,
                                 PhoshCallsManager *calls_manager);
void       phosh_lockscreen_set_bg_image (PhoshLockscreen *self, PhoshBackgroundImage *image);
void       phosh_lockscreen_set_bg_style (PhoshLockscreen *self, GDesktopBackgroundStyle style);

gboolean   phosh_lockscreen_is_locked_out (PhoshLockscreen *self);
gint64     phosh_lockscreen_get_lockout_remaining_us (PhoshLockscreen *self);
G_END_DECLS
