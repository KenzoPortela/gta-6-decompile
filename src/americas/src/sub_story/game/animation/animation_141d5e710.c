#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5e710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_140ba4f70.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/audio/audio_141fc40d0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_145b2b8d0.h"
#include "americas/src/sub_story/game/script/script_145bfb400.h"
#include "americas/src/sub_story/game/script/script_145cec9c0.h"

int32_t sub_141d5e710(struct s_141d5e710_0 *a1, struct s_141d5e710_1 *a2, uint32_t a3, struct s_141d5e710_3 *a4)
{
    uint64_t r15;
    uint32_t v1, v17, v20, v21, v23;
    uint64_t v2, v4, v6, v7, v8, v9, v12, v18, v22;
    struct s_141d5e710_34 *v3, *v10;
    uint8_t v5;
    struct s_141d5e710_36 *v11;
    uint128_t v13, v15;
    struct s_141d5e710_38 *v14;
    int64_t v16;
    void *v19;
    uint128_t local_368;
    uint128_t local_358;
    uint8_t local_340[17];
    uint8_t local_319[89];
    uint8_t local_2b1[89];
    uint8_t local_258[104];

    v1 = a3 - 1;
    if (v1 > 3) {
        if (a4->f0x10_32 == 0) {
            return 0;
        }
        v2 = 0;
        v3 = NULL;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            *(v256_u *)local_258 = v256(0, 0, 0, 0);
            *(uint128_t *)&local_258[32] = *(uint128_t *)((void *)a1 + 256);
            *(uint64_u *)&local_258[48] = 0;
            *(uint8_t *)&local_258[56] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(uint64_u *)&g_14ab77214;
            *(uint32_u *)&local_258[88] = 109;
            *(uint128_u *)&local_258[72] = 0;
            *(uint128_u *)&local_258[60] = 0;
            *(uint32_u *)&local_258[72] = 128;
            *(uint32_u *)&local_258[92] = 2;
            *(uint64_u *)&local_258[96] = v4;
            v3 = (struct s_141d5e710_34 *)sub_140ba5010(local_258);
            v2 = 0;
            v5 = 0;
            break;
        case 1:
            *(v256_u *)local_258 = v256(0, 0, 0, 0);
            *(uint128_t *)&local_258[32] = *(uint128_t *)((void *)a1 + 256);
            *(uint64_u *)&local_258[48] = 0;
            *(uint8_t *)&local_258[56] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = *(uint64_u *)&g_14ab7740c;
            *(uint32_u *)&local_258[88] = 109;
            *(uint128_u *)&local_258[72] = 0;
            *(uint128_u *)&local_258[60] = 0;
            *(uint32_u *)&local_258[76] = 0x20000;
            *(uint32_u *)&local_258[92] = 2;
            *(uint64_u *)&local_258[96] = v6;
            *(uint64_u *)&local_340[8] = 0;
            *(uint8_t *)&local_340[16] = 1;
            *(ptr_u *)local_340 = (void *)&g_1466d3e00;
            *(ptr_u *)&local_319[65] = (void *)sub_141fc40d0;
            *(ptr_u *)&local_319[73] = (void *)sub_145955790;
            *(ptr_u *)&local_319[81] = (void *)sub_145955790;
            *(uint128_u *)&local_2b1[65] = 0;
            *(uint64_u *)&local_2b1[81] = 0;
            sub_145024b40(local_258, local_340);
            v3 = *(ptr_u *)&local_340[8];
            v7 = *(uint64_u *)&local_2b1[81];
            *(ptr_u *)local_340 = (void *)&g_1466d3e00;
            if (v7 != 0) {
                ((fn_t)v7)((uint64_t)local_2b1 & 0xfffffffffffffff0);
            }
            v8 = *(uint64_u *)&local_319[81];
            if (v8 == 0) {
                v2 = 0;
                v5 = 0;
            } else {
                ((fn_t)v8)((uint64_t)local_319 & 0xfffffffffffffff0);
                v2 = 0;
                v5 = 0;
            }
            break;
        case 2:
            *(v256_u *)local_258 = v256(0, 0, 0, 0);
            *(uint128_t *)&local_258[32] = *(uint128_t *)((void *)a1 + 256);
            *(uint64_u *)&local_258[48] = 0;
            *(uint8_t *)&local_258[56] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)&g_14ab77214;
            *(uint32_u *)&local_258[88] = 109;
            *(uint128_u *)&local_258[72] = 0;
            *(uint128_u *)&local_258[60] = 0;
            *(uint32_u *)&local_258[72] = 128;
            *(uint32_u *)&local_258[92] = 2;
            *(uint64_u *)&local_258[96] = v9;
            v10 = (struct s_141d5e710_34 *)sub_140ba5010(local_258);
            if (v10 != NULL) {
                v11 = (struct s_141d5e710_36 *)sub_144f93d60(v10->f0x24_32, v10->f0x28_64, 103);
                if (v11 != NULL) {
                    v3 = (int8_t)v11->f0x30_8 > -1 ? NULL : v10;
                    v2 = 0;
                    v5 = 0;
                    break;
                }
            }
            v3 = NULL;
            v2 = 0;
            v5 = 0;
            break;
        case 3:
            v12 = sub_145cec9c0(a1, 0xfaf4310, 0);
            v3 = (struct s_141d5e710_34 *)sub_1413975d0((uint32_t)v12);
            if (v3 == NULL) {
                v13 = a1->f0x110_32;
                local_368 = *(uint128_t *)((void *)a1 + 256);
                v3 = (struct s_141d5e710_34 *)sub_142aecab0((uint32_t)v12, &local_368, v13);
                v2 = (r15 & 0xffffffffffffff00) | 1;
                v5 = v3 != NULL;
            } else {
                v14 = (struct s_141d5e710_38 *)v3->f0x18_64;
                v2 = (r15 & 0xffffffffffffff00) | 1;
                if (v14 != NULL) {
                    if (v3->f0x10_32 == 0xfaf4310) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0xd4084271)   != 0) {
                            v15 = a1->f0x110_32;
                            v16 = v14->f0x10_16;
                            local_358 = *(uint128_t *)((void *)a1 + 256);
                            sub_142aec9a0(v14, &local_358, v15, v16);
                            sub_140f139d0(v3);
                        }
                    }
                }
                v5 = 0;
            }
            break;
        default:
            __unreachable();
        }
        if (a4->f0x10_32 == 0) {
            if (v3 == NULL) {
                return 0;
            }
            v17 = a2->f0x4_32;
            if (v17 != a2->f0x0_32) {
                v18 = v17;
                v19 = (void *)a2->f0x8_64;
            } else {
                v20 = (v17 > 1 ? v17 >> 1 : 1) + v17;
                v19 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
                v21 = a2->f0x4_32;
                if (v21 != 0) {
                    memcpy(v19, a2->f0x8_64, (uint64_t)v21 << 2);
                }
                v22 = a2->f0x8_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                a2->f0x8_64 = (uint64_t)v19;
                a2->f0x0_32 = v20;
                v18 = a2->f0x4_32;
                v2 = v20;
            }
            a2->f0x4_32 = v18 + 1;
            *(uint32_u *)(v19 + ((uint64_t)(uint32_t)v18 << 2)) = v3->f0x14_32;
            sub_145b2b8d0(a1, v3, v5);
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v23 = (uint32_t)sub_145bfb400(a1, a2, a4, (uint8_t)v2, v3, a4->f0x0_8 & 1);
    return v23;
}
