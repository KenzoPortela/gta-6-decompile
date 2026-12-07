#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4fe90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/network/network_141a4ff60.h"

void *class_146699020::vf61(void *a2)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[17];

    v1 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 73);
    *(ptr_u *)&local_38[8] = this;
    *(uint8_t *)&local_38[16] = v1;
    *(ptr_u *)local_38 = (void *)&g_14669edd8;
    sub_141a4ff60(((struct class_14669edf0 *)(local_38)), &local_48);
    this->vt->vf62(this, &local_58);
    v2 = local_48;
    v3 = local_58;
    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    return a2;
}
