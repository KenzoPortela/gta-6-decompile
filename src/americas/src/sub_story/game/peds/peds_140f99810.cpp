#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140133a50.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd290.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

int8_t sub_140f99810(struct s_140f998e0_1 *a1)
{
    uint128_t v1, v2, v5, v6, v8;
    float v3, v4;
    bool v7;
    uint128_t local_38;

    sub_140f998e0(&local_38, a1, 0);
    v1 = local_38;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32);
    ((void (*)(FD_ANYARGS))sub_140f99b50)(a1, v5,   &v6);
    v7 = as_f32((uint32_t)v6) > 1e-6f;
    if (v7) {
        *(uint128_t *)&g_1499a8130 = v_shuffle32x4(v6, v6, -1, 4, -1, -1);
        ((__regs_t (*)(FD_ANYARGS))sub_140f99ee0)(a1, v5,   &v8);
        *(uint128_t *)&g_1499a8140 = v_shuffle32x4(v6, insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v6)), 0, 32), -1, 4, -1, -1);
    }
    return v7;
}

void sub_140f998e0(void *a1, struct s_140f998e0_1 *a2, uint8_t a3)
{
    uint128_t v1, v6, v10;
    uint8_t v2;
    struct s_144e40a00_0 *v3;
    struct s_140f998e0_36 *v4;
    struct s_144e40a00_0 *v5;
    struct s_140f998e0_33 *v7;
    struct s_140f998e0_34 *v8;
    uint64_t v9, v12;
    uint32_t v11, v15;
    struct s_144e40a00_0 *v13;
    struct s_140f998e0_32 *v14;
    struct s_140133a50_0 *v16;
    struct s_140f998e0_35 *v17;
    uint8_t local_a8[16];
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return;
    }
    if (a3 == 0) {
        v2 = a2->f0x30_8;
        if (v2 == 4) {
            v3 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
            if (v3 == NULL) {
                *(uint128_t *)a1 = 0;
            } else {
                sub_144e40a00(v3, a1);
            }
            v4 = (struct s_140f998e0_36 *)sub_144efd290(((struct s_1400016d0_33 *)(a2)));
            if (v4 == NULL) {
                return;
            }
            v5 = (struct s_144e40a00_0 *)sub_1450bb780(v4->f0x9c_32);
            if (v5 == NULL) {
                v6 = 0;
            } else {
                sub_144e40a00(v5, local_a8);
                v6 = *(uint128_t *)local_a8;
            }
            v1 = v_fsub32x4(*(uint128_t *)a1, v6);
            *(uint128_t *)a1 = v1;
            return;
        }
        if (v2 == 3) {
            v7 = (struct s_140f998e0_33 *)sub_144e63d10(a2->f0x9c_32);
            if (v7 == NULL) {
                v1 = 0;
                *(uint128_t *)a1 = v1;
                return;
            }
            v8 = (struct s_140f998e0_34 *)v7->f0x860_64;
            if (v8 != NULL && (v8->f0x1d_8 & 2) != 0) {
                v9 = v7->f0x688_64;
                local_90 = 0xffffffff00000000;
                *(uint64_u *)local_a8 = v9;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
                v11 = (uint32_t)(uint16_t)v10 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v7))->vf47(local_a8, &local_90, v11) != 0) {
                    sub_144e40a00(v7, local_a8);
                    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_68, &local_48);
                    v12 = local_90;
                    local_78 = local_48;
                    sub_14551dd20(v12, &local_38, &local_78, v11);
                    v1 = v_fsub32x4(*(uint128_t *)local_a8, local_38);
                    *(uint128_t *)a1 = v1;
                    return;
                }
            }
            sub_144e40a00(v7, local_a8);
            v1 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)(((char *)((void *)v7)) + 2096));
            *(uint128_t *)a1 = v1;
            return;
        }
        v13 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v13 != NULL) {
            sub_144e40a00(v13, a1); return;
        }
    } else {
        v14 = (struct s_140f998e0_32 *)sub_140debe50(a2);
        if (v14 == NULL) {
            v1 = 0;
            *(uint128_t *)a1 = v1;
            return;
        }
        v15 = v14->f0x9c_32;
        v16 = (struct s_140133a50_0 *)sub_144faf160(v15);
        if (v16 != NULL) {
            sub_140133a50(v16, a1); return;
        }
        v17 = (struct s_140f998e0_35 *)sub_1450bb780(v15);
        if (v17 != NULL) {
            local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_88, local_58);
            sub_1400e2180(v17->f0x8_64, a1, local_58);
            return;
        }
    }
    v1 = 0;
    *(uint128_t *)a1 = v1;
    return;
}

void sub_140f99b50(struct s_140f99b50_0 *a1, uint128_t a2)
{
    uint32_t v1, v15, v16;
    float v2, v3, v4, v6, v8, v10, v11, v13, v14, v18;
    struct s_140f99dd0_0 *v5;
    uint128_t v7, v9, v19, v20;
    struct s_140f99b50_32 *v12;
    int64_t v17;
    uint8_t local_5c[4];

    if (*(uint64_u *)&g_14ab56e38 != (uint64_t)a1) {
        return;
    }
    if (0.0f > *(float_u *)&g_1499f72e4) {
        return;
    }
    v1 = *(uint32_u *)&g_1499f72d8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (v1 == 5) {
        v2 = *(float_u *)&g_1499f72cc;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
            return;
        }
    }
    v3 = *(float_u *)&g_1499f72c8;
    if (v3 >= 0.0f && v3 > as_f32((uint32_t)a2)) {
        return;
    }
    v4 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&g_1499f72cc)), ((struct s_1400016d0_33 *)(a1)), local_5c, 2, 0));
    if (!(0.0f >= v4)) {
        v5 = (struct s_140f99dd0_0 *)sub_144da6540(a1->f0x9c_32);
        if (v5 != NULL) {
            sub_140f99dd0(v5, a2, *(uint32_u *)&g_14abbef40);
            a2 = sub_140f99e20(v5, *(uint32_u *)&g_1499f72f8, *(uint32_u *)&g_14abbef40);
        }
        v6 = as_f32((uint32_t)a2) / v4;
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)&g_1499f72dc, ~insert128(a2, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32),   &v7);
        v8 = *(float_u *)&g_1499f72e0;
        if (!(as_f32((uint32_t)v7) > 0.0f)) {
            v9 = (uint128_t)as_u32(v8);
        } else {
            v10 = *(float_u *)&g_1499f72e4;
            v11 = f32_fma(v10 - v8, as_f32((uint32_t)v7), v8);
            if (!(v10 > v8)) {
                v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v11 < v10), 0, 32), (uint128_t)as_u32(v10), (uint128_t)as_u32(f32_min_x86(v8, v11)));
            } else {
                v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v11 < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v10, v11)));
            }
        }
        v12 = (struct s_140f99b50_32 *)sub_144da6540(a1->f0x9c_32);
        if (v12 == NULL) {
            return;
        }
        v13 = *(float_u *)&g_1499f72f4;
        if (!(v13 > 0.0f)) {
            return;
        }
        v14 = v12->f0x2790_f32;
        if (1e-6f >= as_f32((uint32_t)a2) && 1e-6f >= v14) {
            return;
        }
        v15 = *(uint32_u *)&g_14abbef40;
        v16 = v12->f0x2794_32;
        v17 = v15 - v16;
        if (v15 == v16) {
            return;
        }
        v18 = as_f32((uint32_t)v9) - v14;
        v19 = insert128(v9, as_u32(v18), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v20 = insert128(v19, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v19), v18), v13 * (float)v17)), 0, 32);
        v12->f0x2790_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < as_f32((uint32_t)v9)), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000))) + v14;
        v12->f0x2794_32 = v15;
        return;
    }
    return;
}

void sub_140f99dd0(struct s_140f99dd0_0 *a1, float a2, uint32_t a3)
{
    uint8_t v1;
    void *v2;

    if (__builtin_expect(!!((int32_t)a1->f0x29d0_32 < 64), 0)) {
        a1->f0x29d0_32 = 64;
    }
    v1 = a1->f0x29d4_8;
    a1->f0x29d4_8 = v1 + 1;
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 3);
    *(float_u *)(((char *)(v2)) + 0x27d0) = a2;
    *(uint32_u *)(((char *)(v2)) + 0x27d4) = a3;
    if (v1 == 63) {
        a1->f0x29d4_8 = 0;
    }
    return;
}

uint128_t sub_140f99e20(struct s_140f99e20_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1;
    uint32_t v2, v9;
    uint64_t v3, v5;
    float v4, v7, v10;
    uint128_t v6, v11;
    void *v8;

    if (__builtin_expect(!!(a1->f0x29dc_32 == a3), 0)) {
        return a1->f0x29d8_32;
    }
    a1->f0x29dc_32 = a3;
    v1 = a1->f0x29d0_32;
    if (v1 >= 1) {
        v2 = v1 - 1;
        v3 = (v2 < 63 ? v2 : 63) + 1;
        v4 = 1.0f / (float)(int64_t)(uint64_t)a2;
        v5 = 0;
        v6 = 0;
        v7 = 0.0f;
        for (;;) {
            v8 = ((char *)((void *)a1)) + (v5 << 3);
            v9 = a3 - *(uint32_u *)(((char *)(v8)) + 0x27d4);
            if (v9 <= a2) {
                v10 = f32_fma(-v4, (float)(int64_t)(uint64_t)v9, 1.0f);
                v6 = insert128(v6, as_u32(f32_fma(v10, *(float_u *)(((char *)(v8)) + 0x27d0), as_f32((uint32_t)v6))), 0, 32);
                v7 = v10 + v7;
            }
            v5 = v5 + 1;
            if (v3 == v5) {
                v11 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v7), 0, 32) & insert128(v6, as_u32(as_f32((uint32_t)v6) / v7), 0, 32);
                a1->f0x29d8_32 = v11;
                return v11;
            }
        }
    }
    v6 = 0;
    v7 = 0.0f;
    v11 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v7), 0, 32) & insert128(v6, as_u32(as_f32((uint32_t)v6) / v7), 0, 32);
    a1->f0x29d8_32 = v11;
    return v11;
}

__regs_t sub_140f99ee0(struct s_144e2d5a0_1 *a1, uint128_t a2)
{
    uint64_t rax;
    uint32_t v1;
    float v2, v4, v6, v7, v8;
    uint128_t v3, v5;
    uint8_t local_3c[4];

    if (__builtin_expect(!!(1e-6f >= as_f32((uint32_t)a2) || *(uint64_u *)&g_14ab56e38 != (uint64_t)a1 || *(uint8_t *)&g_1499f72e8 != 1), 1)) {
        return __regs(  rax,   0x3f800000);
    }
    v1 = *(uint32_u *)&g_1499f72d8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        rax = v1;
        return __regs(  rax,   0x3f800000);
    }
    if (v1 == 5) {
        v2 = *(float_u *)&g_1499f72cc;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
            rax = v1;
            return __regs(  rax,   0x3f800000);
        }
    }
    v3 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(&g_1499f72cc, a1, local_3c, 2, 0,   &rax);
    if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)v3)), 0)) {
        return __regs(  rax,   0x3f800000);
    }
    v4 = as_f32((uint32_t)a2) / (as_f32((uint32_t)v3) * as_f32((uint32_t)v3));
    rax = ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)&g_1499f72dc, ~insert128(a2, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32),   &v5);
    v6 = *(float_u *)&g_1499f72ec;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v5) > 0.0f)), 0)) {
        return __regs(  rax,   (uint128_t)as_u32(v6));
    }
    v7 = *(float_u *)&g_1499f72f0;
    v8 = f32_fma(v7 - v6, as_f32((uint32_t)v5), v6);
    if (!(v7 > v6)) {
        return __regs(  rax,   v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v8 < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(v6, v8))));
    }
    return __regs(  rax,   v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v8 < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v7, v8))));
}
