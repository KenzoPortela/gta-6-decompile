#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_140062b50.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_140283410.h"
#include "americas/src/sub_story/game/stats/stats_14034cfa0.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/system/system_140513ea0.h"
#include "americas/src/sub_story/game/task/ai_140572990.h"
#include "americas/src/sub_story/game/task/ai_14152d0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417e2020.h"
#include "americas/src/sub_story/game/system/system_141ff94d0.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3bfb0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b3a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b4150.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/peds/peds_1452984a0.h"
#include "americas/src/sub_story/game/peds/peds_145298520.h"
#include "americas/src/sub_story/game/peds/peds_145298530.h"
#include "americas/src/sub_story/game/system/system_1454e36d0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145530d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b93b0.h"

void sub_140470af0(uint32_t a1)
{
    uint128_t v1;
    struct s_140470b80_1 *v2;
    int32_t v3;
    float v4, v5;
    uint64_t v6;

    v1 = sub_140513ea0();
    v2 = (struct s_140470b80_1 *)sub_144f1f810(a1);
    v3 = *(uint32_u *)&g_14a951cbc;
    if (v3 >= 1) {
        v4 = as_f32((uint32_t)v1) + 25.0f;
        v5 = v4 * v4;
        v6 = (int64_t)v3 + 1;
        do {
            sub_140470b80(((struct s_140470b80_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a951cc0 + (v6 << 3) - 16))), v2, *(uint32_u *)&g_14a951c98, *(uint32_u *)&g_14a951c9c, v5, 0);
            v6 = v6 - 1;
        } while (v6 > 1);
    }
    return;
}

void sub_140470b80(struct s_140470b80_0 *a1, struct s_140470b80_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    if (a1->f0x114_8 != 0) {
        return;
    }
    if (__builtin_expect(!!(a6 != 0), 0)) {
        sub_140470d50(((struct s_140470d50_0 *)(a1)));
        sub_1430f42b0(((struct s_140470d50_0 *)(a1)));
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140470d20(((struct s_140471510_0 *)(a1))) == 0), 0)) {
            v1 = sub_145298520(((struct s_140471510_0 *)(a1)));
            if ((uint32_t)v1 != (uint32_t)sub_140470d40(((struct s_140470d40_0 *)(a1)))) {
                return;
            }
        }
        sub_140470d50(((struct s_140470d50_0 *)(a1)));
    }
    v2 = a5;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        v3 = (void *)a2->f0x18_64;
        if (v3 != NULL) {
            v4 = *(uint128_t *)(((char *)((void *)a2)) + 144);
            v5 = local_b8;
            local_88 = *(uint128_t *)(((char *)((void *)a2)) + 160);
            local_78 = v4;
            local_98 = v5;
            local_a8 = v5;
            if ((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, &local_b8, &local_98, &local_a8)   != 0) {
                    sub_140470dc0(((struct s_140062b50_0 *)(a1)));
                }
            }
        }
    } else {
        sub_140470dc0(((struct s_140062b50_0 *)(a1)));
    }
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    sub_144f1b3a0(local_68, &local_58);
    sub_140470fa0(a1, local_68, a3, a4, v2, 1);
    return;
}

int8_t sub_140470d20(struct s_145298520_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_145298520(a1) == 0;
    return v1;
}

int16_t sub_140470d40(struct s_140470d40_0 *a1)
{
    return a1->f0x128_16;
}

uint64_t sub_140470d50(struct s_140470d50_0 *a1)
{
    uint64_t v1;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        do {
            sub_140572990(((struct s_140572990_0 *)(*(uint64_u *)(a1->f0x0_64 + (v1 << 3)))));
            v1 = v1 + 1;
        } while (v1 < a1->f0x8_16);
    }
    if (a1->f0xee_8 == 0) {
        a1->f0xee_8 = 1;
        a1->f0x117_8 = 1;
    }
    a1->f0x114_16 = 0;
    a1->f0x116_8 = 0;
    sub_1430f4330(a1);
    return sub_1455b93b0(a1);
}

uint64_t sub_140470dc0(struct s_140470dc0_0 *a1)
{
    uint64_t v1;
    float v2;
    uint32_t local_274;
    uint8_t local_270[600];

    v1 = sub_145298520(((struct s_140471510_0 *)(a1)));
    if (__builtin_expect(!!((uint32_t)v1 != 0), 1)) {
        return v1;
    }
    v2 = a1->f0x10c_f32;
    v1 = sub_1452984a0(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 == 3.4028235e38f), u128(0x3f6666663f666666, 0x3f6666663f666666), (uint128_t)as_u32(v2)));
    if ((int32_t)v1 > 0) {
        sub_140470e60(a1, local_270);
        local_274 = 0x7fffffff;
        v1 = sub_145298530(a1, (uint32_t)v1, ((uint64_t)(local_270)), &local_274);
    }
    if (a1->f0xee_8 == 0) {
        a1->f0xee_8 = 1;
        a1->f0x117_8 = 1;
        v1 = (v1 & 0xffffffffffffff00) | 1;
    }
    a1->f0x113_8 = 1;
    return v1;
}

void sub_140470e60(struct s_140470e60_0 *a1, void *a2)
{
    int64_t v1;
    void *v2;
    uint8_t local_38[12];

    if (__builtin_expect(!!((a1->f0xbc_8 & 1) == 0), 1)) {
        return;
    }
    if (a1->f0x8_16 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x0_64 + (v1 << 3));
            VCALL(v2, 7)(v2, local_38);
            *(uint32_u *)(((char *)(a2)) + (v1 << 2)) = (uint32_t)sub_140470ed0(((struct s_140470ed0_0 *)(a1)), *(uint32_u *)&local_38[8]);
            v1 = v1 + 1;
        } while (v1 < a1->f0x8_16);
    }
    return;
}

int32_t sub_140470ed0(struct s_140470ed0_0 *a1, float a2)
{
    uint8_t v1;
    float v2, v4;
    int32_t v3, v5;

    v1 = a1->f0xec_8;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        return 0;
    }
    v2 = a1->f0x108_f32;
    v3 = (uint32_t)v1 - 1;
    v4 = (a1->f0x104_f32 - v2) / (float)v3;
    v5 = f32_to_i32_trunc(f32_round_floor(f32_fma(v4, 0.5f, a2 - v2) / v4));
    return v5 > -1 ? (v5 < v3 ? v5 : v3) : 0;
}

void *class_1463ccc10::vf7(void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v4;

    v1 = this->f0x7c_32;
    v2 = sinf(v1);
    v3 = cosf(v1);
    v4 = this->f0x78_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, -1, -1), v3, 0, 1, -1, 4), v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 104));
    return a2;
}

void sub_140470fa0(struct s_140470fa0_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v22;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20;
    uint64_t v8;
    struct s_140470fa0_32 *v15;
    void *v16;
    float v21;
    bool v23;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a1->f0x114_8 != 0) {
        return;
    }
    v1 = a6;
    sub_144da3570(((struct class_14670d520 *)(local_f8)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_f8[8]) == 0) {
        if ((uint8_t)sub_1451ed070() == 0) {
            v2 = *(uint128_t *)a2;
            goto L_b15;
        }
    }
    sub_144f8c5b0(local_f8);
    v3 = *(uint128_t *)local_f8;
    local_b8 = v3;
    v4 = sub_145530d30(((struct s_14018f890_1 *)(a1)), &local_b8);
    sub_144f8c540(&local_88);
    v5 = local_88;
    local_c8 = v5;
    if (as_f32((uint32_t)sub_145530d30(((struct s_14018f890_1 *)(a1)), &local_c8)) > as_f32((uint32_t)v4)) {
        v2 = v3;
    } else {
        v2 = v5;
    }
    sub_144da3570(((struct class_14670d520 *)(local_108)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_108[8]) != 0) {
        sub_1451b4150(local_118);
        if (*(uint64_u *)local_118 != 0) {
            sub_1451b4150(&local_e0);
            if (*(uint32_u *)(local_e0 + 92) == 0xe9f5cf99) {
                sub_1417e23b0(a1, local_108, local_118);
                v7 = *(uint128_t *)local_118;
                v6 = *(uint128_t *)local_108;
                v8 = *(uint64_u *)&g_14a94d9f0;
                v9 = v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                v14 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v6, v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), 0, 1, 2, 7);
                local_98 = v14;
                v15 = (struct s_140470fa0_32 *)sub_144e3bfb0(sub_144e3bfa0(((void *)(v8))), &local_98);
                if (*(uint32_u *)&g_14ab56fa4 == 0) {
                    v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                } else {
                    local_a8 = v14;
                    if (__builtin_expect(!!((uint8_t)sub_144e3bfb0(&g_14ab56fd0, &local_a8) == 0), 0)) {
                        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    }
                }
                if ((uint8_t)(uint64_t)v15 != 0) {
                    v2 = v3;
                } else {
                    v2 = v5;
                }
            }
        }
    }
L_b15:
    v16 = ((char *)((void *)a1)) + 240;
    v17 = v_fsub32x4(v2, *(uint128_u *)v16);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if ((!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 25.0f) & (v1 ^ 1)) != 0) {
        return;
    }
    *(uint128_t *)v16 = v2;
    local_d8 = v2;
    v20 = sub_145530d30(((struct s_14018f890_1 *)(a1)), &local_d8);
    a1->f0x100_32 = v20;
    if ((a1->f0xbc_8 & 1) != 0) {
        v21 = as_f32((uint32_t)v20) * 1.7689002f;
        a1->f0x100_f32 = v21;
        v20 = insert128(v20, as_u32(v21), 0, 32);
    }
    v22 = a1->f0x110_8;
    v23 = a3 > as_f32((uint32_t)v20);
    a1->f0x110_8 = v23;
    a1->f0x111_8 = a4 > as_f32((uint32_t)v20);
    if (v22 == 0) {
        if (a3 > as_f32((uint32_t)v20)) {
            sub_1454e36d0(((struct s_14053e7a0_0 *)(a1)));
            return;
        }
    } else if (!v23) {
        sub_14152d0c0(((struct s_14152d0c0_0 *)(a1)));
        v20 = a1->f0x100_32;
    }
    if (a1->f0xee_8 == 0 && as_f32((uint32_t)v20) > as_f32(a5)) {
        sub_141ff9560(a1);
    }
    return;
}
