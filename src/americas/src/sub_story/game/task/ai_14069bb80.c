#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14069bb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_14536acd0.h"
#include "americas/src/sub_story/game/task/ai_14536ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536af70.h"
#include "americas/src/sub_story/game/audio/audio_1453c85c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14069bb80(struct s_14069bb80_0 *a1)
{
    struct s_14069bc80_0 *v1;
    struct s_14069bb80_32 *v2;
    void *v3;
    int32_t v4;

    v1 = *(ptr_u *)&g_149099678;
    sub_14069be40(a1);
    if (__builtin_expect(!!(a1->f0x2e_8 == 1), 1)) {
        v2 = (struct s_14069bb80_32 *)sub_144fdf400(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (a1->f0x30_8 != 0) {
            sub_14069c220(v1, a1); return;
        }
        if (a1->f0x20_32 != 0 || a1->f0x18_32 != 0) {
            sub_14069c220(v1, a1); return;
        }
        if (v2 != NULL) {
            v3 = (void *)v2 + 768;
            sub_140004b40(v3);
            v4 = v2->f0x2fc_32;
            sub_144d9dab0(v3);
            if (v4 > 0 || v2->f0x1a8_32 != 0) {
                sub_14069c220(v1, a1); return;
            }
        }
        sub_14069bc80(v1, a1);
        sub_14069bc40(a1, 1); return;
    }
    sub_14536af70(v1, a1);
    sub_14069bc40(a1, 1); return;
}

int32_t sub_14069bc40(struct s_14069bc40_0 *a1, uint8_t a2)
{
    struct s_14069bc40_32 *v1;
    uint16_t v2;

    if (a2 != 0) {
        v1 = (struct s_14069bc40_32 *)sub_144fdf400(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = atomic_and16((uint64_t)&v1->f0x14_16, 0xfffd);
        }
    }
    a1->f0x20_32 = 0;
    a1->f0x33_16 = 0;
    a1->f0x18_32 = 0;
    return 0;
}

void sub_14069bc80(struct s_14069bc80_0 *a1, struct s_14069bc80_1 *a2)
{
    sub_140004b40(&g_149099658);
    a2->f0x14_32 = 0xbf800000;
    sub_14069bcf0(a1, a2);
    sub_14069bcd0(a1->f0x0_64, a2->f0x28_16);
    sub_144d9dab0(&g_149099658); return;
}

void sub_14069bcd0(void *a1, int16_t a2)
{
    void *v1;

    v1 = a1 + (uint64_t)(uint32_t)a2 * 24;
    *(uint16_u *)(v1 + 16) = 0;
    *(uint32_u *)(v1 + 12) = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_14069bcf0(struct s_14069bcf0_0 *a1, struct s_14069bcf0_1 *a2)
{
    uint128_t v1;
    int16_t v2;
    uint64_t v3;

    v1 = sub_14069c050(a1, a2);
    v2 = a2->f0x28_16;
    v3 = sub_14069bd70(a1->f0x0_64, a1->f0x8_16, (uint16_t)v2, v1);
    if (__builtin_expect(!!((uint32_t)v3 != (uint32_t)v2), 0)) {
        if (v2 < 0) {
            sub_14536ada0(a1, a2, (uint32_t)v3);
        } else {
            sub_14536acd0(a1, a2, (uint32_t)v3);
        }
    }
    *(uint32_u *)(a1->f0x0_64 + (uint64_t)(uint32_t)v3 * 24 + 8) = v1;
    return;
}

int32_t sub_14069bd70(void *a1, uint16_t a2, int16_t a3, float a4)
{
    uint32_t v1, v10;
    int32_t v2, v11;
    uint64_t v3, v5, v6, v12, v14;
    bool v4;
    int64_t v7, v8, v13;
    void *v9, *v15;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a3;
        v3 = a2;
        v4 = a3 == 0;
        if (a3 < 0) {
            v5 = 0;
        } else if (v4 || a4 >= *(float_u *)(a1 + (uint64_t)(uint32_t)(v2 - 1) * 24 + 8)) {
            if ((uint32_t)(v3 - 1) == (uint32_t)v2) {
                return v2;
            }
            v5 = (uint32_t)(v2 + 1);
            if (*(float_u *)(a1 + v5 * 24 + 8) >= a4) {
                return v2;
            }
        } else {
            v5 = 0;
            v3 = (uint32_t)v2;
        }
        v6 = (uint32_t)v5;
        v7 = (v6 << 3) + (v6 << 4);
        v8 = (int32_t)((uint32_t)v3 * 24);
        v9 = a1 + v7;
        v10 = v8 - v7;
        if (v8 <= v7) {
            v11 = (uint32_t)(((uint64_t)v9 - (uint64_t)a1) >> 3) * 0xaaaaaaab;
            return v11 - (uint32_t)((v2 < v11) & (a3 > -1));
        }
        v12 = (v10 >> 3) * 0xaaaaaaab;
        v13 = v12;
        do {
            v14 = v12 >> 1;
            v15 = v9 + ((v14 + (v12 & 0xfffffffffffffffe)) << 3);
            if (!(a4 > *(float_u *)(v15 + 8))) {
                v12 = v14;
            } else {
                v12 = ~v14 + v13;
                v9 = v15 + 24;
            }
            v13 = v12;
        } while (v13 > 0);
        v11 = (uint32_t)(((uint64_t)v9 - (uint64_t)a1) >> 3) * 0xaaaaaaab;
        v1 = v11 - (uint32_t)((v2 < v11) & (a3 > -1));
    }
    return v1;
}

void sub_14069be40(struct s_14069be40_0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v12;
    float v6, v11;
    uint64_t v7, v9;
    uint32_t v8, v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a1->f0x2f_8 == 1), 0)) {
        a1->f0x2e_8 = 0;
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144e71070(*(uint32_u *)(v1 + 156)) != 0) {
        a1->f0x2e_8 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        a1->f0x2e_8 = 0;
        return;
    }
    local_78 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_88, &local_68);
    v3 = v_fsub32x4(local_58, local_68);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!((uint8_t)sub_14069bfe0(v1) != 0), 0)) {
        v6 = *(float_u *)&g_149099604;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v8 = *(uint32_u *)v7;
        if (__builtin_expect(!!(((uint8_t)v8 & 6) != 0), 0)) {
            v9 = 296;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v10 = *(uint32_u *)v7;
            } else {
                v10 = v8;
            }
            v9 = (uint64_t)((v10 & 0x20) >> 5 << 7) + 168;
        }
        v11 = f32_max_x86(*(float_u *)(g_14a15e080 + v9), 1.0f) * v6;
    } else {
        v11 = *(float_u *)&g_149099600;
    }
    v12 = (uint128_t)as_u32(v11 * v11);
    a1->f0x2e_8 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    return;
}

int8_t sub_14069bfe0(struct s_14069bfe0_0 *a1)
{
    struct s_14069bfe0_32 *v1;
    uint8_t v2;
    struct s_14069bfe0_33 *v3;
    int32_t v4;

    v1 = (struct s_14069bfe0_32 *)sub_144edc640(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = a1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) << 2;
        return (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1;
    }
    return sub_144edc6e0(v1->f0x1c_32, 1);
}

float sub_14069c050(struct s_14069c050_0 *a1, struct s_14069c050_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v14, v15, v16;
    uint64_t v6, v8;
    uint32_t v7, v9, v13;
    float v10, v11, v12, v17, v18, v19, v20;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_14069bfe0(v1) != 0), 0)) {
        sub_144f93c60(&local_58);
        local_88 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_88, &local_68);
        v2 = v_fsub32x4(local_68, local_58);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v7 = *(uint32_u *)v6;
        if (__builtin_expect(!!(((uint8_t)v7 & 6) != 0), 0)) {
            v8 = 296;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v9 = *(uint32_u *)v6;
            } else {
                v9 = v7;
            }
            v8 = (uint64_t)((v9 & 0x20) >> 5 << 7) + 168;
        }
        v10 = a2->f0x14_f32;
        v11 = f32_max_x86(*(float_u *)(g_14a15e080 + v8), 1.0f);
        v12 = as_f32((uint32_t)v5) / (v11 * v11);
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), (uint128_t)as_u32(f32_min_x86(v10, v12)), insert128(v5, as_u32(v12), 0, 32));
    } else {
        sub_144f93c60(&local_38);
        local_78 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_78, &local_48);
        v14 = v_fsub32x4(local_48, local_38);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v19 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32)));
        v20 = v19 + a1->f0x1c_f32;
        v13 = as_u32(v20 * v20);
    }
    return as_f32(v13);
}

void sub_14069c220(struct s_14069c220_0 *a1, struct s_14069bcf0_1 *a2)
{
    sub_140004b40(&g_149099658);
    sub_14069bcf0(a1, a2);
    sub_14069c270(a1->f0x0_64, a2);
    sub_144d9dab0(&g_149099658); return;
}

void sub_14069c270(void *a1, struct s_14069c270_1 *a2)
{
    void *v1, *v2;

    v1 = a1 + (uint64_t)(uint32_t)(int16_t)a2->f0x28_16 * 24;
    v2 = v1 + 16;
    if (*(uint8_t *)v2 == 0) {
        *(uint8_t *)v2 = 1;
        *(uint32_u *)(v1 + 12) = *(uint32_u *)&g_14abbef40;
    }
    sub_14069c2b0(a2);
    *(uint8_t *)(v1 + 17) = a2->f0x30_8;
    return;
}

void sub_14069c2b0(struct s_14069c2b0_0 *a1)
{
    uint64_t v1;
    struct s_1453c85c0_0 *v2;
    uint128_t local_18;

    if (a1->f0x10_8 == 0) {
        return;
    }
    if (a1->f0x31_8 != 1) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_18 = *(uint128_t *)(v1 + 112);
    if (__builtin_expect(!!((uint8_t)sub_14069c320(&local_18) != 0), 0)) {
        v2 = (struct s_1453c85c0_0 *)sub_144e591d0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            if ((uint8_t)sub_140548080(v2) == 0) {
                sub_1403f1d70(v2, 1, 0xea60, 1); return;
            }
        }
    }
    return;
}

uint64_t sub_14069c320(void *a1)
{
    uint64_t rax;
    struct s_14069c320_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_28[16];
    uint128_t local_18;

    if (__builtin_expect(!!(*(uint8_t *)&g_1492def80 == 1 && *(uint8_t *)&g_147c32940 == 1), 0)) {
        if (*(uint8_t *)&g_147c32941 != 0) {
            return (rax & 0xffffffffffffff00) | 1;
        }
        v1 = *(ptr_u *)&g_14875c030;
        local_18 = *(uint128_t *)a1;
        sub_144dc3790(&local_18, local_28);
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 8)(v2, local_28);
            return v3;
        }
    }
    return 0;
}
