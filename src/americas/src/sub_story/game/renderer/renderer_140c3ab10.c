#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3ab10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"

int32_t sub_140c3ab10(void *a1, struct s_140c3ab50_0 *a2)
{
    uint64_t v1;
    uint8_t local_48[48];

    v1 = sub_140c3ab50(a2, local_48);
    *(v256_u *)(a1 + 16) = *(v256_u *)local_48;
    *(uint128_u *)(a1 + 48) = *(uint128_t *)&local_48[32];
    return v1;
}

int32_t sub_140c3ab50(struct s_140c3ab50_0 *a1, void *a2)
{
    uint64_t rbx;
    float v1;
    uint128_t v2, v3, v6, v8, v9, v10, v11;
    uint32_t v4;
    uint64_t v5;
    int64_t v7;

    v1 = a1->f0x14_f32 * 0.025f * a1->f0x8_f32;
    v2 = insert128(0x3f7fbe77, as_u32(f32_fma(v1 - f32_round_trunc(v1), 0.999f, 0.001f)), 0, 32);
    if (a1->f0xc_8 != 0) {
        v3 = a1->f0x4_32;
    } else {
        v3 = 0xc0800000;
    }
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, 0x3f800000, 0, 4, 2, 3), v3, 0, 1, 4, 3), (uint128_t)a1->f0x0_32, 0, 1, 2, 4);
    v4 = (rbx & 0xffffffffffffff00) | a1->f0xc_8;
    v5 = sub_144fd22c0();
    if (((a1->f0x1c_8 | a1->f0x1b_8) & 1) != 0) {
        v6 = 0x3f000000;
    } else {
        v6 = 0x3d4ccccd;
    }
    v7 = *(uint32_u *)&g_149162c68;
    if (__builtin_expect(!!(a1->f0x1a_8 != 0), 1)) {
        v8 = 0;
    } else {
        v8 = 0x3f800000;
    }
    if ((uint8_t)v5 != 0) {
        v9 = 0x3f800000;
    } else {
        v6 = 0x3f800000;
        v9 = 0;
    }
    v10 = insert128(__clobbered_xmm2, as_u32((float)v7), 0, 32);
    if (a1->f0x18_8 != 0) {
        v11 = 0x3f800000;
    } else {
        v11 = 0;
    }
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v6, as_u32(as_f32((uint32_t)v6) * a1->f0x10_f32), 0, 32), v11, 0, 4, 2, 3), v9, 0, 1, 4, 3), v8, 0, 1, 2, 4);
    *(uint128_t *)(a2 + 32) = v_select32x4(v_shl32x4(insert128(insert128(insert128((uint128_t)a1->f0xc_32, (uint32_t)(uint8_t)v5, 32, 32), (uint32_t)a1->f0x1b_8, 64, 32), a1->f0x1c_32, 96, 32), 31), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10, 0, 4, 2, 3), 0x3f80000000000000);
    return v4;
}
