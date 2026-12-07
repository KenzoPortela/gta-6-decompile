#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1405e8d20.h"
#include "americas/src/sub_story/game/control/control_14044f230.h"

void *sub_1405e8d20(void *a1)
{
    uint128_t xmm7;
    void *v1, *v5, *v6, *v8, *v9;
    uint32_t v2;
    uint128_t v3;
    uint64_t v4, v7;
    uint64_t local_50;

    v1 = *(ptr_u *)&g_149e38478;
    v2 = *(uint32_u *)&g_149e38474;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(uint128_t *)a1;
        v4 = (uint64_t)v2 << 3;
        v5 = v1 + v4;
        for (;;) {
            v6 = *(ptr_u *)v1;
            VCALL(v6, 13)(v6, &local_50);
            if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)local_50, v3)) & v_eq32x4(xmm7, xmm7) & u128(0x8000000000000000, 0x8000000000000000)) == 0) break;
            if (v4 == 8) {
                v1 = v5;
                break;
            }
            v1 = v1 + 8;
            v4 = v4 - 8;
        }
        v7 = *(uint32_u *)&g_149e38474;
        v8 = v1;
        v1 = *(ptr_u *)&g_149e38478;
    } else {
        v7 = 0;
        v8 = v1;
    }
    if ((uint64_t)v8 != (uint64_t)v1 + (v7 << 3)) {
        v9 = *(ptr_u *)v8;
    } else {
        v9 = NULL;
    }
    return v9;
}
