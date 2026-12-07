#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14390b200.h"

int32_t sub_14390b200(void *a1, int32_t a2, void *a3)
{
    void *v1, *v3, *v4, *v6;
    int32_t v2;
    uint64_t v5;
    uint128_t v7, v8, v9;

    v1 = a1 + (int64_t)a2 * 48016;
    v2 = *(uint32_u *)(v1 + 0xd280);
    if (v2 < 1) {
        return 0xffffffff;
    }
    v3 = v1 + 5888;
    v4 = v1 + 0x2a40;
    v5 = 0;
    while (*(uint32_u *)v4 == -1) {
        v5 = v5 + 1;
        if ((uint64_t)v2 == v5) {
            return 0xffffffff;
        }
        v4 = v4 + 144;
    }
    v6 = v3 + (v5 << 4);
    v7 = *(uint32_u *)v6;
    v8 = *(uint32_u *)(v6 + 4);
    v9 = *(uint32_u *)(v6 + 8);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(a1 + 0xbd040), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(a1 + 0xbd030), v_fmuladd32x4(*(uint128_t *)(a1 + 0xbd020), v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(a1 + 0xbd050))));
    return v5;
}
