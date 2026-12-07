#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415d550.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

int8_t sub_14415d550(void *a1, struct s_14415d550_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a2->f0xc_32;
    v2 = a2->f0x8_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a2->f0x4_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a2->f0x0_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v1, v1, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v_fmuladd32x4(v7, *(uint128_u *)(a1 + 1536), v_fmuladd32x4(v5, *(uint128_u *)(a1 + 1552), v_fmuladd32x4(v3, *(uint128_t *)(a1 + 1568), *(uint128_u *)(a1 + 1584))));
    v10 = v_fmuladd32x4(v7, *(uint128_u *)(a1 + 1472), v_fmuladd32x4(v5, *(uint128_u *)(a1 + 1488), v_fmuladd32x4(v3, *(uint128_t *)(a1 + 1504), *(uint128_u *)(a1 + 1520))));
    *(uint32_u *)a3 = v9;
    return ((v_fcmp_ugt32x4(v8, v9) | v_fcmp_ugt32x4(v8, v10)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
