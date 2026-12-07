#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f6500.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140a829e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"

int8_t sub_1425f6500(struct s_1425f6500_0 *a1)
{
    uint64_t v1, v11, v12, v13;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    int32_t v9;
    struct s_1425f6500_32 *v10;
    bool v14;
    uint8_t local_38[32];

    if (*(uint8_t *)&g_1498f6f80 == 1) {
        VCALL(a1, 71)(a1, local_38,   &v1);
        v2 = *(uint128_t *)local_38;
        v4 = *(uint128_t *)&g_1498f6f90;
        v3 = *(uint128_t *)&local_38[16];
        v5 = v_fmul32x4(v4, v4);
        v6 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v2, v3), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v3, v2), v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    v9 = *(uint32_u *)&g_1498f70a0;
    if (v9 < 1) {
        return 0;
    }
    v10 = (struct s_1425f6500_32 *)a1->f0x20_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x60_64;
    v12 = (uint64_t)(uint32_t)v9 - 1;
    v13 = 0;
    for (;;) {
        v14 = *(uint64_u *)(g_1498f6fa0 + (v13 << 3)) == v11;
        v10 = (struct s_1425f6500_32 *)(((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)v14);
        if (v14) {
            return (uint64_t)v10;
        }
        if (v12 != v13) {
            v13 = v13 + 1;
        } else {
            break;
        }
    }
    return (uint64_t)v10;
}
