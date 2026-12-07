#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145bfc7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf1b0.h"
#include "americas/src/sub_story/game/audio/audio_14153d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145bfc7c0(void *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v5, v6, v10, v11;
    struct s_145bfc7c0_34 *v2;
    struct s_145bfc7c0_35 *v3;
    void *v4;
    struct s_145bfc7c0_36 *v7;
    uint32_t v8;
    uint128_t v9;
    uint8_t local_2c0[20];
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[32];
    uint8_t local_258[72];

    local_288 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_288, local_258);
    *(v256_u *)local_278 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_258[16] = 0;
    *(uint8_t *)&local_258[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab7749c;
    *(uint32_u *)&local_258[56] = 109;
    *(uint128_u *)&local_258[40] = 0;
    *(uint128_u *)&local_258[28] = 0;
    *(uint32_u *)&local_258[44] = 0x20000000;
    *(uint32_u *)&local_258[60] = 2;
    *(uint64_u *)&local_2c0[8] = 0;
    *(uint32_u *)&local_2c0[16] = 0;
    *(ptr_u *)local_2c0 = (void *)&g_1466630b0;
    *(uint64_u *)&local_258[64] = v1;
    sub_145024b40(local_278, local_2c0);
    if (*(uint16_u *)&local_2c0[16] != 0) {
        v2 = *(ptr_u *)*(uint64_u *)&local_2c0[8];
        if (v2 == NULL) {
            a2 = NULL;
        } else {
            v3 = (struct s_145bfc7c0_35 *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 157);
            if (v3 == NULL) {
                a2 = NULL;
            } else {
                if (((a3 ^ 1) | (a2 == NULL)) == 0) {
                    local_298 = *(uint128_t *)(a2 + 112);
                    sub_144dc3790(&local_298, local_2a8);
                    v4 = (void *)v2->f0x18_64;
                    if (v4 != NULL) {
                        v5 = VCALL(v4, 8)(v4, local_2a8);
                        if ((a4 | (uint8_t)v5) == 0) goto L_b15;
                        a2 = (void *)(((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1));
                        goto L_b3;
                    }
                }
                a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
                if (a4 != 0) goto L_b3;
            L_b15:
                if (v3->f0x10_16 == 0) {
                    a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
                } else {
                    v6 = 0;
                    for (;;) {
                        v7 = (struct s_145bfc7c0_36 *)sub_140686700(*(uint64_u *)(v3->f0x8_64 + (v6 << 3)));
                        if (v7 == NULL) goto continue_b23;
                        v8 = v7->f0x34_32;
                        if (((uint8_t)v8 & 1) == 0 || (v8 & 0x280000) == 0x80000) {
                            a2 = NULL;
                            break;
                        }
                        __unknown("unlifted vcvtph2ps",   v7->f0xea_16,   &v9);
                        if (0.0f > as_f32((uint32_t)v9)) {
                            v9 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        if (!(0.005f > as_f32((uint32_t)v9))) {
                            a2 = NULL;
                            break;
                        }
                    continue_b23:
                        v6 = v6 + 1;
                        if (v6 >= v3->f0x10_16) {
                            v10 = 0;
                            a2 = (void *)((v10 & 0xffffffffffffff00) | 1);
                            break;
                        }
                    }
                }
            }
        }
    } else {
        a2 = NULL;
    }
L_b3:
    if (*(uint16_u *)&local_2c0[18] != 0) {
        v11 = *(uint64_u *)&local_2c0[8];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return (uint64_t)a2;
}
