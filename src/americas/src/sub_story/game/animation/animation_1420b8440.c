#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b8440.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"

void sub_1420b8440(struct class_1465b6020 *a1)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16;
    void *v13, *v14;
    struct s_1420b8440_32 *v15;

    a1->f0xa20_64 = 0;
    v1 = a1->f0xa50_64;
    if (__builtin_expect(!!((a1->f0xa60_64 | v1) != 0), 0)) {
        v2 = sub_144f820f0() + 400;
        v3 = *(uint128_t *)(a1->f0x928_64 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), *(uint128_u *)(v1 != 0 ? (uint64_t)a1 + 2576 : v2));
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9)), 0x3f800000);
        v11 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
        v12 = v_shuffle64x2(v10, v10, 1, 2);
    } else {
        v13 = (void *)a1->f0x910_64;
        if (v13 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0x1f13c983)   == 0) {
            return;
        }
        v14 = (void *)a1->f0x910_64;
        v15 = (struct s_1420b8440_32 *)VCALL(v14, 6)(v14);
        v10 = v15->f0x0_32;
        v11 = v15->f0x4_32;
        v12 = v15->f0x8_32;
    }
    a1->f0xa20_32 = ~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), as_f32((uint32_t)v12)) + -1.0f) & (uint32_t)as_u128(atan2f(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v11));
    if (!(as_f32((uint32_t)v12) > -1.0f)) {
        v16 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v12))) {
        v16 = 0x3fc90fdb;
    } else {
        v16 = asinf(v12);
    }
    a1->f0xa24_32 = v16;
    return;
}
