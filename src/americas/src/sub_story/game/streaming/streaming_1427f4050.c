#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4050.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"

void sub_1427f4050(void *a1, struct s_1427f4050_1 *a2)
{
    int32_t v1, v4;
    uint64_t v2;
    uint128_t v3, v6, v7, v8;
    void *v5;

    *(uint128_t *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2)   != 9) {
        VCALL(a2, 31)(a2, a1); return;
    }
    v1 = a2->f0x78_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        if (v2 >= a2->f0x78_32) goto continue_b8;
        v5 = *(ptr_u *)((void *)a2 + (v2 << 3) + 64);
        if (v5 == NULL) goto continue_b8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 31))(v5, a1)   != 0) {
            v3 = v_fadd32x4(v3, *(uint128_u *)a1);
            v4 = v4 + 1;
        }
    continue_b8:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    if (v4 >= 1) {
        v6 = (uint128_t)as_u32((float)v4);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = rcpps(v7);
        *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v3);
    }
    return;
}
