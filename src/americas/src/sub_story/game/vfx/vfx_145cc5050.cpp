#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145cc5050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3300.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/animation/animation_142b7ddb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

uint64_t class_146281cb0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_145cc5050_32 *v1;
    uint32_t v2, v4, v5;
    struct s_145cc5050_33 *v3;
    struct s_145cc5050_34 *v6;
    struct s_145cc5050_35 *v7, *v10;
    struct s_145cc5050_36 *v8;
    struct s_145524260_0 *v9, *v11;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (struct s_145cc5050_32 *)sub_140da3560(((struct class_1467149b0 *)(this)));
    if (v1 == NULL) {
        a2->f0x16c_32 = a2->f0x16c_32 | 0x138;
        return (uint64_t)v1;
    }
    sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), v1);
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, local_58);
    *(uint128_t *)(((char *)((void *)a2)) + 320) = *(uint128_t *)local_58;
    v2 = v1->f0xa0_32;
    a2->f0xd8_32 = v2;
    if (v1->f0x30_8 != 3) {
        v1 = (struct s_145cc5050_32 *)(uint64_t)v2;
    } else {
        sub_140888210(a3, v1);
        v3 = (struct s_145cc5050_33 *)sub_141035530(v1->f0x9c_32);
        v4 = v3->f0x4_32;
        sub_140019da0(v4, local_58);
        if (*(uint32_u *)local_58 != 0x2335d2e1) {
            sub_140019da0(v4, &local_5c);
            if (local_5c != 0xcef2385b) {
                v5 = this->f0x134_32;
                sub_140019da0(v5, local_58);
                if (*(uint32_u *)local_58 == 0x2335d2e1) {
                    v3 = ((struct s_140005030_32 *)(((char *)((void *)this)) + 304));
                } else {
                    sub_140019da0(v5, &local_5c);
                    if (local_5c != 0xcef2385b) {
                        sub_140019da0(v5, local_58);
                        if (*(uint32_u *)local_58 != 0x4c9ef866) goto L_b7;
                        v6 = (struct s_145cc5050_34 *)sub_145245780(((struct class_14626b050 *)(this)));
                        if (v6 == NULL) goto L_b7;
                        if (sub_144e58940(v6->f0x9c_32) == 0) goto L_b7;
                        a3->f0x0_32 = 20;
                        goto L_b14;
                    }
                    v3 = ((struct s_140005030_32 *)(((char *)((void *)this)) + 304));
                }
            }
        }
        a3->f0x0_32 = 20;
        sub_140886c70(a3, v3->f0x0_32, v3->f0x4_32);
    L_b7:
        if (a3->f0x0_32 != 20) {
            a3->f0x0_32 = 13;
            v1 = (struct s_145cc5050_32 *)sub_140886c70(a3, this->f0x130_32, this->f0x134_32);
            goto L_b9;
        }
    L_b14:
        v7 = (struct s_145cc5050_35 *)sub_1414fc240(v1->f0x9c_32, 0);
        if (v7 == NULL || v7->f0x30_8 != 2) {
            v8 = (struct s_145cc5050_36 *)sub_145245780(((struct class_14626b050 *)(this)));
            if (v8 != NULL) {
                v9 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288));
                v10 = (struct s_145cc5050_35 *)sub_144e58940(v8->f0x9c_32);
                sub_145524260(v9, v10);
            }
        } else {
            v11 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288));
            sub_145524260(v11, v7);
        }
        v1 = (struct s_145cc5050_32 *)sub_144de7c70(a2->f0x130_32);
        if (v1 == NULL) {
            a2->f0x16c_8 = a2->f0x16c_8 | 1;
        } else if (v1->f0x30_8 != 2) {
            a2->f0x16c_8 = a2->f0x16c_8 | 1;
        } else {
            v1 = (struct s_145cc5050_32 *)sub_14185b0a0(a3, v1);
            a2->f0x16c_8 = a2->f0x16c_8 | 1;
        }
    }
L_b9:
    if (this->f0x148_8 == 1) {
        a3->f0xa_8 = a3->f0xa_8 | 0x80;
    }
    a2->f0x16c_32 = a2->f0x16c_32 | 0x138;
    return (uint64_t)v1;
}
