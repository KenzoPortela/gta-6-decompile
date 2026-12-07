#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d57060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/control/control_14053f7f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/renderer/renderer_141414230.h"
#include "americas/src/sub_story/game/scene/scene_14208ec30.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/peds/peds_1424ceb90.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/renderer/renderer_143d57a10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/stats/stats_145a10df0.h"

void sub_143d57060(struct s_143d57060_0 *a1, float a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v6, v11, v12, v14, v15, v22;
    uint32_t v2;
    struct s_143d57060_32 *v3;
    struct s_143d57060_33 *v4;
    uint128_t v5, v13, v17, v18, v21;
    struct s_145a10df0_1 *v7;
    struct s_143d57060_35 *v8;
    void *v9, *v16, *v19, *v20;
    float v10;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[112];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    local_160 = v1;
    v3 = (struct s_143d57060_32 *)sub_144db7a10(v2);
    v4 = (struct s_143d57060_33 *)sub_144db7b80(v2);
    ((void (*)(FD_ANYARGS))sub_14033c480)(v3->f0x8_64,   &v5);
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a4 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(a4 >> 16)) {
        local_168 = 0;
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL) {
            local_168 = 0;
            v7 = NULL;
        } else {
            if ((v8->f0x154_8 & 1) == 0) {
                v7 = NULL;
            } else {
                v7 = (struct s_145a10df0_1 *)v8->f0x48_64;
            }
            local_168 = (uint64_t)v8;
        }
    }
    if (a1->f0x2c4_32 == 0) {
        return;
    }
    v9 = (void *)a6;
    v10 = as_f32((uint32_t)v5) * a2;
    v11 = 0;
    v12 = 0;
    do {
        if (0.0f >= *(float_u *)(a1->f0x2c8_64 + v11 + 12)) goto continue_b16;
        if ((uint8_t)sub_143d57370(a1, (uint32_t)v12, a3) == 0) goto continue_b16;
        v13 = *(uint128_t *)v9;
        v14 = a8;
        local_128 = *(uint128_t *)a5;
        v15 = a1->f0x8_64;
        local_138 = v13;
        sub_145a10df0(v15, v7, a3, a4, &local_128, &local_138, v14);
        v16 = (void *)(a1->f0x2c8_64 + v11);
        if (*(uint32_u *)(v16 + 60) == -1) {
            v17 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)v9), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if ((uint8_t)sub_141414d80(v16, a1->f0x8_64 & 0xfffffffffffffff0, local_168, a3, *(uint32_u *)(v16 + 12), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.7f) == 0) goto continue_b16;
        }
        if (v4 == NULL || (v4->f0x10_8 & 2) != 0) {
            v19 = (void *)a5;
            a1->f0x2f0_8 = 1;
            *(float_u *)local_118 = v10;
            *(ptr_u *)&local_118[8] = v7;
            *(uint64_u *)&local_118[16] = a3;
            v20 = (void *)a7;
            *(uint128_t *)&local_118[32] = *(uint128_t *)v19;
            *(uint128_t *)&local_118[48] = *(uint128_t *)v9;
            *(uint64_u *)&local_118[64] = a4;
            v21 = *(uint128_t *)v20;
            v22 = local_160;
            *(ptr_u *)local_158 = local_118;
            *(ptr_u *)&local_158[8] = (void *)sub_143d57450;
            *(ptr_u *)&local_158[16] = (void *)sub_1424ceb90;
            *(ptr_u *)&local_158[24] = (void *)sub_140004380;
            *(uint128_t *)&local_118[80] = v21;
            *(float_u *)&local_118[96] = a2;
            *(uint64_u *)&local_118[104] = v22;
            sub_1402e5b80(7, local_158);
        }
    continue_b16:
        v12 = v12 + 1;
        v11 = v11 + 1344;
    } while (v12 < a1->f0x2c4_32);
    return;
}

int8_t sub_143d57370(struct s_143d57370_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v7;
    struct s_143d57370_33 *v2;
    struct s_143d57370_35 *v3;
    uint16_t v6;

    if ((int32_t)a2 < 0 || a1->f0x2c4_32 <= a2) {
        return 0;
    }
    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a3 >> 16)) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)(v2->f0x8_64 + 32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1->f0x8_64;
    v5 = a3 >> 32;
    if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v3->f0x10_8 != 6)) == 0) {
        v6 = (uint16_t)sub_1403dc2f0(v2, v5);
        if (v6 == 0xffff || v6 >= v3->f0x9a_16 || *(uint64_u *)(v3->f0x70_64 + ((uint64_t)v6 << 3)) == 0) {
            return 0;
        }
    }
    v7 = sub_14208ec30(a1, a3);
    if ((uint32_t)v7 == a2) {
        return *(uint8_t *)((v4 & 0xfffffffffffffff0) + 52) & 1;
    }
    return 0;
}

void sub_143d57450(struct s_143d57450_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3, v15;
    struct s_143d57450_38 *v6;
    struct s_143d57450_40 *v7, *v12;
    uint16_t v8, v9, v10, v11, v13;
    void *v14;
    v256_t v16, v17, v18;
    uint128_t local_18e8;
    uint128_t local_18d8;
    uint128_t local_18c8;
    uint128_t local_18b8;
    uint128_t local_18a8;
    uint8_t local_1898[80];
    uint8_t local_1848[5617];
    uint8_t local_248[548];

    __chkstk();
    sub_14053f620(local_1848);
    *(uint64_u *)local_248 = 1000;
    *(uint64_u *)&local_248[8] = 123;
    *(uint32_u *)&local_248[508] = 0x1ffff;
    *(uint64_u *)&local_248[512] = 0;
    *(uint64_u *)&local_248[520] = 0x100000000;
    *(uint32_u *)&local_248[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_248[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_248[536] = 0;
    }
    *(uint8_t *)&local_248[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_248[544] = 0;
    }
    *(uint8_t *)&local_248[532] = *(uint8_t *)&local_248[532] | 1;
    sub_140dd72b0(local_248, a1->f0x0_32);
    sub_140dd72d0(local_248, a1->f0x8_64);
    sub_14053f610(local_248, 9);
    v3 = a1->f0x10_32;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = *(ptr_u *)(v6->f0x8_64 + 32);
            if (v7 == NULL) {
                v5 = 0;
            } else if (v7->f0x10_8 != 6) {
                v8 = a1->f0x16_16;
                v5 = VCALL(v7, 9)(v7, v8 != 0xffff ? (uint32_t)v8 : 0);
            } else {
                v9 = a1->f0x14_16;
                if (v9 == 0xfffe) {
                    v10 = a1->f0x16_16;
                    v5 = VCALL(v7, 9)(v7, v10 != 0xffff ? (uint32_t)v10 : 0);
                } else {
                    v11 = (uint16_t)sub_1403dc2f0(v6, v9);
                    if (v11 == 0xffff) {
                        v5 = 0;
                    } else if (v11 >= v7->f0x9a_16) {
                        v5 = 0;
                    } else {
                        v12 = *(ptr_u *)(v7->f0x70_64 + ((uint64_t)v11 << 3));
                        if (v12 == NULL) {
                            v5 = 0;
                        } else {
                            v13 = a1->f0x16_16;
                            v5 = VCALL(v12, 9)(v12, v13 != 0xffff ? (uint32_t)v13 : 0);
                        }
                    }
                }
            }
        }
    }
    v14 = (void *)a1 + 48;
    local_18a8 = *(uint128_t *)v14;
    local_18b8 = *(uint128_t *)((void *)a1 + 32);
    sub_140541120(local_1898, a1->f0x10_64, &local_18b8, &local_18a8, v5);
    sub_14053f7f0(local_1848, local_1898);
    local_18c8 = 0;
    v15 = a1->f0x60_32;
    local_18d8 = *(uint128_u *)v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_18e8 = *(uint128_t *)((void *)a1 + 80);
    sub_1424eb240(local_1898, a1->f0x40_64, &local_18e8, &local_18d8, v15, 0, 0, 0, &local_18c8);
    if ((uint8_t)sub_1406382f0(*(uint8_t *)&local_1848[5616]) != 0) {
        sub_140638300(local_1848);
    }
    v16 = *(v256_u *)local_1898;
    v17 = *(v256_u *)&local_1898[32];
    v18 = *(v256_u *)&local_1898[48];
    *(uint8_t *)&local_1848[5610] = *(uint8_t *)&local_1848[5610] | 8;
    *(uint32_u *)&local_1898[8] = 0xffffffff;
    *(v256_u *)&local_1848[5520] = v17;
    *(v256_u *)&local_1848[5488] = v16;
    *(v256_u *)&local_1848[5536] = v18;
    sub_140dd7330(a1->f0x68_64, local_1848, local_1898, 0, 0);
    *(uint64_u *)&local_248[8] = 123;
    sub_1404b6840(local_1848);
    return;
}

void sub_143d577b0(struct s_143d577b0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1;
    float v2, v5, v7, v8, v9;
    uint8_t v3;
    uint64_t v4, v10, v11, v14, v15;
    struct s_143d577b0_32 *v6;
    void *v12, *v16;
    uint128_t v13, v17;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[56];

    v1 = a1->f0x2c4_32;
    local_d0 = a4;
    if (v1 == 0) {
        return;
    }
    v2 = as_f32(a7);
    v3 = a8;
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    v5 = as_f32(a5) * as_f32(a6);
    v6 = (struct s_143d577b0_32 *)sub_144db7b80(*(uint32_u *)(v4 + 156));
    v7 = v2 * v2 * v5;
    if (v3 != 0) {
        v8 = 5.0f;
    } else {
        v8 = 1.0f;
    }
    v9 = v7 * 0.15f * v8;
    if (v6 == NULL) {
        v10 = 12;
        v11 = 0;
        for (;;) {
            if (0.0f >= *(float_u *)(a1->f0x2c8_64 + v10)) goto continue_b16;
            if ((uint8_t)sub_143d57370(a1, (uint32_t)v11, a2) != 0) {
                a1->f0x2f0_8 = 1;
                *(float_u *)local_a8 = v9;
                *(uint64_u *)&local_a8[8] = a2;
                v12 = (void *)local_d0;
                *(uint128_t *)&local_a8[16] = *(uint128_t *)a3;
                v13 = *(uint128_t *)v12;
                *(ptr_u *)local_c8 = local_a8;
                *(ptr_u *)&local_c8[8] = (void *)sub_143d57a10;
                *(ptr_u *)&local_c8[16] = (void *)sub_14226c570;
                *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                *(uint128_t *)&local_a8[32] = v13;
                *(uint64_u *)&local_a8[48] = v4;
                sub_1402e5b80(7, local_c8);
            }
        continue_b16:
            v11 = v11 + 1;
            if (v11 >= a1->f0x2c4_32) {
                return;
            }
            v10 = v10 + 1344;
        }
    }
    v14 = 12;
    v15 = 0;
    do {
        if (0.0f >= *(float_u *)(a1->f0x2c8_64 + v14)) goto continue_b10;
        if ((uint8_t)sub_143d57370(a1, (uint32_t)v15, a2) != 0 && (v6->f0x10_8 & 2) != 0) {
            a1->f0x2f0_8 = 1;
            *(float_u *)local_a8 = v9;
            *(uint64_u *)&local_a8[8] = a2;
            v16 = (void *)local_d0;
            *(uint128_t *)&local_a8[16] = *(uint128_t *)a3;
            v17 = *(uint128_t *)v16;
            *(ptr_u *)local_c8 = local_a8;
            *(ptr_u *)&local_c8[8] = (void *)sub_143d57a10;
            *(ptr_u *)&local_c8[16] = (void *)sub_14226c570;
            *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
            *(uint128_t *)&local_a8[32] = v17;
            *(uint64_u *)&local_a8[48] = v4;
            sub_1402e5b80(7, local_c8);
        }
    continue_b10:
        v15 = v15 + 1;
        v14 = v14 + 1344;
    } while (v15 < a1->f0x2c4_32);
    return;
}
