#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f50560.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

int32_t sub_144f50560(void *a1, struct s_144f50560_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a2->f0x8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a2->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a2->f0x0_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a2->f0xc_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_fmuladd32x4(v6, *(uint128_u *)(a1 + 1536), v_fmuladd32x4(v4, *(uint128_u *)(a1 + 1552), v_fmuladd32x4(v2, *(uint128_t *)(a1 + 1568), *(uint128_u *)(a1 + 1584))));
    v11 = v_fmuladd32x4(v6, *(uint128_u *)(a1 + 1472), v_fmuladd32x4(v4, *(uint128_u *)(a1 + 1488), v_fmuladd32x4(v2, *(uint128_t *)(a1 + 1504), *(uint128_u *)(a1 + 1520))));
    return (((v_fcmp_ugt32x4(v8, v10) | v_fcmp_ugt32x4(v8, v11)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) + (uint32_t)(((v_fcmp_ugt32x4(v9, v10) | v_fcmp_ugt32x4(v9, v11)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
}
