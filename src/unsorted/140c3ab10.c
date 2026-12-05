#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c3ab10.h"
#include "unsorted/14011f640.h"
#include "unsorted/144fd22c0.h"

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
    uint128_t v2, v5, v7, v8, v9;
    uint32_t v3;
    uint64_t v4;
    int64_t v6;

    v1 = a1->f0x14_f32 * 0.025f * a1->f0x8_f32;
    if (a1->f0xc_8 != 0) {
        v2 = a1->f0x4_32;
    } else {
        v2 = 0xc0800000;
    }
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(0x3f7fbe77, as_u32(f32_fma(v1 - f32_round_trunc(v1), 0.999f, 0.001f)), 0, 32), 0x3f800000, 0, 4, 2, 3), v2, 0, 1, 4, 3), (uint128_t)a1->f0x0_32, 0, 1, 2, 4);
    v3 = (rbx & 0xffffffffffffff00) | a1->f0xc_8;
    v4 = sub_144fd22c0();
    if (((a1->f0x1c_8 | a1->f0x1b_8) & 1) != 0) {
        v5 = 0x3f000000;
    } else {
        v5 = 0x3d4ccccd;
    }
    v6 = *(uint32_u *)&g_149162c68;
    if (a1->f0x1a_8 != 0) {
        v7 = 0;
    } else {
        v7 = 0x3f800000;
    }
    if ((uint8_t)v4 != 0) {
        v8 = 0x3f800000;
    } else {
        v5 = 0x3f800000;
        v8 = 0;
    }
    if (a1->f0x18_8 != 0) {
        v9 = 0x3f800000;
    } else {
        v9 = 0;
    }
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v5, as_u32(as_f32((uint32_t)v5) * a1->f0x10_f32), 0, 32), v9, 0, 4, 2, 3), v8, 0, 1, 4, 3), v7, 0, 1, 2, 4);
    *(uint128_t *)(a2 + 32) = v_select32x4(v_shl32x4(insert128(insert128(insert128((uint128_t)a1->f0xc_32, (uint32_t)(uint8_t)v4, 32, 32), (uint32_t)a1->f0x1b_8, 64, 32), a1->f0x1c_32, 96, 32), 31), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(__clobbered_xmm2, as_u32((float)v6), 0, 32), 0, 4, 2, 3), 0x3f80000000000000);
    return v3;
}
