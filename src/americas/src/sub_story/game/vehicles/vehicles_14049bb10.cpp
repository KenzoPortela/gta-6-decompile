#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14049bb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1452ad970.h"

int32_t class_146681bb0__vf6(uint64_t a1, struct s_14049bb10_1 *a2, struct s_14049bb10_2 *a3, uint128_t a4)
{
    int64_t v1, v2, v3;

    v1 = sub_14049bc30(((struct s_1400016d0_33 *)(a2->f0x8_64)));
    if ((uint8_t)v1 == ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 13))(a3)) {
        v2 = sub_14049bbe0(((void *)(a2->f0x8_64)));
        if ((uint8_t)v2 == ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 12))(a3)) {
            v3 = sub_1452ad970(((struct s_1400016d0_33 *)(a2->f0x8_64)));
            if ((uint8_t)v3 == ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 14))(a3)) {
                return class_1466818f0__vf6(((uint64_t)((struct class_1466818f0 *)__noarg)), a2, ((struct s_140080650_32 *)(a3)), a4);
            }
        }
    }
    return 0;
}

int8_t class_146681c30::vf13()
{
    return this->f0x268_8;
}

int8_t class_146681c30::vf12()
{
    return this->f0x269_8;
}

int8_t class_146681c30::vf14()
{
    struct s_14049bbc0_32 *v1;

    v1 = (struct s_14049bbc0_32 *)this->f0x160_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return (v1->f0xbd6_8 & 8) >> 3;
    }
    return 0;
}

uint64_t sub_14049bbe0(void *a1)
{
    uint128_t v1;
    uint32_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint128_t *)(((char *)(a1)) + 96);
    v2 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) != 0);
}

uint64_t sub_14049bc30(struct s_14049bc30_0 *a1)
{
    struct s_144e40a00_0 *v1;
    uint32_t v2;
    uint128_t local_18;

    if (a1 != NULL && a1->f0x30_8 == 4) {
        v1 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_144e40a00(v1, &local_18);
            v2 = movemask32x4(v_fcmp_oeq32x4(0, local_18));
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) != 0);
        }
    }
    return 0;
}

int8_t class_1466818f0__vf6(uint64_t a1, void *a2, struct s_14049bc80_2 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12;
    float v10, v11;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 32), *(uint128_u *)(((char *)((void *)a3)) + 16));
    v2 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 64), *(uint128_u *)(((char *)(a2)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    return f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v9, v9, 3, 3, 7, 7)) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4)), a4, u128(0x3fc000003fc00000, 0x3fc000003fc00000))), 1.0f) >= as_f32((uint32_t)(insert128(v12, as_u32(as_f32((uint32_t)v12) - a3->f0x1dc_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}
