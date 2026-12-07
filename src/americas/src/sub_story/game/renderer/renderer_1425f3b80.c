#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3b80.h"

void sub_1425f3b80(uint8_t a1, uint8_t a2, void *a3, void *a4)
{
    bool v1;
    uint32_t v2, v5;
    uint128_t v3, v4, v6, v7, v8;

    v1 = a1 != 0;
    if (v1) {
        v2 = 0xbf800000;
    } else {
        v2 = 0x3f800000;
    }
    if (v1) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    if (a2 != 0) {
        v4 = 0x3f800000;
        v5 = 0xbf800000;
    } else {
        v4 = 0;
        v5 = 0x3f800000;
    }
    v6 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0);
    v7 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v_shuffle32x4(v3, v4, 0, 4, -1, -1), 0x3f800000, 0, 1, 5, 4);
    *(uint64_u *)a3 = v_fmuladd32x4(v7, 0, v_fmuladd32x4(v6, 0, v8));
    *(uint64_u *)a4 = v_fmuladd32x4(v7, 0x3f80000000000000, v_fmuladd32x4(v6, 0x3f800000, v8));
    return;
}
