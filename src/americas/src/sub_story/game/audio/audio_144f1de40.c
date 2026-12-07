#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1de40.h"

int8_t sub_144f1de40(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v9;

    v1 = *(uint128_t *)(a1 + 1472);
    v2 = *(uint128_t *)(a1 + 1488);
    v3 = *(uint128_t *)(a1 + 1504);
    v4 = *(uint128_t *)(a1 + 1520);
    v5 = *(uint128_t *)(a1 + 1568);
    v6 = *(uint128_t *)(a1 + 1584);
    v7 = *(uint128_t *)(a1 + 1552);
    v8 = *(uint128_t *)(a1 + 1536);
    v9 = a3;
    v10 = 0;
    v11 = 0;
    do {
        v12 = *(uint32_u *)(a2 + 8);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = *(uint32_u *)(a2 + 4);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = *(uint32_u *)a2;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v10 = v_fcmp_ole32x4(0, v_fmuladd32x4(v17, v1, v_fmuladd32x4(v15, v2, v_fmuladd32x4(v13, v3, v4)))) | v10;
        v11 = v_fcmp_ole32x4(0, v_fmuladd32x4(v8, v17, v_fmuladd32x4(v7, v15, v_fmuladd32x4(v5, v13, v6)))) | v11;
        a2 = a2 + 16;
        v9 = v9 - 1;
    } while (v9 != 0);
    return (~(v10 & v11) & v_eq32x4(v2, v2)) == 0;
}
