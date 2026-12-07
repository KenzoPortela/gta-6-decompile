#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145770ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/scene/scene_1415a7750.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7b80.h"
#include "americas/src/sub_story/game/task/ai_1419d00d0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_145770cd0.h"

void sub_145770ab0(struct class_1466b2310 *a1, struct s_145770ab0_1 *a2)
{
    struct s_145770ab0_32 *v1, *v13;
    uint32_t v2, v3;
    struct s_145770ab0_33 *v4;
    uint8_t v5;
    void *v6;
    struct s_145770ab0_34 *v7;
    uint128_t v8;
    struct s_1419d0510_1 *v9;
    struct s_145770ab0_35 *v10;
    uint64_t v11;
    struct s_140264ac0_0 *v12;
    uint8_t local_4d;
    uint32_t local_4c;

    sub_145376d50((void *)a1 + 592);
    if (a2->f0x20_64 == 0) {
        return;
    }
    sub_1415a7b80(a1, a2);
    if (a1->f0x274_8 == 1) {
        sub_14546c910(a1, 5); return;
    }
    sub_1419d02b0(a2);
    v1 = (struct s_145770ab0_32 *)a2->f0x20_64;
    v2 = v1->f0x250_32;
    sub_1400497c0(v1, &local_4c);
    v3 = local_4c;
    if (v3 != 0) {
        sub_1402e3f60((void *)a1 + 592, v3, 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff);
    }
    sub_1419d0780(a2);
    v4 = (struct s_145770ab0_33 *)sub_14066f0d0(a2->f0x9c_32);
    v5 = a1->f0x258_8;
    if (v5 == 1) {
        v4->f0x1c0_8 = v4->f0x1c0_8 | 1;
    } else if (v4 == NULL) goto L_b14;
    v6 = (void *)v4->f0x30_64;
    if (v6 != NULL) {
        v7 = (struct s_145770ab0_34 *)sub_144f124c0(v6, 0);
        if ((v7->f0x2e0_8 & 1) != 0) {
            sub_1431b1a40(v7, 1.0f);
            if (a1->f0x258_8 == 1) {
                a1->f0x258_8 = 0;
                sub_1431b1ae0(v7, 1.0f);
            }
        } else {
            if (v5 != 0) {
                a1->f0x258_8 = 0;
                v8 = 0x3f800000;
            } else {
                v8 = 0;
            }
            if (a1->f0x250_32 == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_1419d0510_1 *)sub_140385180((void *)a1 + 592, v2);
            }
            sub_1419d0510(v7, v9, v8, 1.0f);
        }
        if ((uint8_t)sub_145770cd0(v7) != 0) {
            v10 = (struct s_145770ab0_35 *)sub_1415a7ad0(a2, 0);
            if (v10 != NULL) {
                v11 = sub_144e6ea40(v10->f0x9c_32);
                if (v11 != 0) {
                    v12 = (struct s_140264ac0_0 *)sub_144e6e9f0(v11);
                    local_4d = 1;
                    sub_140264ac0(v12, 0x372328fdb, &local_4d, 5);
                }
            }
        }
    }
L_b14:
    v13 = (struct s_145770ab0_32 *)a2->f0x20_64;
    if (v13 != NULL && (v13->f0x41b_8 & 0x10) != 0) {
        sub_1419d0200(a2, 1, 0);
    }
    return;
}
