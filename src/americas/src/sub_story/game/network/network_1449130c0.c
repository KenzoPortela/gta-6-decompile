#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449130c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_141190330.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"

void sub_1449130c0(struct s_1449130c0_0 *a1, struct s_1449130c0_1 *a2, uint32_t a3)
{
    struct s_1449130c0_32 *v1;
    void *v2;
    uint32_t v3;
    uint128_t v4;
    uint128_t local_28;

    v1 = (struct s_1449130c0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x120_64;
        if (v2 == NULL) {
            v3 = v1->f0x128_32;
        } else {
            v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2);
        }
        v4 = *(uint128_t *)((void *)v1 + 256);
        local_28 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)((void *)v1 + 272), v4), v4);
        sub_141190330(a1->f0x10_64, a3, &local_28);
    }
    return;
}
