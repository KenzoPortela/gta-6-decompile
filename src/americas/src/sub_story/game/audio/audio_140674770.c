#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"
#include "americas/src/sub_story/game/peds/peds_14038fcb0.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"

int8_t sub_140674770(struct s_140674770_0 *a1, void *a2)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    if (a1->f0x12c_8 == 2) {
        v2 = *(uint128_t *)a1;
        local_38 = v1;
        local_28 = v2;
        v3 = sub_142a609a0(&local_28, &local_38);
    } else {
        local_18 = v1;
        v3 = sub_1406747c0(a1, &local_18);
    }
    return v3;
}

int8_t sub_1406747c0(struct s_1406747c0_0 *a1, void *a2)
{
    struct s_1406747c0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15;
    uint64_t v9;
    uint128_t local_48;

    v1 = (struct s_1406747c0_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)a2;
        if (v1->f0x714_8 != 1) {
            v3 = *(uint128_t *)((void *)v1 + 240);
            v4 = v_fsub32x4(v3, v2);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            local_48 = v_fmuladd32x4(v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), v_shuffle32x4(v2, v2, 3, 3, 7, 7), v2);
            v9 = sub_140674230(a1, &local_48);
            v1 = (struct s_1406747c0_32 *)((v9 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v9 != 0) {
                return (uint64_t)v1;
            }
            v10 = v_fsub32x4(v2, v3);
            v11 = v_fmul32x4(v2, v2);
            v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 3, 3, 7, 7));
        } else {
            v15 = (uint32_t)v2;
            v14 = v_fcmp_ugt32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 160), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 176), v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_t *)((void *)a1 + 192), *(uint128_u *)((void *)a1 + 208)))), v_shuffle32x4(v2, v2, 3, 3, 7, 7));
        }
        v1 = (struct s_1406747c0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((v14 & u128(0x8000000080000000, 0x8000000080000000)) == 0));
    }
    return (uint64_t)v1;
}
