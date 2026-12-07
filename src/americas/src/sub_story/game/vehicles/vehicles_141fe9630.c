#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9630.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"

void sub_141fe9630(struct s_141fe9630_0 *a1, void *a2)
{
    int32_t v1, v5;
    uint32_t v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a2;
    sub_1409a7160(a1, &local_28, &local_38);
    if ((v_fcmp_uge32x4(local_28, u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v1 = a1->f0x3d78_32;
    if (v1 != 3) {
        if (v1 >= 3) {
            return;
        }
        v2 = v1;
    } else {
        a1->f0x3d78_32 = 2;
        v3 = a1->f0x3d74_32;
        a1->f0x3d74_32 = v3 != 2 ? v3 + 1 : 0;
        v2 = 2;
    }
    v4 = a1->f0x3d70_32;
    v5 = v4 != 2 ? v4 + 1 : 0;
    *(uint128_t *)((void *)a1 + 0x3d40 + ((int64_t)v5 << 4)) = *(uint128_t *)a2;
    a1->f0x3d70_32 = v5;
    a1->f0x3d78_32 = v2 + 1;
    return;
}
