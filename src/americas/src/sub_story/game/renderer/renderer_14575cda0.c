#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cda0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_140962c50.h"
#include "americas/src/sub_story/game/task/ai_14361ac50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_14575cda0(struct s_14575cda0_0 *a1, struct s_14575cda0_1 *a2, void *a3, void *a4)
{
    struct s_14575cda0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint8_t v5;
    uint128_t v6, v7, v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14575cda0_32 *)a1->f0xb0_64;
    if ((uint8_t)sub_140962c50(v1, a1->f0xde_8) != 0 && v1->f0x5b_8 == 1) {
        v2 = a1->f0x38_32;
        local_48 = *(uint128_t *)((void *)a1 + 192);
        v3 = sub_14361ac50(v2, &local_48, &local_68);
        *(uint128_t *)a2 = local_68 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            local_68 = *(uint128_t *)a4;
        } else {
            local_38 = *(uint128_t *)(a1->f0xb8_64 + 112);
            sub_144dc3790(&local_38, &local_68);
        }
        v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3));
        v5 = ~(uint8_t)v4;
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        if ((v5 & 7) == 0) {
            v3 = sub_144fa06a0((void *)a1 + 16, &local_58);
        } else {
            local_58 = *(uint128_t *)a3;
        }
        *(uint128_t *)a2 = v_fsub32x4(local_58, local_68);
        a2->f0x8_32 = 0;
        v6 = *(uint128_t *)a2;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), 0x3f800000);
    }
    return v3;
}
