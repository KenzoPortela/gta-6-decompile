#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6750.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/physics/physics_1450a69b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450a5a60(uint64_t a1, void *a2)
{
    struct s_1450a5a60_34 *v1;
    void *v2;
    uint64_t v3, v9, v10, v13, v18;
    struct s_1450a5a60_35 *v4;
    struct s_1450a5a60_39 *v5;
    uint8_t v6, v16;
    uint32_t v7;
    struct s_1450a5a60_37 *v8, *v15, *v17;
    float v11, v12;
    struct s_1450a5a60_42 *v14;
    uint8_t local_7b8[4];
    uint8_t local_7b0[4];
    uint8_t local_7a8[4];
    uint8_t local_7a0;
    uint8_t local_790[16];
    uint64_t local_780;
    uint8_t local_778[1832];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_790[8] = v1->f0x12b8_64;
    v2 = a2 + 20;
    v3 = (uint32_t)a1;
    do {
        v4 = *(ptr_u *)(v2 - 20);
        local_780 = (uint64_t)v4;
        if (v4 != NULL) {
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
            if (*(uint64_u *)(v2 - 12) != 0) {
                v7 = *(uint32_u *)(v2 - 4);
                if (*(int8_t *)v2 < 0) {
                    if (v6 == 0) {
                        sub_1455db994();
                    }
                    v8 = (struct s_1450a5a60_37 *)v1->f0x12a8_64;
                    local_7a0 = 0;
                    *(uint8_t *)local_7a8 = 0;
                    *(uint8_t *)local_7b0 = 0;
                    *(uint8_t *)local_7b8 = 1;
                    v9 = 1;
                    v10 = (uint64_t)&local_780;
                } else {
                    if (v6 == 0) {
                        sub_1455db994();
                    }
                    v8 = (struct s_1450a5a60_37 *)v1->f0x12a8_64;
                    *(ptr_u *)local_778 = v4;
                    local_7a0 = 0;
                    *(uint8_t *)local_7a8 = 0;
                    *(uint8_t *)local_7b0 = 0;
                    *(uint8_t *)local_7b8 = 0;
                    v9 = 1;
                    v10 = (uint64_t)local_778;
                }
                sub_1450a5da0(v8, v9, v10, 0, *(uint32_u *)local_7b8, *(uint32_u *)local_7b0, *(uint32_u *)local_7a8, local_7a0);
                sub_1451d17a0(local_778);
                if ((*(uint8_t *)v2 & 0x7f) != 0) {
                    v11 = *(float_u *)&local_778[1820];
                    v12 = *(float_u *)&local_778[1816];
                    sub_145432060(local_778, v12, v12 + *(float_u *)&local_778[1824], v11 + *(float_u *)&local_778[1828], v11, 0, 0x3f800000);
                    sub_145003f30(local_778, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                }
                sub_1450a69b0(v7, 4);
                if ((*(uint8_t *)v2 & 0x7f) != 0) {
                    sub_145003f30(*(uint64_u *)&local_790[8], (__clobbered_rdx & 0xffffffffffffff00) | 1);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v13 = v1->f0x12a8_64 + 0x1237c;
                if (*(uint8_t *)v13 == 1) {
                    *(uint8_t *)v13 = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v14 = (struct s_1450a5a60_42 *)v4->f0x8_64;
                if ((uint16_t)((uint32_t)v14->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto continue_b3;
                v15 = (struct s_1450a5a60_37 *)v1->f0x12a8_64;
                *(uint16_u *)&local_790[4] = v4->f0x1c_16;
                *(uint32_u *)local_790 = v4->f0x18_32;
                v15->f0x121a4_8 = 1;
                sub_144dbce00(v15, 0, v14, local_790, 259);
                goto continue_b3;
            }
            v16 = v6;
        } else {
            v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        if (v16 == 0) {
            sub_1455db994();
        }
        v17 = (struct s_1450a5a60_37 *)v1->f0x12a8_64;
        *(uint64_u *)local_778 = 0;
        sub_1450a5da0(v17, 0, local_778, 0, 0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = v1->f0x12a8_64 + 0x1237c;
        if (*(uint8_t *)v18 == 1) {
            *(uint8_t *)v18 = 0;
        }
    continue_b3:
        v2 = v2 + 24;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
