#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448f7440.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"

void sub_1448f7440(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[48];

    VCALL(a1, 17)(a1, local_58);
    v1 = *(uint128_t *)local_58;
    v2 = *(uint128_t *)&local_58[32];
    v3 = *(uint128_t *)&local_58[16];
    v4 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v5 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    local_68 = v_fmuladd32x4(0, v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v4, v5, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5)));
    local_78 = *(uint128_t *)a3;
    sub_1416700e0(a2, &local_78, &local_68);
    return;
}
