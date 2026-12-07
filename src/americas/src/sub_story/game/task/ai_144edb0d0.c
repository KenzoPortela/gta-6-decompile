#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/script/script_1404485a0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/task/ai_142571130.h"
#include "americas/src/sub_story/game/stats/stats_142ade1c0.h"
#include "americas/src/sub_story/game/task/ai_143bd9d40.h"
#include "americas/src/sub_story/game/task/ai_143bd9d80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0a0.h"
#include "americas/src/sub_story/game/task/ai_144edbf70.h"
#include "americas/src/sub_story/game/peds/peds_144f7b010.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fe9de0.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/network/network_1452d71e0.h"
#include "americas/src/sub_story/game/peds/peds_1453486d0.h"

int32_t sub_144edb0d0(struct s_144edb0d0_0 *a1, struct s_144edb140_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_20[16];

    v1 = sub_144edb140(a1, a2, a3);
    v2 = (uint32_t)v1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&g_149c3a908 + (v2 << 4) + 12) == 1), 0)) {
        v3 = a1->f0x27c0_64;
        if (v3 != 0) {
            v4 = a1->f0xd8_64;
            *(ptr_u *)local_20 = a2;
            *(uint64_u *)&local_20[8] = v4;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v3))(local_20, v3, v4)   == 0) {
                return 8;
            }
            v1 = v2;
        }
    }
    return v1;
}

int32_t sub_144edb140(struct s_144edb140_0 *a1, struct s_144edb140_1 *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint128_t v4, v5, v7, v8;
    float v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (uint32_t)sub_144edb800(a1, a2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&g_149c3a908 + ((uint64_t)v1 << 4) + 12) != 1), 0)) {
        v2 = v1;
        return v2;
    }
    if (a3 == 1) {
        return a3;
    }
    if (__builtin_expect(!!(a3 == 2), 0)) {
        v3 = a1->f0xd8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 10))(a2, v3)   == 0) {
            if ((uint8_t)sub_144edbf70(a2, v3) == 0) {
                return 1;
            }
        }
    }
    VCALL(a2, 4)(a2, &local_48);
    if (__builtin_expect(!!((a1->f0x27ad_8 & 0x20) != 0), 0)) {
        v4 = v_fsub32x4(local_48, *(uint128_u *)((void *)a1 + 9712));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = a1->f0x2778_f32;
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = (uint128_t)as_u32(v6 * v6);
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            return 16;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144edb6e0(a1) != 0 && a2->f0x20_32 == 1), 0)) {
        return 21;
    }
    local_38 = local_48;
    v2 = (uint8_t)sub_144edb860(a1, &local_38) != 0 ? 27 : v1;
    return v2;
}

struct s_142571130_0 *class_146661740__vf4(struct class_146661740 *self, struct s_142571130_0 *a2)
{
    sub_144edb290(self->f0x108_64, self->f0x110_64, a2);
    return a2;
}

void sub_144edb290(struct s_14057b8e0_0 *a1, struct s_144edb2c0_0 *a2, struct s_142571130_0 *a3)
{
    if (a2 != NULL) {
        sub_144edb2c0(a2, a3, 0); return;
    }
    if (a1 == NULL) {
        *(uint128_t *)a3 = 0;
        return;
    }
    *(uint128_t *)a3 = 0;
    sub_14057b8e0(a1, a3); return;
}

void *sub_144edb2c0(struct s_144edb2c0_0 *a1, void *a2, void *a3)
{
    void *v1;
    struct s_144edb2c0_32 *v2;
    uint128_t v3;
    uint8_t v4;
    uint8_t v5;
    bool v6;

    v1 = (void *)sub_144dd0bd0(a1->f0x10_32);
    v2 = (struct s_144edb2c0_32 *)a1->f0x0_64;
    if (v2 == NULL) {
        v3 = 0;
        *(uint128_t *)a2 = v3;
        return v1;
    }
    v4 = v2->f0x85_8;
    if ((v2->f0x83_8 & 2) != 0) {
        v5 = 0;
    } else {
        v5 = (v2->f0x99_8 & 2) == 0;
    }
    v6 = v4 < 0;
    if (v1 != NULL && (v6 | v5) != 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144edb360)(a2, v1, v2, a3);
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = 0;
        *(uint64_u *)(a3 + 8) = 0x3f800000;
        v2 = (struct s_144edb2c0_32 *)a1->f0x0_64;
        if (v2 == NULL) {
            v3 = 0;
            *(uint128_t *)a2 = v3;
            return v1;
        }
    }
    v3 = *(uint128_u *)((void *)v2 + 56);
    *(uint128_t *)a2 = v3;
    return v1;
}

void sub_144edb360(void *a1, void *a2, struct s_144edb360_2 *a3, void *a4)
{
    uint64_t v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;
    uint8_t local_128[44];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    if (a2 != NULL) {
        if ((a3->f0x83_8 & 2) == 0 && (a3->f0x99_8 & 2) == 0) {
            v1 = sub_144edb590(a2);
            if ((uint32_t)v1 != 0) {
                v2 = *(v256_u *)(a2 + 64);
                *(v256_u *)&local_d8[16] = *(v256_u *)(a2 + 80);
                *(v256_u *)local_d8 = v2;
                v3 = *(uint128_t *)(a2 + 112);
                v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
                sub_144f7b010((uint32_t)v1, local_d8, local_128);
                v5 = *(uint32_u *)local_128;
                v6 = *(uint128_t *)local_d8;
                v7 = *(uint32_u *)&local_128[16];
                v8 = *(uint128_t *)&local_d8[16];
                v9 = *(uint32_u *)&local_128[4];
                v10 = *(uint32_u *)&local_128[32];
                v11 = *(uint128_t *)&local_d8[32];
                v12 = *(uint32_u *)&local_128[8];
                v13 = a3->f0x38_32;
                v14 = a3->f0x3c_32;
                v15 = a3->f0x40_32;
                v16 = *(uint32_u *)&local_128[20];
                v17 = v_fmuladd32x4(v11, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0))));
                v18 = *(uint32_u *)&local_128[36];
                v19 = *(uint32_u *)&local_128[24];
                v20 = v_fmuladd32x4(v11, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v6)));
                v21 = *(uint32_u *)&local_128[40];
                local_f8 = v3;
                v22 = v_fmuladd32x4(v11, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6)));
                sub_144dc3790(&local_f8, &local_e8);
                *(uint128_t *)a1 = v_fmuladd32x4(v22, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v13, v13, 0, 0, 0, 0), local_e8)));
                if (a4 != NULL) {
                    *(uint128_t *)a4 = v_fmuladd32x4(0, v20, v_fmuladd32x4(0, v17, v22));
                }
                return;
            }
        }
    }
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        *(uint64_u *)a4 = 0;
        *(uint64_u *)(a4 + 8) = 0x3f800000;
    }
    if (a3 == NULL) {
        v23 = 0;
    } else {
        v23 = *(uint128_u *)&a3->f0x38_32;
    }
    *(uint128_t *)a1 = v23;
    return;
}

int32_t sub_144edb590(void *a1)
{
    v256_t v1;
    uint128_t v2, v3;
    uint8_t local_48[64];

    v1 = *(v256_u *)(a1 + 64);
    *(v256_u *)&local_48[16] = *(v256_u *)(a1 + 80);
    *(v256_u *)local_48 = v1;
    v2 = *(uint128_t *)(a1 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_48[48] = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return sub_144edb5f0(local_48, 0.0);
}

int32_t sub_144edb5f0(struct s_144edb5f0_0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4, v5, v6;
    uint8_t v7;
    uint32_t v8;

    v1 = a1->f0x28_f32;
    v2 = as_f32(as_u32(v1) ^ 0x80000000);
    if (!(v2 > v1)) {
        v2 = v1;
    }
    v3 = a1->f0x8_f32;
    v4 = a1->f0x18_f32;
    v5 = f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3);
    v6 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4);
    if (!(v2 > v6)) {
        v7 = 0;
    } else {
        v7 = v2 > v5;
    }
    v8 = v7 == 0 ? (uint32_t)(v6 > v5) : 2;
    if (v8 != 2) {
        if (__builtin_expect(!!(v8 != 1), 0)) {
            if (v3 > as_f32((uint32_t)a2)) {
                return 5;
            }
            if (as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))) > v3) {
                return 6;
            }
        } else {
            if (v4 > as_f32((uint32_t)a2)) {
                return 3;
            }
            if (as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))) > v4) {
                return 4;
            }
        }
    } else {
        if (__builtin_expect(!!(v1 > as_f32((uint32_t)a2)), 0)) {
            return 1;
        }
        if (as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))) > v1) {
            return 2;
        }
    }
    return 0;
}

int8_t sub_144edb6e0(struct s_144edb6e0_0 *a1)
{
    if ((*(uint8_t *)(a1->f0x128_64 + 48) & 2) != 0 || (a1->f0x27ad_8 & 1) != 0) {
        return 1;
    }
    return sub_144edb730(sub_144fa1860(*(uint32_u *)(a1->f0xd8_64 + 156)), 59);
}

int8_t sub_144edb730(struct s_144edb730_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4;

    v1 = sub_144edb790(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (void *)a1->f0x1568_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2 + 16;
    } else {
        v3 = (void *)(v1 + 5576);
    }
    v4 = *(uint32_u *)(v3 + ((uint64_t)(a2 >> 5) << 2));
    return (v4 >> (a2 & 0x1f)) & 1;
}

void *sub_144edb790(uint32_t a1)
{
    struct s_144edb790_32 *v1;

    v1 = (struct s_144edb790_32 *)sub_144edb7b0(a1);
    if (v1 == NULL || v1->f0x1ca0_8 == 0) {
        v1 = NULL;
    }
    return (void *)v1;
}

void *sub_144edb7b0(uint32_t a1)
{
    uint16_t v1;
    struct s_144edb7b0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 15) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0xf8_64 + v2->f0xf0_64);
        }
    }
    return NULL;
}

int32_t sub_144edb800(struct s_144edb800_0 *a1, struct s_144edb8d0_1 *a2)
{
    uint64_t v1, v2;
    uint64_t local_18;

    v1 = sub_144edb8d0(a1, a2);
    if (*(uint8_t *)(*(uint64_u *)&g_149c3a908 + ((uint32_t)v1 << 4) + 12) == 1) {
        v2 = a1->f0x27d0_64;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            local_18 = (uint64_t)a2;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(&local_18)   == 0) {
                return 17;
            }
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}

int32_t sub_144edb860(struct s_144edb860_0 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v6, v7, v8, v9;
    uint64_t v3, v4;
    void *v5;
    uint32_t v10;

    v1 = a1->f0x450_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint128_t *)a2;
        v3 = (int64_t)v1 << 6;
        v4 = 0;
        for (;;) {
            v5 = (void *)a1 + v4;
            if ((*(uint8_t *)(v5 + 392) & 1) == 0 && (v6 = v_fsub32x4(v2, *(uint128_u *)(v5 + 336)), v7 = *(uint32_u *)(v5 + 384), v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7), v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) break;
            v4 = v4 + 64;
            if (v3 == v4) {
                return 0;
            }
        }
        v10 = 1;
    } else {
        v10 = 0;
    }
    return v10;
}

int32_t sub_144edb8d0(struct s_144edb8d0_0 *a1, struct s_144edb8d0_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    void *v2, *v10;
    uint16_t v6, v8;
    uint32_t v7, v19;
    uint32_t v9, v12;
    int64_t v11;
    struct s_1405bd320_0 *v13;
    struct s_144edb8d0_32 *v14;
    struct s_144edb8d0_33 *v15;
    uint8_t v16;
    struct s_1453486d0_0 *v17;
    struct s_144edb8d0_34 *v18;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = sub_144edbcc0(a2);
    v2 = *(ptr_u *)&g_149c3a908;
    v3 = (uint32_t)v1;
    if (__builtin_expect(!!(*(uint8_t *)(v2 + (v3 << 4) + 12) != 1), 0)) {
        return v3;
    }
    if (__builtin_expect(!!(a1->f0xd8_64 == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((int8_t)a1->f0x2794_8 < 0), 1)) {
        return 2;
    }
    if (a1->f0x27ba_8 == 1) {
        v4 = *(uint64_u *)(a2->f0x0_64 + 152);
        if (__builtin_expect(!!(v4 != (uint64_t)class_146661740__vf19), 0)) {
            v5 = ((fn_t)v4)(a2, v2);
        } else {
            v5 = class_146661740__vf19((struct class_146661740 *)a2);
        }
        v6 = a1->f0x2798_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            if ((int8_t)v6 <= -1) {
                return 46;
            }
        } else {
            if (__builtin_expect(!!(((uint8_t)v6 & 0x40) != 0 && (a2->f0x55_8 & 0x20) != 0), 0)) {
                return 20;
            }
            if (__builtin_expect(!!((v6 >> 8) & 1), 0)) {
                return 46;
            }
        }
    }
    v7 = a1->f0x2794_32;
    if (__builtin_expect(!!((v7 >> 10) & 1), 0)) {
        VCALL(a2, 4)(a2, &local_78);
        local_68 = local_78;
        if (__builtin_expect(!!((uint8_t)sub_1404485f0(a1, &local_68) == 0), 1)) {
            return 23;
        }
        if (__builtin_expect(!!((uint8_t)sub_1404485a0(a1, &local_78) == 0), 1)) {
            return 25;
        }
        v8 = a1->f0x2794_32;
    } else {
        v8 = v7;
    }
    if ((v8 >> 8) & 1) {
        return 7;
    }
    if ((a1->f0x27ac_8 & 0x20) == 0) {
        v9 = a1->f0x108_32;
        if (v9 > 0) {
            v10 = (void *)a1 + 241;
            v11 = 0;
            v12 = v9;
            for (;;) {
                if (a2->f0x90_32 == a1->f0x27a8_32 || *(uint8_t *)v10 != 1 || (a2->f0x42_8 & 2) != 0) {
                    v13 = *(ptr_u *)(v10 - 9);
                    VCALL(a2, 4)(a2, local_58);
                    if ((uint8_t)sub_1405bd320(v13, local_58) != 0) goto L_b15;
                    v12 = a1->f0x108_32;
                }
                v11 = v11 + 1;
                v10 = v10 + 16;
                if (v11 >= v12) break;
            }
        }
        if (v9 != 0) {
            return 24;
        }
    }
L_b15:
    if (__builtin_expect(!!((a1->f0x2794_8 & 0x10) != 0), 0)) {
        if ((uint8_t)sub_1452d7540(a2->f0x108_64, a2->f0x110_64, 11) != 0) {
            return 4;
        }
        v14 = (struct s_144edb8d0_32 *)a2->f0x110_64;
        if (v14 != NULL) {
            v15 = (struct s_144edb8d0_33 *)sub_144dd0bd0(v14->f0x10_32);
            if (v15 != NULL && v15->f0x30_8 == 4) {
                if (v15->f0xc0_16 == 12) {
                    return 4;
                }
                if (v15->f0xc2_16 == 12) {
                    return 4;
                }
            }
        }
    }
    if ((a1->f0x2794_8 & 0x20) != 0) {
        if ((uint8_t)sub_1452d7540(a2->f0x108_64, a2->f0x110_64, 11) == 0) {
            return 3;
        }
    }
    v16 = a1->f0x27bc_8;
    if ((v16 == 0 && a1->f0x27bb_8 == 0 && (a1->f0x2797_8 & 0xc) == 0) || (a1->f0x27b4_32 == 2 && a2->f0x90_32 == a1->f0x27a8_32 && (int8_t)a1->f0x2795_8 > -1)) {
        return v3;
    }
    v17 = (struct s_1453486d0_0 *)a1->f0x138_64;
    if (v17 == NULL) {
        return v3;
    }
    v18 = (struct s_144edb8d0_34 *)sub_1453486d0(v17, a2->f0x90_32);
    if (v18 == NULL) {
        return v3;
    }
    if (v16 != 0) {
        if ((v18->f0x50_8 & 1) != 0) {
            return 6;
        }
    }
    if (a1->f0x27bb_8 == 1) {
        if ((v18->f0x50_8 & 2) != 0) {
            return 5;
        }
    }
    v19 = a1->f0x2794_32;
    if ((v19 >> 26) & 1) {
        if ((v18->f0x50_8 & 4) != 0) {
            return 45;
        }
    }
    if ((v19 >> 27) & 1) {
        if ((v18->f0x50_8 & 4) == 0) {
            return 45;
        }
    }
    return v3;
}

uint64_t class_146661740__vf19(struct class_146661740 *self)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)self->vt->vf18;
    if (v1 != (uint64_t)sub_144fe9de0) {
        v2 = (void *)((fn_t)v1)(self, sub_144fe9de0);
    } else {
        v2 = (void *)self->f0x18_64;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (*(uint8_t *)(v2 + 48) == 2 && (uint8_t)(*(uint8_t *)(v2 + 250) - 12) <= 2) {
            return (uint64_t)v2;
        }
    }
    return 0;
}

int32_t sub_144edbcc0(struct s_144edbcc0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144edbdd0_0 *v3;
    struct s_144edbdf0_1 *v4;

    if (__builtin_expect(!!((a1->f0x55_8 & 4) != 0), 0)) {
        v1 = 19;
    } else {
        v2 = *(uint64_u *)(a1->f0x0_64 + 16);
        if (__builtin_expect(!!(v2 != (uint64_t)class_146661740__vf2), 0)) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a1)   == 0), 1)) {
                return 11;
            }
            v3 = (struct s_144edbdd0_0 *)a1->f0x108_64;
            v4 = (struct s_144edbdf0_1 *)a1->f0x110_64;
        } else {
            sub_144eae690((void *)a1 + 208);
            v4 = (struct s_144edbdf0_1 *)a1->f0x110_64;
            v3 = (struct s_144edbdd0_0 *)a1->f0x108_64;
            if (((uint64_t)v3 | (uint64_t)v4) == 0) {
                return 11;
            }
        }
        if ((uint8_t)sub_144edbdd0(v3, v4) == 0) {
            v1 = 11;
        } else if ((uint8_t)sub_144edbdf0(v3, v4) != 0) {
            v1 = 38;
        } else if ((uint8_t)sub_144edbf20(v3, v4) != 0) {
            v1 = 12;
        } else if ((uint8_t)sub_144edbe30(a1->f0x108_64, a1->f0x110_64) != 0) {
            v1 = 14;
        } else {
            v1 = (uint8_t)sub_144edbea0(a1->f0x108_64, a1->f0x110_64) != 0 ? (uint32_t)13 : 52;
        }
    }
    return v1;
}

int8_t sub_144edbdd0(struct s_144edbdd0_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_144edbdd0_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (a1 == NULL) {
            v1 = 0;
        } else {
            v1 = a1->f0x98_8;
        }
    } else {
        v2 = *(ptr_u *)a2;
        v1 = v2->f0x91_8;
    }
    return v1;
}

int8_t sub_144edbdf0(struct s_144edbdf0_0 *a1, struct s_144edbdf0_1 *a2)
{
    struct s_144edbdf0_32 *v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (a1 == NULL) {
            return 0;
        }
        v1 = (struct s_144edbdf0_32 *)sub_14523d920(a1->f0x130_16);
    } else {
        v1 = (struct s_144edbdf0_32 *)sub_1451c6b80(a2->f0x0_64, a2->f0x10_32);
    }
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    return (v1->f0x204_8 & 0x18) != 0;
}

int8_t sub_144edbe30(struct s_144edbe30_0 *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        if (a1 != NULL) {
            v1 = (void *)sub_14523d920(a1->f0x130_16);
            if (v1 != NULL) {
                if ((uint8_t)sub_1405788f0(v1, 10) != 0) {
                    v2 = sub_143bd9d80(v1);
                    return (uint8_t)v2 ^ 1;
                }
            }
        }
    } else {
        v3 = *(ptr_u *)a2;
        if ((*(uint8_t *)(v3 + 148) & 4) != 0) {
            if ((*(uint8_t *)(v3 + 150) & 0x20) == 0) {
                return (*(uint8_t *)(v3 + 132) & 0x20) == 0;
            }
        }
    }
    return 0;
}

int32_t sub_144edbea0(struct s_144edbea0_0 *a1, struct s_144edbea0_1 *a2)
{
    struct s_144edbea0_32 *v1;

    if (a2 != NULL) {
        return sub_144edbef0(a2->f0x10_32);
    }
    if (a1 != NULL) {
        v1 = (struct s_144edbea0_32 *)sub_14523d920(a1->f0x130_16);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            return sub_140c4d3f0(v1->f0x160_32, v1->f0x1fc_32);
        }
    }
    return 0;
}

int8_t sub_144edbef0(uint32_t a1)
{
    struct s_144edbef0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144edbef0_32 *)sub_144dd0bd0(a1);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        v2 = sub_14502f040(v1, 0);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144edbf20(struct s_144edbf20_0 *a1, void *a2)
{
    void *v1, *v3;
    uint8_t v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (a1 != NULL) {
            v1 = (void *)sub_14523d920(a1->f0x130_16);
            if (v1 != NULL) {
                return sub_143bd9d40(v1);
            }
        }
        v2 = 0;
    } else {
        v3 = *(ptr_u *)a2;
        if (__builtin_expect(!!((*(uint8_t *)(v3 + 147) & 2) != 0), 0)) {
            v2 = 1;
        } else {
            v2 = (*(uint8_t *)(v3 + 129) & 2) >> 1;
        }
    }
    return v2;
}
