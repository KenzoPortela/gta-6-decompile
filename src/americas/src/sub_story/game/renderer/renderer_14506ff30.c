#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14506ff30.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

int8_t sub_14506ff30(struct s_14506ff30_0 *a1, struct s_14506ff30_1 *a2, float a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9;
    uint64_t v2, v3;

    if (a2 == NULL) {
        v1 = 0;
        v2 = 0;
    } else if (!(a3 > 0.0f)) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = a2->f0x100_64;
        v4 = (uint128_t)as_u32(a3);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v_shuffle32x4(v_shuffle32x4((uint128_t)a2->f0xc4_64, (uint128_t)a2->f0xcc_32, 0, 1, 4, 3), (uint128_t)a2->f0x11c_32, 0, 1, 2, 4);
        v7 = v_fdiv32x4(v_fsub32x4(v5, v6), v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)a2->f0xfc_32, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), (uint128_t)a2->f0x128_32, 0, 1, 2, 4), v6));
        v8 = a2->f0x120_64;
        v9 = v_fdiv32x4(v_fsub32x4(v5, v8), v_fsub32x4((uint128_t)a2->f0x12c_64, v8));
        v1 = v_fcmp_uge32x4(v7, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
        v2 = (uint64_t)v_fcmp_uge32x4(v9, 0) & (uint64_t)v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
    }
    *(uint128_u *)((void *)a1 + 484) = v1;
    a1->f0x1f4_64 = v2;
    return sub_1450b6bd0(a1);
}
