#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14161df40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/script/script_140c2a090.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61960.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/physics/physics_14161e160.h"
#include "americas/src/sub_story/game/peds/peds_14161e1a0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14161df40(struct class_146660100 *a1, struct s_14161df40_1 *a2)
{
    uint32_t v1, v9, v12;
    uint64_t v2, v6, v11;
    struct s_14161df40_33 *v3;
    struct s_14161df40_34 *v4;
    struct s_14161df40_35 *v5;
    struct s_140e61b80_0 *v7;
    struct s_14161df40_36 *v8;
    struct s_1406b0800_0 *v10;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a2->f0x9c_32;
    v2 = sub_145440dc0(v1);
    sub_14161e160(&local_3c, v1);
    v3 = (struct s_14161df40_33 *)sub_1404502a0(local_3c);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14161df40_34 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    v5 = (struct s_14161df40_35 *)sub_144eda700(v1);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x10c90_32;
    }
    v7 = (struct s_140e61b80_0 *)v3->f0x0_64;
    if (v7 != NULL) {
        v8 = (struct s_14161df40_36 *)sub_140e61b80(v7, v6);
        if (v8 != NULL) {
            if ((uint8_t)v2 == 0) {
                v9 = a1->f0x540_32;
                if (v9 != 0xdd676155 && v9 != 0x1e120bf9 && v9 != 0x5891fda9) goto L_b11;
            }
            if ((uint8_t)sub_141585c40(a2) == 0) {
                v10 = (struct s_1406b0800_0 *)sub_1450bcca0(a2->f0x9c_32);
                if (v10 != NULL) {
                    if (v8->f0x1c_32 != 0) {
                        if ((uint8_t)sub_14534c8f0(a2) != 0) {
                            v11 = v8->f0x1c_32;
                            goto L_b26;
                        }
                    }
                    v12 = v8->f0x18_32;
                    if (v12 == 0) goto L_b11;
                    v11 = v12;
                L_b26:
                    sub_1406b0800(v10, v11, 38);
                }
            }
        L_b11:
            sub_14161e1a0(v8->f0x4_32, a2, v4, 0);
            goto L_b12;
        }
    }
    if (v3->f0x8_64 == 0) {
        return;
    }
L_b12:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_40 = 42;
    sub_1404500b0(v3->f0x0_64, v3->f0x8_64, (void *)v5 + 0x10c90, &local_40, 0);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f47580(v4->f0x9c_32, 1, 0) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_44 = 22;
        sub_140c2a090(v4, a2, &local_44);
    }
    return;
}
