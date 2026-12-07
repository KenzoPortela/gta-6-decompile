#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/stats/stats_1404e2740.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_14179c8b0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/peds/peds_142789800.h"
#include "americas/src/sub_story/game/camera/camera_143625760.h"
#include "americas/src/sub_story/game/task/ai_143c5e1f0.h"
#include "americas/src/sub_story/game/task/ai_143c60140.h"
#include "americas/src/sub_story/game/task/ai_143c602c0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d29d0.h"
#include "americas/src/sub_story/game/network/network_1452d2aa0.h"
#include "americas/src/sub_story/game/network/network_1452d2ae0.h"
#include "americas/src/sub_story/game/network/network_1452d2b30.h"
#include "americas/src/sub_story/game/network/network_1452d2cf0.h"
#include "americas/src/sub_story/game/task/ai_1452dd6a0.h"
#include "americas/src/sub_story/game/network/network_1456f42f0.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"

void sub_1404d8000(struct s_1404d8000_0 *a1)
{
    uint32_t v1, v9, v11, v13, v14, v19, v20, v21;
    struct s_1404d8000_33 *v2;
    struct s_1404d8000_34 *v3;
    uint8_t v4, v7, v18;
    uint64_t v5, v6, v8, v10, v12, v15;
    struct s_1404d8000_36 *v16;
    struct class_1466508f0 *v17;
    uint128_t v22, v23, v24;
    uint64_t local_48;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_1404d8000_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1404d8000_34 *)sub_144dd7510(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0xfa_8;
        if (__builtin_expect(!!(v4 == 8), 0)) {
            sub_142232eb0(v2, &local_48);
            v5 = (uint64_t)&local_48;
            goto L_b4;
        }
        if ((v4 & 0xfe) != 10) goto L_b5;
        v6 = sub_1404e2740();
        if ((uint8_t)v6 == 0) {
            sub_1422340e0(v2, &local_40);
            v5 = (uint64_t)&local_40;
            goto L_b4;
        }
        v7 = v2->f0x2eae_8;
        v8 = v2->f0x2eac_16;
    } else {
        v7 = v2->f0x2b12_8;
        v8 = v2->f0x2b10_16;
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_48, v8, v7);
    v5 = (uint64_t)&local_48;
L_b4:
    v9 = *(uint32_u *)&g_14a9b3f50;
    if (__builtin_expect(!!((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)v5))))), 0, 0.5f, v9) != 0), 0)) {
        sub_1440f7aa0(((struct s_140bb08f0_32 *)(a1)), v1);
    }
L_b5:
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_48, v2->f0x2b10_16, v2->f0x2b12_8);
    v10 = sub_14501bc50(((struct s_140250010_38 *)(local_48)));
    if (*(uint8_t *)(v10 + 69) == 1 && (*(uint8_t *)(v10 + 70) & 1) == 0) {
        a1->f0xcc0_32 = v1;
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_48, v2->f0x2b14_16, v2->f0x2b16_8);
    v11 = *(uint32_u *)&g_14a9b3f50;
    if (__builtin_expect(!!((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), 0, 0.5f, v11) != 0), 0)) {
        sub_1440f7ae0(((struct s_140350260_33 *)(a1)), v1);
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_48, v2->f0x2bf4_16, v2->f0x2bf6_8);
    if (__builtin_expect(!!((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), 0, 0.5f, v11) != 0), 0)) {
        sub_1440f7b20(((struct s_1440f7b20_0 *)(a1)), v1);
    }
    v12 = a1->f0x8_64 + 156;
    v13 = *(uint32_u *)v12;
    if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(v13) + 3648) & 4) != 0), 0)) {
        a1->f0xcbc_32 = v1;
        v14 = *(uint32_u *)v12;
    } else {
        v14 = v13;
    }
    if ((uint8_t)sub_144da28f0(v14) != 0) {
        sub_1404d8630(((struct s_1404d8630_0 *)(((char *)((void *)a1)) + 64)));
    }
    if (*(uint16_u *)sub_1404d8470(((struct s_1404d84a0_0 *)(((char *)((void *)a1)) + 3040)), 0) == 1) {
        a1->f0xcc4_32 = v1;
    }
    v15 = sub_1404d85c0(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    v16 = (struct s_1404d8000_36 *)sub_144da10f0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v16 != NULL) {
        v17 = (struct class_1466508f0 *)sub_144f3ea40(((struct class_146628a10 *)(v16->f0x668_64)), 267);
        if (__builtin_expect(!!(((uint8_t)v15 & 8) == 0 && v17 != NULL), 0)) {
            if (__builtin_expect(!!((uint8_t)((struct class_1466508f0 *)(v17))->vf161() == 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_1440f7b60(((struct s_140bb08f0_32 *)(a1)), *(uint32_u *)&g_14a02e1d4, a1->f0xcc4_32) != 0), 0)) {
                    v18 = 1;
                } else {
                    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_48, v2->f0x2b10_16, v2->f0x2b12_8);
                    v19 = *(uint32_u *)&g_14a9b3f50;
                    v20 = *(uint32_u *)&g_14a02e1c4;
                    v18 = (uint8_t)sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), 0, v20, 0.5f, v19, 1);
                }
                sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_48, v2->f0x2b58_16, v2->f0x2b5a_8);
                v21 = *(uint32_u *)&g_14a9b3f50;
                v22 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), v21);
                sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_40, v2->f0x2b54_16, v2->f0x2b56_8);
                v23 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v21);
                if (v18 != 0) {
                    v24 = atan2f(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v22 ^ u128(0x8000000080000000, 0x8000000080000000));
                    if (*(float_u *)&g_14a02e198 >= as_f32((uint32_t)(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                        a1->f0xccc_32 = *(uint32_u *)&g_14a9ad904;
                        a1->f0xcd0_32 = *(uint32_u *)&g_14abbef40;
                        a1->f0xcd4_8 = 0;
                        sub_1404d9810(a1); return;
                    }
                }
                a1->f0xcd4_8 = 1;
                sub_1404d9810(a1); return;
            }
        }
    }
    a1->f0xcd4_8 = 0;
    a1->f0xcd0_32 = 0xffffffff;
    sub_1404d9810(a1); return;
}

uint64_t sub_1404d8470(struct s_1404d84a0_0 *a1, uint8_t a2)
{
    sub_1404d84c0(a1, a2);
    sub_1404d84a0(a1);
    return ((uint64_t)(sub_1404d84f0(a1, 0)));
}

void sub_1404d84a0(struct s_1404d84a0_0 *a1)
{
    if (*(uint64_u *)&g_14ab56e38 == 0) {
        if (a1->f0x6_8 != 0 || a1->f0x7_8 == 1) {
            a1->f0x6_16 = 0;
        }
    }
    return;
}

void sub_1404d84c0(struct s_1452d29d0_0 *a1, uint8_t a2)
{
    sub_1452d29d0(a1, 0, a2);
    sub_1452d29d0(a1, 1, a2); return;
}

void *sub_1404d84f0(struct s_1404d8520_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_1404d8520(a1, a2);
    return (void *)(v1 != 0 ? v1 + 132 : (uint64_t)a1 + 8);
}

uint64_t sub_1404d8520(struct s_1404d8520_0 *a1, uint8_t a2)
{
    uint64_t r8;
    struct s_1404d8520_32 *v1;
    struct s_1404d8520_33 *v2;
    struct s_1404d8520_34 *v3;
    uint64_t v4, v5, v7, v8;
    void *v6;
    uint8_t local_18;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1404d8520_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1404d8520_34 *)v2->f0x10b8_64;
    if (v3 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        v4 = a1->f0x2_16;
        v5 = v3->f0xbb4_32;
        v6 = (void *)v3->f0xbb8_64;
        local_18 = a1->f0x5_8;
        v7 = (r8 & 0xffffffffffffff00) | 1;
    } else {
        v4 = a1->f0x0_16;
        v5 = v3->f0xbb4_32;
        v6 = (void *)v3->f0xbb8_64;
        local_18 = a1->f0x4_8;
        v7 = 0;
    }
    v8 = sub_1404d85b0(v5, v6, v7, v4, local_18);
    return v8;
}

uint64_t sub_1404d85b0(uint32_t a1, void *a2, uint8_t a3, uint16_t a4, uint64_t a5)
{
    return sub_1452d2aa0(a1, a2, a3, a4, a5);
}

uint64_t sub_1404d85c0(struct s_1404d85c0_0 *a1)
{
    struct s_1404d85c0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1404d85c0_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144ef6280(a1->f0x9c_32);
    if (v2 != 0) {
        v3 = (v2 & 0xffffffffffff0000) | 24;
        if ((*(uint8_t *)(v2 + 79) & 2) != 0 || (*(uint8_t *)(v2 + 219) & 2) != 0) {
            return v3;
        }
    }
    if ((uint8_t)sub_1452dd6a0(v1->f0x3844_32) != 0) {
        v3 = (uint64_t)((uint32_t)sub_144db6ef0(v1->f0x28c_32) != 1) * 9 + 3;
        return v3;
    }
    return 0;
}

void sub_1404d8630(struct s_1404d8630_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if (*(uint64_u *)&g_14ab56e38 == 0) {
        sub_142789800(((struct s_143c60800_0 *)(a1)));
        sub_14576c500(a1); return;
    }
    sub_1404d9510(((struct s_1404d9510_0 *)(a1)));
    sub_1404d86b0(a1);
    sub_1404d86b0(((struct s_1404d8630_0 *)(((char *)((void *)a1)) + 1464)));
    v1 = a1->f0xb74_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xb78_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            sub_1404d86e0(((struct s_1404d86e0_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    return;
}

void sub_1404d86b0(struct s_1404d86b0_0 *a1)
{
    a1->f0x5b4_8 = 1;
    if ((uint8_t)sub_1404d88d0(((struct s_140001550_33 *)(a1))) == 0) {
        return;
    }
    sub_1404d95d0(((struct s_140001550_33 *)(a1))); return;
}

void sub_1404d86e0(struct s_1404d86e0_0 *a1)
{
    struct s_1404d86e0_32 *v1;
    uint32_t v2, v4, v7, v8;
    uint32_t v3, v5, v6;
    uint64_t v9;

    v1 = (struct s_1404d86e0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_1452d2ae0(v1) != 0), 0)) {
        v2 = v1->f0x4_32;
        v3 = v2 - 1;
        v4 = ((uint64_t)((int64_t)v3 * -2004318071) >> 32) + v2 - 1;
        v5 = v3 - (((int32_t)v4 >> 5) + (v4 >> 31)) * 60;
        v6 = v5 > -1 ? v5 : v5 + 60;
        if (a1->f0x18_32 == (uint32_t)v6) {
            a1->f0x1c_32 = v6;
        }
        if (a1->f0x20_32 == (uint32_t)v6) {
            a1->f0x24_32 = v6;
        }
        if (a1->f0x34_32 == (uint32_t)v6) {
            v7 = a1->f0x38_32;
            a1->f0x34_32 = v7;
            a1->f0x3c_32 = v7;
        }
        if (a1->f0x44_32 == (uint32_t)v6) {
            v8 = a1->f0x4c_32;
            a1->f0x44_32 = v8;
            a1->f0x48_32 = v8;
            a1->f0x50_16 = 0;
        }
    }
    sub_1404d8810(a1);
    sub_1404d8790(a1);
    v9 = sub_1404d8930(a1);
    sub_1404d91b0(a1, (uint32_t)v9); return;
}

void sub_1404d8790(struct s_1404d8790_0 *a1)
{
    float v1, v2, v3, v4, v5;
    uint8_t local_1c[8];

    sub_1452d2b30(((struct s_1404d86e0_32 *)(a1->f0x0_64)), ((struct s_14005d3e0_0 *)(local_1c)));
    v1 = *(float_u *)local_1c;
    v2 = *(float_u *)&local_1c[4];
    a1->f0xc_32 = a1->f0x10_32;
    v3 = f32_fma(v2, v2, v1 * v1);
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = v4 * -0.5f * f32_fma(v4, v3 * v4, -3.0f);
    a1->f0x10_32 = (uint32_t)as_u128(atan2f(v5 * as_f32(as_u32(v1) ^ 0x80000000), v5 * v2));
    return;
}

void sub_1404d8810(struct s_1404d8810_0 *a1)
{
    struct s_1404d8810_32 *v1;
    float v2, v3, v4, v9, v10, v13, v15;
    uint32_t v5, v7;
    int32_t v6, v8;
    uint128_t v11, v14;
    bool v12;

    v1 = (struct s_1404d8810_32 *)a1->f0x0_64;
    v2 = a1->f0x8_f32;
    v3 = *(float_u *)&g_14a943774;
    v4 = *(float_u *)&g_1492d843c;
    v5 = v1->f0x4_32;
    v6 = v5 - 1;
    v7 = ((uint64_t)((int64_t)v6 * -2004318071) >> 32) + v5 - 1;
    v8 = v6 - (((int32_t)v7 >> 5) + (v7 >> 31)) * 60;
    v9 = *(float_u *)(((char *)((void *)v1)) + (uint64_t)(uint32_t)(v8 > -1 ? v8 : v8 + 60) * 24 + 24);
    if (v9 > v2) {
        v10 = f32_fma(v4, v3, v2);
        v11 = (uint128_t)as_u32(v10);
        v12 = !(v10 > v9);
    } else {
        if (!(v2 > v9)) {
            v11 = (uint128_t)as_u32(v2);
            v13 = *(float_u *)&g_1492d8440;
            v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
            a1->f0x8_32 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < as_f32((uint32_t)v14)), 0, 32), v14, (uint128_t)as_u32(f32_min_x86(v13, as_f32((uint32_t)v11))));
            return;
        }
        v15 = f32_fma(-v4, v3, v2);
        v11 = (uint128_t)as_u32(v15);
        v12 = !(v9 > v15);
    }
    a1->f0x8_32 = v11;
    if (v12) {
        v13 = *(float_u *)&g_1492d8440;
        v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
        a1->f0x8_32 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < as_f32((uint32_t)v14)), 0, 32), v14, (uint128_t)as_u32(f32_min_x86(v13, as_f32((uint32_t)v11))));
        return;
    }
    a1->f0x8_f32 = v9;
    v11 = (uint128_t)as_u32(v9);
    v13 = *(float_u *)&g_1492d8440;
    v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x8_32 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < as_f32((uint32_t)v14)), 0, 32), v14, (uint128_t)as_u32(f32_min_x86(v13, as_f32((uint32_t)v11))));
    return;
}

int8_t sub_1404d88d0(struct s_1404d88d0_0 *a1)
{
    uint32_t v1, v3;
    int32_t v2, v4;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    v3 = ((uint64_t)((int64_t)v2 * -2004318071) >> 32) + v1 - 1;
    v4 = v2 - (((int32_t)v3 >> 5) + (v3 >> 31)) * 60;
    return *(uint32_u *)&g_14a943768 - *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)(uint32_t)(v4 > -1 ? v4 : v4 + 60) * 24 + 28) > *(uint32_u *)&g_1492d8400;
}

int16_t sub_1404d8930(struct s_1404d8930_0 *a1)
{
    int16_t v1, v3, v4;
    uint32_t v2, v5;
    uint16_t local_1a;

    local_1a = 0xffff;
    v1 = a1->f0x28_16;
    if (__builtin_expect(!!((uint8_t)sub_140005970(v1) == 0), 0)) {
        v3 = 0xffff;
        v2 = v1;
    } else {
        sub_1404d8c60(a1, &local_1a);
        v2 = a1->f0x28_16;
        v3 = local_1a;
    }
    if ((uint8_t)sub_1404d8aa0(v2) != 0) {
        sub_1404d8c00(a1, &local_1a);
        v3 = local_1a;
    }
    if (__builtin_expect(!!((uint8_t)sub_1404d8b50(a1, v3) != 0), 0)) {
        sub_143c5e2c0(a1, &local_1a);
        v3 = local_1a;
    }
    if (__builtin_expect(!!((uint8_t)sub_1404d8ba0(((struct s_1404d86e0_32 *)(a1->f0x0_64)), (uint8_t)a1->f0x28_16, v3) != 0), 0)) {
        sub_143c5e570(a1, &local_1a);
        v3 = local_1a;
    }
    v4 = a1->f0x28_16;
    if (__builtin_expect(!!((uint8_t)sub_1404d8b10(v4, v3) != 0), 0)) {
        sub_143c5e730(a1, &local_1a);
        v5 = a1->f0x28_16;
        v3 = local_1a;
    } else {
        v5 = v4;
    }
    if (__builtin_expect(!!((uint8_t)sub_1404d8ab0((uint16_t)v5, v3) != 0), 0)) {
        sub_143c5eaa0(((struct s_140096f50_193 *)(a1)), &local_1a);
        v5 = a1->f0x28_16;
        v3 = local_1a;
    }
    if (__builtin_expect(!!((uint8_t)sub_1404d8ad0(v5, a1->f0x2a_8, v3) != 0), 0)) {
        sub_143c5eb90(a1, &local_1a);
        v5 = a1->f0x28_16;
    }
    if ((uint8_t)sub_140065eb0(v5) != 0) {
        sub_1404d9ad0(a1, &local_1a);
    }
    return local_1a;
}

int32_t sub_1404d8aa0(uint32_t a1)
{
    return (a1 & 0x20) >> 5;
}

int8_t sub_1404d8ab0(uint64_t a1, uint16_t a2)
{
    return (a2 != 32) & ((a2 != 1) & (uint8_t)(((uint32_t)a1 & 0x40) >> 6));
}

int8_t sub_1404d8ad0(uint32_t a1, uint8_t a2, uint16_t a3)
{
    uint8_t v1;

    if ((a2 & 8) != 0) {
        if (__builtin_expect(!!(((a3 == 4) & ((int8_t)a1 < 0)) != 0), 1)) {
            v1 = 1;
        } else {
            v1 = (a3 == 8) & (uint8_t)((a1 >> 8) & 1);
        }
    } else {
        v1 = 0;
    }
    return v1;
}

uint64_t sub_1404d8b10(uint64_t a1, uint16_t a2)
{
    uint64_t rax;
    uint64_t v1, v2;

    if (__builtin_expect(!!(((uint8_t)a1 & 4) == 0), 0)) {
        if (__builtin_expect(!!(((a2 != 16) & (uint8_t)(((uint32_t)a1 & 8) >> 3)) == 0), 0)) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if (a2 > 32) {
            v1 = (rax & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v2 = 0xfffffff9;
    } else {
        if (__builtin_expect(!!(a2 > 32), 0)) {
            v1 = (rax & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v2 = 0xfffefff9;
    }
    v1 = v2 >> ((uint8_t)a2 & 0x3f);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_1404d8b50(struct s_1404d8b50_0 *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((a1->f0x28_8 & 0x10) == 0) {
        v1 = 0;
    } else {
        v2 = sub_1452d2ae0(((struct s_1404d86e0_32 *)(a1->f0x0_64)));
        if (__builtin_expect(!!(a2 == 1 || (uint8_t)v2 == 0), 1)) {
            v1 = 0;
        } else {
            v1 = (a2 != 32) | ((a1->f0x2a_8 & 4) == 0);
        }
    }
    return v1;
}

uint64_t sub_1404d8ba0(struct s_1452d2b30_0 *a1, uint8_t a2, uint16_t a3)
{
    uint64_t v1, v3;
    float v2;
    uint8_t local_1c[12];

    if ((a2 & 2) != 0) {
        ((void (*)(FD_ANYARGS))sub_1452d2b30)(a1, local_1c,   &v1);
        v2 = *(float_u *)&local_1c[8];
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            if (a3 > 32) {
                v3 = (v1 & 0xffffffffffffff00) | 1;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = (uint64_t)0xfffefffd >> ((uint8_t)a3 & 0x3f);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_1404d8c00(struct s_1404d8c00_0 *a1, void *a2)
{
    uint64_t rax;
    uint16_t v1;
    uint32_t v2;
    uint8_t v3, v4;

    if ((a1->f0x2a_8 & 4) == 0) {
        v1 = *(uint16_u *)a2;
        if (v1 == 64 || v1 == 16) {
            a1->f0x50_16 = 0;
            v2 = a1->f0x48_32;
            a1->f0x4c_32 = v2;
            a1->f0x44_32 = v2;
            return;
        }
        rax = v1;
    }
    v3 = a1->f0x51_8;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_1404d8e40(a1);
        v4 = a1->f0x51_8;
    }
    if ((v4 & 1) != 0) {
        sub_143c5fbb0(a1, a2); return;
    }
    return;
}

void sub_1404d8c60(struct s_1404d8c60_0 *a1, void *a2)
{
    float v1, v5, v6, v7, v8, v9, v10;
    uint32_t v2, v3, v12, v14, v18, v20, v24;
    uint128_t v4;
    struct s_1404d8c60_32 *v11;
    uint32_t v13, v15, v23, v25;
    uint64_t v16;
    uint16_t v17, v21;
    void *v19, *v22;
    uint8_t local_54[12];

    sub_1452d2b30(((struct s_1404d86e0_32 *)(a1->f0x0_64)), ((struct s_14005d3e0_0 *)(local_54)));
    v1 = *(float_u *)&local_54[8];
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1))) {
        v2 = *(uint32_u *)&g_1492d8424;
        v3 = *(uint32_u *)&g_1492d8428;
        if ((uint8_t)sub_1404da4d0() == 0) {
            v3 = *(uint32_u *)&g_1492d8420;
            v2 = *(uint32_u *)&g_1492d841c;
        }
        v4 = sub_143c60630(((struct s_1404d86e0_32 *)(a1->f0x0_64)), *(uint32_u *)&g_1492d8438);
        v5 = *(float_u *)&g_1492d8430;
        v6 = *(float_u *)&g_1492d842c - v5;
        if (v6 != 0.0f) {
            v7 = as_f32((uint32_t)v4) - v5;
            if (v7 != 0.0f) {
                v8 = v7 / v6;
                v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)));
            } else {
                v9 = 0.0f;
            }
        } else {
            v9 = 0.0f;
        }
        v10 = (float)(int64_t)(uint64_t)v2;
        a1->f0x14_32 = f32_to_i64_trunc(f32_fma(1.0f - v9, (float)(int64_t)(uint64_t)v3 - v10, v10));
    } else {
        v11 = (struct s_1404d8c60_32 *)a1->f0x0_64;
        v12 = v11->f0x4_32;
        v13 = v12 - 1;
        v14 = ((uint64_t)((int64_t)v13 * -2004318071) >> 32) + v12 - 1;
        v15 = v13 - (((int32_t)v14 >> 5) + (v14 >> 31)) * 60;
        if (v15 < 0) {
            v16 = (uint32_t)(v15 + 60);
        } else {
            v16 = (uint32_t)v15;
        }
        v17 = *(uint16_u *)a2;
        if (v17 == 1) {
            return;
        }
        v18 = *(uint32_u *)&g_14a943768;
        v19 = ((char *)((void *)v11)) + 8;
        v20 = 0;
        v21 = v17;
        do {
            v22 = ((char *)(v19)) + (uint64_t)(uint32_t)v16 * 24;
            if (*(float_u *)(((char *)(v22)) + 8) > 1e-6f) {
                return;
            }
            if (v18 - *(uint32_u *)(((char *)(v22)) + 20) >= a1->f0x14_32) {
                sub_143c60410(a1);
                *(uint16_u *)a2 = 1;
                v21 = 1;
            }
            v23 = (uint32_t)v16 - 1;
            v24 = ((uint64_t)((int64_t)v23 * -2004318071) >> 32) + v16 - 1;
            v25 = v23 - (((int32_t)v24 >> 5) + (v24 >> 31)) * 60;
            if (v25 < 0) {
                v16 = 59;
            } else {
                v16 = (uint32_t)v25;
            }
            if (v20 > 58) {
                return;
            }
            v20 = v20 + 1;
        } while (v21 != 1);
    }
    return;
}

void sub_1404d8e40(struct s_1404d8e40_0 *a1)
{
    uint8_t v1, v4;
    uint32_t v2, v3, v5, v6, v8, v9, v11, v12, v14;
    uint32_t v7, v10, v13, v15;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x2a_8;
    if (__builtin_expect(!!((v1 & 4) != 0), 1)) {
        if ((uint8_t)sub_1404d9990(a1, &local_28, &local_24) != 0) {
            a1->f0x34_32 = local_28;
            v2 = local_24;
            v3 = v2;
            v4 = 1;
            goto L_b10;
        }
    }
    if ((v1 & 2) == 0) {
        if ((uint8_t)sub_1404d9040(a1, &local_28, &local_20) != 0) {
            v5 = local_28;
            if ((uint8_t)sub_143c60140(a1, v5, local_20, &local_24, ((uint64_t)(&local_1c))) != 0) {
                a1->f0x34_32 = local_24;
                v6 = *(uint32_u *)(a1->f0x0_64 + 4);
                v7 = v6 - 1;
                v8 = ((uint64_t)((int64_t)v7 * -2004318071) >> 32) + v6 - 1;
                v9 = (((int32_t)v8 >> 5) + (v8 >> 31)) * 60;
                v10 = v7 - v9;
                v4 = 1;
                if (v10 > -1) {
                    v2 = v10;
                    v3 = v5;
                    goto L_b10;
                }
                v2 = v10 + 60;
                v3 = v5;
                goto L_b10;
            }
        }
    }
    if ((uint8_t)sub_1452d2cf0(a1, &local_24, &local_1c) == 0) {
        return;
    }
    v11 = local_24;
    if ((uint8_t)sub_143c602c0(a1, v11, local_1c, &local_28, ((uint64_t)(&local_20))) == 0) {
        return;
    }
    a1->f0x34_32 = local_28;
    v12 = *(uint32_u *)(a1->f0x0_64 + 4);
    v13 = v12 - 1;
    v14 = ((uint64_t)((int64_t)v13 * -2004318071) >> 32) + v12 - 1;
    v15 = v13 - (((int32_t)v14 >> 5) + (v14 >> 31)) * 60;
    if (v15 < 0) {
        v2 = v15 + 60;
    } else {
        v2 = v15;
    }
    v3 = v11;
    v4 = 0;
L_b10:
    a1->f0x38_32 = v2;
    a1->f0x3c_32 = v3;
    a1->f0x40_8 = v4;
    a1->f0x51_8 = 1;
    return;
}

int32_t sub_1404d8f90(struct s_1404d8f90_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v6, v7, v8, v9, v11;
    uint8_t v2;
    uint64_t v3;
    uint32_t v5, v10, v12;

    v1 = a1->f0x4c_32;
    if (a1->f0x44_32 != v1) {
        v2 = a1->f0x50_8;
        if (a2 == 0) {
            if (v2 != 0) {
                v3 = (int32_t)(v1 - 1);
                v4 = ((v3 * 0xffffffff88888889) >> 32) + v1 - 1;
                v5 = (uint32_t)v3 - (((int32_t)v4 >> 5) + (v4 >> 31)) * 60;
                if (v5 > -1) {
                    return v5;
                }
                return v5 + 60;
            }
        } else if (v2 == 0) {
            v3 = (int32_t)(v1 - 1);
            v4 = ((v3 * 0xffffffff88888889) >> 32) + v1 - 1;
            v5 = (uint32_t)v3 - (((int32_t)v4 >> 5) + (v4 >> 31)) * 60;
            if (v5 > -1) {
                return v5;
            }
            return v5 + 60;
        }
        v6 = a1->f0x48_32;
        v3 = (int32_t)(v6 - 1);
        v4 = ((v3 * 0xffffffff88888889) >> 32) + v6 - 1;
        v5 = (uint32_t)v3 - (((int32_t)v4 >> 5) + (v4 >> 31)) * 60;
        if (v5 > -1) {
            return v5;
        }
        return v5 + 60;
    }
    v7 = a1->f0x24_32;
    if (a1->f0x20_32 != v7 && (a1->f0x2a_8 & 4) == 0) {
        v8 = v7;
    } else {
        v9 = *(uint32_u *)(a1->f0x0_64 + 4);
        v10 = v9 - 1;
        v11 = ((uint64_t)((int64_t)v10 * -2004318071) >> 32) + v9 - 1;
        v12 = v10 - (((int32_t)v11 >> 5) + (v11 >> 31)) * 60;
        v8 = v12 > -1 ? v12 : v12 + 60;
    }
    return v8;
}

int32_t sub_1404d9040(struct s_1404d9040_0 *a1, void *a2, void *a3)
{
    struct s_1404d9040_32 *v1;
    uint32_t v2, v4, v9, v13, v18, v20;
    uint32_t v3, v5, v6, v17, v19;
    void *v7, *v12, *v15;
    float v8, v14, v16;
    uint64_t v10, v11;

    v1 = (struct s_1404d9040_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    v3 = v2 - 1;
    v4 = ((uint64_t)((int64_t)v3 * -2004318071) >> 32) + v2 - 1;
    v5 = v3 - (((int32_t)v4 >> 5) + (v4 >> 31)) * 60;
    v6 = v5 > -1 ? v5 : v5 + 60;
    v7 = ((char *)((void *)v1)) + (uint64_t)(uint32_t)v6 * 24;
    v8 = *(float_u *)(((char *)(v7)) + 16);
    if (__builtin_expect(!!(*(float_u *)&g_1492d84d4 > v8), 1)) {
        return 0;
    }
    v9 = *(uint32_u *)(((char *)(v7)) + 28);
    *(uint32_u *)a2 = v6;
    *(float_u *)a3 = v8;
    v10 = sub_1404d8f90(a1, 0);
    if (v6 < 1) {
        v11 = 59;
    } else {
        v11 = (uint32_t)(v6 - 1);
    }
    if (__builtin_expect(!!((uint32_t)v11 == (uint32_t)v10), 1)) {
        return 0;
    }
    v12 = ((char *)((void *)v1)) + 8;
    v13 = *(uint32_u *)&g_1492d84dc;
    v14 = v8;
    for (;;) {
        v15 = ((char *)(v12)) + (uint64_t)(uint32_t)v11 * 24;
        if (v9 - *(uint32_u *)(((char *)(v15)) + 20) > v13) break;
        v16 = *(float_u *)(((char *)(v15)) + 8);
        if (!(v14 > v16)) {
            if (v16 > v14 + *(float_u *)&g_1492d8490) {
                return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)(v8 - v14 > *(float_u *)&g_1492d8494);
            }
        } else {
            *(float_u *)a3 = v16;
            *(uint32_u *)a2 = v11;
            v13 = *(uint32_u *)&g_1492d84dc;
            v14 = v16;
        }
        v17 = (uint32_t)v11 - 1;
        v18 = ((uint64_t)((int64_t)v17 * -2004318071) >> 32) + v11 - 1;
        v19 = v17 - (((int32_t)v18 >> 5) + (v18 >> 31)) * 60;
        if (v19 < 0) {
            v20 = v19 + 60;
        } else {
            v20 = v19;
        }
        if (v20 == (uint32_t)v10) {
            return 0;
        }
        v11 = v20;
    }
    return 0;
}

void sub_1404d91b0(struct s_1404d91b0_0 *a1, uint32_t a2)
{
    uint16_t v1, v2;
    bool v3;
    void *v4;
    uint64_t v5, v16;
    float v6, v7, v8, v9, v11, v13, v14, v17, v18, v19, v20, v21, v26, v27;
    uint128_t v10, v12, v15, v23, v24, v25, v28, v29;
    struct s_143c5e1f0_0 *v22;

    if (__builtin_expect(!!((uint16_t)a2 != 1), 0)) {
        a1->f0x58_8 = 0;
        if ((uint16_t)a2 != 4) {
            if ((uint16_t)a2 != 8) {
                a1->f0x64_16 = 0;
            }
        }
    } else {
        a1->f0x64_16 = 0;
    }
    v1 = a1->f0x2c_16;
    v2 = (uint16_t)a2 != 0xffff ? a2 : ((a1->f0x2a_8 & 1) != 0 ? (uint32_t)v1 : a2);
    v3 = v2 != v1;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = ((char *)((void *)a1)) + 164;
        if (v1 > 15) {
            if (v1 == 16) {
                v5 = 12;
            } else if (v1 == 32) {
                v5 = 20;
            } else if (v1 != 512) {
                v5 = 8;
            } else {
                v5 = 24;
            }
        } else if (v1 == 1) {
            v5 = 12;
        } else if (v1 == 4 || v1 == 8) {
            v5 = 32;
        } else {
            v5 = 8;
        }
        memcpy(v4, ((char *)((void *)a1)) + 132, v5);
        a1->f0x84_16 = v2;
        a1->f0x88_32 = *(uint32_u *)&g_14a943768;
    }
    if (__builtin_expect(!!(v2 != 1), 0)) {
        if (v2 <= 15) {
            if (v2 != 4 && v2 != 8) goto L_b5;
            v6 = a1->f0x10_f32;
            if (v3) {
                a1->f0x8c_f32 = v6;
                a1->f0x9c_32 = 0;
                v7 = 0.0f;
            } else {
                v7 = a1->f0x9c_f32;
            }
            a1->f0x90_f32 = v6;
            v8 = v6 - a1->f0xc_f32;
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v10 = fmodf(v9 + v8, 6.2831855f);
            v11 = as_f32((uint32_t)v10) - v9;
            v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
            v13 = *(float_u *)&g_14a943774;
            v14 = as_f32((uint32_t)v12) / v13;
            v15 = insert128(v12, as_u32(v14), 0, 32);
            a1->f0x94_f32 = v14;
            a1->f0x98_32 = (uint32_t)sub_143c5e1f0(((struct s_1404d86e0_32 *)(a1->f0x0_64)));
            a1->f0x9c_f32 = f32_fma(v13, as_f32((uint32_t)(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v7);
            a1->f0xa0_16 = a1->f0x64_16;
            goto L_b5;
        }
        if (__builtin_expect(!!(v2 != 16), 1)) {
            if (v2 != 32) goto L_b5;
            v16 = a1->f0x0_64 + (int64_t)(int32_t)a1->f0x48_32 * 24;
            v17 = *(float_u *)(v16 + 8);
            v18 = *(float_u *)(v16 + 12);
            v19 = f32_fma(v18, v18, v17 * v17);
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v21 = v20 * -0.5f * f32_fma(v20, v19 * v20, -3.0f);
            a1->f0x8c_32 = (uint32_t)as_u128(atan2f(v21 * as_f32(as_u32(v17) ^ 0x80000000), v21 * v18));
            a1->f0x90_32 = *(uint32_u *)(v16 + 16);
            a1->f0x94_8 = a1->f0x50_8;
            goto L_b5;
        }
        v22 = (struct s_143c5e1f0_0 *)a1->f0x0_64;
        v23 = v_fsub32x4((uint128_t)*(uint64_u *)(((char *)((void *)v22)) + (int64_t)(int32_t)a1->f0x24_32 * 24 + 8), (uint128_t)*(uint64_u *)(((char *)((void *)v22)) + (int64_t)(int32_t)a1->f0x20_32 * 24 + 8));
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32(rsqrtss((uint32_t)v25));
        v27 = v26 * -0.5f * f32_fma(v26, as_f32((uint32_t)v25) * v26, -3.0f);
        v28 = insert128(v25, as_u32(v27 * as_f32((uint32_t)v23 ^ 0x80000000)), 0, 32);
        v29 = insert128(v25, as_u32(v27 * as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3))), 0, 32);
    } else {
        if (v1 == 1) goto L_b5;
        v28 = (uint128_t)a1->f0x5c_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = a1->f0x60_32;
    }
    a1->f0x8c_32 = (uint32_t)as_u128(atan2f(v28, v29));
L_b5:
    if (v3) {
        a1->f0x2e_16 = v1;
    }
    a1->f0x2c_16 = v2;
    return;
}

void sub_1404d9510(struct s_1404d9510_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8;
    bool v7;
    uint64_t v9, v10;
    uint16_t v11;
    uint8_t v12, v13, v14;

    for (;;) {
        if (a1->f0xb84_32 == a1->f0xb88_32) break;
        v1 = a1->f0xb80_32;
        v2 = v1 - 1;
        do {
            v3 = a1->f0xb84_32;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(a1->f0xb90_64 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = atomic_cas32((uint64_t)&a1->f0xb84_32, v3, v4);
            v7 = v3 == v6;
            v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
            if (v3 != v6) continue;
            v9 = v8 & v2;
            v10 = a1->f0xb98_64 + v9 * 6;
            v11 = *(uint16_u *)(v10 + 2);
            v12 = *(uint8_t *)v10;
            v13 = *(uint8_t *)(v10 + 1);
            v14 = *(uint8_t *)(v10 + 4);
            *(uint32_u *)(a1->f0xb90_64 + (v9 << 2)) = v3 + v1;
            if (v12 != 1) {
                if (v12 != 0) break;
                sub_1404da270(((struct s_1404da270_0 *)(a1)), v13, v11, v14);
            } else {
                sub_14179ca40(((struct s_14179ca40_0 *)(a1)), v13, v11, v14);
            }
            break;
        } while (v4 <= v5);
    }
    return;
}

void sub_1404d95d0(struct s_1404d95d0_0 *a1)
{
    uint64_t v1, v11, v14, v15;
    void *v2, *v6, *v12;
    uint32_t v3, v7, v8, v9, v32;
    uint32_t v4, v5, v10;
    float v13, v20, v21, v22, v23, v24, v25, v28, v29, v31;
    uint128_t v16, v17, v18, v19, v26, v27, v30, v33;
    uint8_t local_a8[12];

    sub_1452d2b30(((struct s_1404d86e0_32 *)(a1)), ((struct s_14005d3e0_0 *)(local_a8)));
    v1 = *(uint64_u *)local_a8;
    v2 = ((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x4_32 * 24;
    *(uint64_u *)(((char *)(v2)) + 8) = v1;
    v3 = *(uint32_u *)&g_14a943768;
    *(uint32_u *)(((char *)(v2)) + 28) = v3;
    sub_1452d2b30(((struct s_1404d86e0_32 *)(a1)), ((struct s_14005d3e0_0 *)(local_a8)));
    v4 = a1->f0x4_32;
    v5 = v4 - 1;
    v6 = ((char *)((void *)a1)) + (int64_t)v4 * 24;
    *(uint32_u *)(((char *)(v6)) + 16) = *(uint32_u *)&local_a8[8];
    v7 = ((uint64_t)((int64_t)v5 * -2004318071) >> 32) + v4 - 1;
    v8 = v7 >> 31;
    v9 = ((int32_t)v7 >> 5) + v8;
    v10 = v5 - v9 * 60;
    v11 = v10 > -1 ? (uint32_t)v10 : (uint32_t)(v4 + (uint64_t)(v9 * 0xffffffc4) + 59);
    v12 = ((char *)((void *)a1)) + v11 * 24;
    v13 = (float)(int64_t)(uint64_t)(v3 - *(uint32_u *)(((char *)(v12)) + 28)) * 0.001f;
    v14 = *(uint64_u *)(((char *)(v12)) + 8);
    v15 = *(uint64_u *)atan2f;
    v16 = v_fsub32x4((uint128_t)v1, (uint128_t)v14);
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = insert128(v18, as_u32(f32_sqrt(as_f32((uint32_t)v18))), 0, 32);
    v20 = f32_fma(as_f32((uint32_t)(v14 >> 32)), as_f32((uint32_t)(v14 >> 32)), as_f32((uint32_t)v14) * as_f32((uint32_t)v14));
    v21 = as_f32(rsqrtss(as_u32(v20)));
    v22 = f32_fma(as_f32((uint32_t)(v1 >> 32)), as_f32((uint32_t)(v1 >> 32)), as_f32((uint32_t)v1) * as_f32((uint32_t)v1));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    v24 = f32_fma(v23, v22 * v23, -3.0f);
    v25 = v23 * -0.5f * v24;
    v26 = insert128((uint128_t)v1, as_u32(v25 * as_f32((uint32_t)(v1 >> 32))), 0, 32);
    v27 = ((fn_t)v15)(v11, v8, insert128((uint128_t)v1, as_u32(v24), 0, 32), insert128((uint128_t)v14, as_u32(v21 * -0.5f * f32_fma(v21, v20 * v21, -3.0f)), 0, 32));
    v28 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v15))(insert128((uint128_t)v1, as_u32(v25 * as_f32((uint32_t)v1 ^ 0x80000000)), 0, 32), v26)) - as_f32((uint32_t)v27);
    v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v30 = fmodf(v29 + v28, 6.2831855f);
    v31 = as_f32((uint32_t)v30) - v29;
    v32 = v4 + (uint64_t)((uint32_t)(v4 + 1) / 60 * 0xffffffc4) + 1;
    v33 = (uint128_t)as_u32(1.0f / v13);
    *(uint64_u *)(((char *)(v6)) + 20) = v_fmul32x4(v_shuffle32x4(v19, v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32)), 0, 4, 1, 5), v_shuffle32x4(v33, v33, 0, 0, 0, 0));
    a1->f0x4_32 = v32;
    return;
}

void sub_1404d9810(struct s_1404d9810_0 *a1)
{
    uint64_t v1;
    struct s_14017c310_0 *v2;
    int16_t v3;
    uint32_t v4;
    struct s_1404d9810_33 *v5;
    float v6;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v1)));
    v3 = (uint16_t)sub_1404d9960(a1);
    v4 = ror32((uint32_t)((int32_t)v3 - 64), 6);
    if (__builtin_expect(!!(v4 > 7), 1)) {
        return;
    }
    switch ((uint64_t)v4) {
    case 0:
        if ((uint8_t)sub_143625760() != 0) {
            local_22 = 1;
            sub_140264ac0(v2, 0x308159d9, &local_22, 1);
        }
        break;
    case 1: case 3:
        local_21 = 1;
        sub_140264ac0(v2, 0x118679f6, &local_21, 1);
        local_1c = v3 == 128 ? (uint32_t)0xb02b492f : 0xd0406900;
        sub_1404b8950(v2, 0xe8fecb54, &local_1c, 1);
        break;
    case 2: case 4: case 5: case 6:
        break;
    case 7:
        v5 = (struct s_1404d9810_33 *)((uint64_t (*)(FD_ANYARGS))sub_1404d9980)(a1, 228);
        local_23 = 1;
        sub_140264ac0(v2, 0xc40dc6b5, &local_23, 1);
        sub_14017c310(v2, 0xffc47055, ((char *)((void *)v5)) + 8, 1);
        v6 = v5->f0x14_f32;
        local_20 = as_u32(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6));
        sub_14017c310(v2, 0x6d8f3cc0, &local_20, 1);
        break;
    default:
        __unreachable();
    }
    return;
}

int16_t sub_1404d9960(void *a1)
{
    uint16_t v1;

    v1 = *(uint16_u *)sub_1404d9980(a1);
    return v1;
}

uint64_t sub_1404d9980(void *a1)
{
    return sub_1404d8470(((struct s_1404d84a0_0 *)(((char *)(a1)) + 3040)), 0);
}

uint64_t sub_1404d9990(struct s_1404d9990_0 *a1, void *a2, void *a3)
{
    struct s_1404d9990_32 *v1;
    uint64_t v2, v15;
    uint32_t v3, v5, v6, v11, v13, v16, v21, v23;
    int32_t v4, v7, v8, v20, v22;
    void *v9, *v14, *v18;
    float v10, v12, v17, v19;

    v1 = (struct s_1404d9990_32 *)a1->f0x0_64;
    v2 = sub_1404d8f90(a1, 1);
    v3 = v1->f0x4_32;
    v4 = v3 - 1;
    v5 = ((uint64_t)((int64_t)v4 * -2004318071) >> 32) + v3 - 1;
    v6 = ((int32_t)v5 >> 5) + (v5 >> 31);
    v7 = v4 - v6 * 60;
    v8 = v7 > -1 ? (uint32_t)v7 : (uint32_t)(v3 + (uint64_t)(v6 * 0xffffffc4) + 59);
    *(uint32_u *)a3 = v8;
    v9 = ((char *)((void *)v1)) + (uint64_t)(uint32_t)v8 * 24;
    v10 = *(float_u *)(((char *)(v9)) + 16);
    v11 = v8 > 0 ? v8 - 1 : 59;
    if (__builtin_expect(!!(v11 == (uint32_t)v2), 1)) {
        return (v2 & 0xffffffffffffff00) | (uint8_t)(v10 - v10 > *(float_u *)&g_1492d8494);
    }
    v12 = *(float_u *)&g_1492d8490;
    v13 = *(uint32_u *)(((char *)(v9)) + 28);
    v14 = ((char *)((void *)v1)) + 8;
    v15 = v11;
    v16 = *(uint32_u *)&g_1492d8480;
    v17 = v10;
    do {
        v18 = ((char *)(v14)) + (int64_t)(int32_t)v15 * 24;
        if (v13 - *(uint32_u *)(((char *)(v18)) + 20) > v16) {
            return (v2 & 0xffffffffffffff00) | (uint8_t)(v10 - v17 > *(float_u *)&g_1492d8494);
        }
        v19 = *(float_u *)(((char *)(v18)) + 8);
        if (1e-6f > v19) {
            *(uint32_u *)a2 = v15;
            return (v2 & 0xffffffffffffff00) | (uint8_t)(v10 - 0.0f > *(float_u *)&g_1492d8494);
        }
        if (!(v17 > v19)) {
            if (v19 > v12 + v17) {
                return (v2 & 0xffffffffffffff00) | (uint8_t)(v10 - v17 > *(float_u *)&g_1492d8494);
            }
        } else {
            *(uint32_u *)a2 = v15;
            v16 = *(uint32_u *)&g_1492d8480;
            v17 = v19;
        }
        v20 = (uint32_t)v15 - 1;
        v21 = ((uint64_t)((int64_t)v20 * -2004318071) >> 32) + v15 - 1;
        v22 = v20 - (((int32_t)v21 >> 5) + (v21 >> 31)) * 60;
        if (__builtin_expect(!!(v22 < 0), 0)) {
            v23 = v22 + 60;
        } else {
            v23 = v22;
        }
        v15 = v23;
    } while (v23 != (uint32_t)v2);
    return (v2 & 0xffffffffffffff00) | (uint8_t)(v10 - v17 > *(float_u *)&g_1492d8494);
}

void sub_1404d9ad0(struct s_1404d9ad0_0 *a1, void *a2)
{
    struct s_1404d9ad0_32 *v1;
    float v2, v12, v15, v16, v17, v18, v20, v28, v29, v30, v31, v33, v37, v38, v39, v40, v41, v43, v44;
    struct s_1404d9ad0_33 *v3;
    uint64_t v4, v10, v11, v23, v26, v27;
    uint32_t v5, v7, v9, v14, v24, v35, v36, v46, v48;
    int32_t v6, v8, v25, v45, v47;
    uint128_t v13, v19, v21, v32, v34, v42;
    uint8_t v22;
    uint32_t local_114;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_fc[12];
    uint32_t local_ec;

    v1 = (struct s_1404d9ad0_32 *)sub_1404d9f30();
    *(uint32_u *)local_fc = 0;
    local_100 = 0;
    v2 = v1->f0x4_f32;
    v3 = (struct s_1404d9ad0_33 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_1404da030)(v3, v2, local_fc, &local_100,   &v4);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
        return;
    }
    local_110 = (uint64_t)v3 + 8;
    *(uint64_u *)&local_fc[4] = f32_to_i64_trunc(v2 * 1000.0f);
    local_114 = *(uint32_u *)&g_14a943768;
    v5 = v3->f0x4_32;
    v6 = v5 - 1;
    v7 = ((uint64_t)((int64_t)v6 * -2004318071) >> 32) + v5 - 1;
    v8 = v6 - (((int32_t)v7 >> 5) + (v7 >> 31)) * 60;
    if (v8 < 0) {
        v9 = v8 + 60;
    } else {
        v9 = v8;
    }
    v10 = (uint64_t)v9 * 24;
    if (local_114 - *(uint32_u *)(local_110 + v10 + 20) > *(uint32_u *)&local_fc[4]) {
        return;
    }
    v11 = local_110 + v10;
    v12 = *(float_u *)(v11 + 8);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12)) {
        return;
    }
    v13 = *(uint32_u *)v11;
    v14 = *(uint32_u *)(v11 + 4);
    v15 = *(float_u *)local_fc;
    v16 = *(float_u *)(v11 + 16);
    local_108 = v1->f0x0_32;
    v17 = v15 - as_f32((uint32_t)as_u128(atan2f(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v14)));
    v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v19 = fmodf(v18 + v17, 6.2831855f);
    v20 = as_f32((uint32_t)v19) - v18;
    v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
    v22 = (uint32_t)(v_fcmp_olt32x4(v21, 0) & v_fcmp_uge32x4(0xbc8efa35, v21));
    if (__builtin_expect(!!((int32_t)v9 < 1), 1)) {
        v23 = 59;
    } else {
        v23 = v9 - 1;
    }
    v24 = 0;
    v25 = 1;
    do {
        v26 = (uint64_t)(uint32_t)v23 * 24;
        if (local_114 - *(uint32_u *)(local_110 + v26 + 20) > *(uint32_u *)&local_fc[4]) {
            return;
        }
        v27 = local_110 + v26;
        v28 = *(float_u *)(v27 + 8);
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v28) ^ u128(0x8000000080000000, 0x8000000080000000))), v28)) {
            return;
        }
        v29 = v16 + *(float_u *)(v27 + 16);
        v16 = v29;
        v30 = v15 - as_f32((uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)v27 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(v27 + 4))));
        v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v32 = fmodf(v31 + v30, 6.2831855f);
        v33 = as_f32((uint32_t)v32) - v31;
        v34 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32));
        v35 = v_fcmp_olt32x4(v34, 0) & v_fcmp_uge32x4(0xbc8efa35, v34);
        if (__builtin_expect(!!((v22 & 1) != ((uint8_t)v35 & 1)), 1)) {
            v36 = v24 + 1;
            if (v36 >= local_108) {
                local_104 = 0;
                local_ec = 0;
                sub_143c5ee70(v3, v2, v15, &local_ec, ((uint64_t)(&local_104)));
                v37 = v1->f0x8_f32 * 0.017453292f;
                v38 = as_f32(local_ec);
                if (!(v37 > f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38))) {
                    return;
                }
                v39 = as_f32(local_104);
                if (!(v37 > v39)) {
                    return;
                }
                a1->f0x90_f32 = v15;
                v40 = v38 - v39;
                a1->f0x94_32 = local_100;
                v41 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v42 = fmodf(v41 + v40, 6.2831855f);
                v43 = as_f32((uint32_t)v42) - v41;
                v44 = as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v42, as_u32(v43), 0, 32)));
                a1->f0x8c_f32 = f32_max_x86(as_f32(as_u32(v44) ^ 0x80000000), v44);
                a1->f0x98_f32 = v29 / (float)v25;
                *(uint16_u *)a2 = 512;
                return;
            }
            v24 = v36;
        }
        v45 = (uint32_t)v23 - 1;
        v46 = ((uint64_t)((int64_t)v45 * -2004318071) >> 32) + v23 - 1;
        v47 = v45 - (((int32_t)v46 >> 5) + (v46 >> 31)) * 60;
        if (__builtin_expect(!!(v47 < 0), 0)) {
            v48 = v47 + 60;
        } else {
            v48 = v47;
        }
        v23 = v48;
        v22 = v35;
        v25 = v25 + 1;
    } while (v25 != 59);
    return;
}

void *sub_1404d9f30(void)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3;
    struct class_146600350 *v5;
    uint8_t local_138[258];

    v1 = *(uint16_u *)&g_1492d8518;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return (void *)&g_1492d8500;
    }
    v2 = *(uint64_u *)&g_14ab56e38;
    v3 = *(ptr_u *)&g_1492d8510;
    v4 = (uint64_t)((uint32_t)v1 << 3) * 3;
    do {
        *(uint16_u *)local_138 = 0;
        *(uint8_t *)&local_138[2] = 1;
        *(uint16_u *)&local_138[72] = 0;
        *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[112] = 0;
        *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_138, 0, ((void *)(v2)));
        v5 = ((struct class_146600350 *)(*(ptr_u *)v3));
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)sub_14519fae0(v5, ((struct s_1400704c0_1 *)(local_138))) != 0) {
            return ((char *)(v3)) + 8;
        }
    continue_b5:
        v3 = ((char *)(v3)) + 24;
        v4 = v4 - 24;
    } while (v4 != 0);
    return (void *)&g_1492d8500;
}

void sub_1404da030(struct s_1404da030_0 *a1, float a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4, v8, v31;
    uint32_t v3, v5, v6, v22, v30, v32;
    void *v7, *v9, *v20, *v25;
    float v10, v12, v13, v15, v17, v18, v21, v23, v24, v26, v27, v28, v29, v33, v34, v35, v36, v37, v38;
    uint8_t v11, v16;
    uint8_t v14;
    uint64_t v19;

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v1 = a1->f0x4_32;
    v2 = *(uint32_u *)&g_14a943768;
    v3 = v1 - 1;
    v4 = ((uint64_t)((int64_t)v3 * -2004318071) >> 32) + v1 - 1;
    v5 = v3 - (((int32_t)v4 >> 5) + (v4 >> 31)) * 60;
    v6 = v5 > -1 ? v5 : v5 + 60;
    v7 = ((char *)((void *)a1)) + (int64_t)v6 * 24;
    v8 = f32_to_i64_trunc(a2 * 1000.0f);
    if (__builtin_expect(!!(v2 - *(uint32_u *)(((char *)(v7)) + 28) > v8), 1)) {
        return;
    }
    v9 = ((char *)(v7)) + 8;
    v10 = *(float_u *)(((char *)(v7)) + 16);
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))) {
        *(float_u *)a4 = v10;
        v11 = (uint8_t)v6 - 1;
        v12 = *(float_u *)v9;
        v13 = *(float_u *)(((char *)(v7)) + 12);
        v14 = (uint8_t)((uint32_t)((int32_t)v11 * -119) >> 8) + v11;
        v15 = f32_fma(v13, v13, v12 * v12);
        v16 = v11 - (((int8_t)v14 >> 5) + (v14 >> 7)) * 60;
        v17 = as_f32(rsqrtss(as_u32(v15)));
        v18 = v17 * -0.5f * f32_fma(v17, v15 * v17, -3.0f);
        if (v16 < 0) {
            v19 = (uint32_t)((int32_t)v16 + 60);
        } else {
            v19 = (uint32_t)v16;
        }
        v20 = ((char *)((void *)a1)) + 8;
        v21 = v10;
        v22 = 1;
        v23 = v18 * v12;
        v24 = v18 * v13;
        for (;;) {
            v25 = ((char *)(v20)) + (uint64_t)(uint32_t)v19 * 24;
            if (v2 - *(uint32_u *)(((char *)(v25)) + 20) > v8) {
                v26 = v23;
                v27 = v24;
                break;
            }
            v28 = *(float_u *)(((char *)(v25)) + 8);
            if (1e-6f > f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28)) {
                v26 = v23;
                v27 = v24;
                break;
            }
            v29 = v21 + v28;
            v21 = v29;
            v30 = (uint32_t)v19 - 1;
            *(float_u *)a4 = v29;
            v31 = ((uint64_t)((int64_t)v30 * -2004318071) >> 32) + v19 - 1;
            v32 = v30 - (((int32_t)v31 >> 5) + (v31 >> 31)) * 60;
            if (v32 > -1) {
                v19 = (uint32_t)v32;
            } else {
                v19 = (uint32_t)(v32 + 60);
            }
            v33 = *(float_u *)v25;
            v34 = *(float_u *)(((char *)(v25)) + 4);
            v35 = f32_fma(v34, v34, v33 * v33);
            v36 = as_f32(rsqrtss(as_u32(v35)));
            v37 = v36 * -0.5f * f32_fma(v36, v36 * v35, -3.0f);
            v26 = f32_fma(v37, v33, v23);
            v27 = f32_fma(v37, v34, v24);
            if (v22 == 58) {
                v22 = 59;
                break;
            }
            v22 = v22 + 1;
            v23 = v26;
            v24 = v27;
        }
        v38 = 1.0f / (float)v22;
        *(uint32_u *)a3 = (uint32_t)as_u128(atan2f(v38 * as_f32(as_u32(v26) ^ 0x80000000), v38 * v27));
        *(float_u *)a4 = v38 * *(float_u *)a4;
    }
    return;
}

void sub_1404da270(struct s_1404da270_0 *a1, uint64_t a2, uint16_t a3, uint8_t a4)
{
    uint32_t v1, v11, v16;
    struct s_1404da270_32 *v2, *v18;
    uint64_t v3, v6, v7, v8, v9, v12, v17;
    struct s_1404da270_33 *v4;
    struct s_1404da270_34 *v5;
    bool v10;
    void *v13, *v14, *v15, *v19;

    v1 = a1->f0xb74_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_1404da270_32 *)a1->f0xb78_64;
        v3 = (uint64_t)v1 << 4;
        do {
            v4 = (struct s_1404da270_33 *)v2->f0x0_64;
            if (*(uint8_t *)v4->f0x0_64 == (uint8_t)a2 && v4->f0x28_16 == a3 && v4->f0x2a_8 == a4) {
                v2->f0x8_32 = v2->f0x8_32 + 1;
                return;
            }
            v2 = ((struct s_1404da270_32 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8520));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (__builtin_expect(!!(v6 == v9), 0)) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
                a2 = (uint32_t)a2;
            }
            sub_1404da400(((struct s_1404da400_0 *)(v14)), ((void *)((uint8_t)a2 == 0 ? (uint64_t)a1 : (uint64_t)a1 + 1464)));
            sub_1404da3f0(((struct s_1400c69e0_33 *)(v14)), a3);
            if (__builtin_expect(!!(a4 != 0), 0)) {
                v15 = ((char *)(v14)) + 42;
                *(uint8_t *)v15 = *(uint8_t *)v15 | a4;
            }
            v16 = a1->f0xb74_32;
            if (__builtin_expect(!!(v16 == a1->f0xb70_32), 0)) {
                sub_1456f42f0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2928)), (v16 > 1 ? v16 >> 1 : 1) + v16);
                v17 = a1->f0xb74_32;
            } else {
                v17 = v16;
            }
            v18 = (struct s_1404da270_32 *)a1->f0xb78_64;
            a1->f0xb74_32 = v17 + 1;
            v19 = ((char *)((void *)v18)) + ((uint64_t)(uint32_t)v17 << 4);
            *(ptr_u *)v19 = v14;
            *(uint32_u *)(((char *)(v19)) + 8) = 1;
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_1404da3f0(struct s_1404da3f0_0 *a1, uint16_t a2)
{
    a1->f0x28_16 = a2;
    return;
}

struct s_1404da400_0 *sub_1404da400(struct s_1404da400_0 *a1, void *a2)
{
    uint32_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_16 = 511;
    a1->f0x2a_8 = 0;
    a1->f0x2c_32 = 0x10001;
    a1->f0x30_32 = *(uint32_u *)&g_1492d8404;
    a1->f0x34_64 = 0xffffffffffffffff;
    a1->f0x3c_32 = 0xffffffff;
    a1->f0x40_8 = 0;
    a1->f0x44_64 = 0xffffffffffffffff;
    a1->f0x4c_32 = 0xffffffff;
    a1->f0x50_16 = 0;
    a1->f0x52_8 = 0;
    a1->f0x54_32 = 0;
    a1->f0x58_8 = 0;
    a1->f0x80_32 = 0;
    a1->f0x5c_64 = 0;
    a1->f0x64_16 = 0;
    v1 = *(uint32_u *)&g_14a943768;
    a1->f0x14_32 = *(uint32_u *)(g_1492d841c + ((uint64_t)(uint8_t)sub_1404da4d0() << 3));
    a1->f0xa4_16 = 1;
    a1->f0xa8_32 = v1;
    a1->f0x84_16 = 1;
    a1->f0x88_32 = v1;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = 0;
    a1->f0x78_64 = 0;
    return a1;
}

int32_t sub_1404da4d0(void)
{
    struct s_1404da4d0_32 *v1;
    uint64_t v2;
    struct s_140066b50_0 *v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
            if ((uint8_t)sub_14044d3a0(v3, 0xbff67458) != 0) {
                return sub_140066b50(v3, 0xbff67458);
            }
        }
    }
    return 0;
}
