#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145807ef0.h"
#include "americas/src/sub_story/game/control/control_141a24ca0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_145807ef0(struct class_1465a5750 *a1)
{
    uint128_t v1, v4, v5;
    uint32_t v2, v3;

    v1 = *(uint128_t *)((void *)a1 + 1408);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        v2 = a1->f0x230_32;
    } else {
        v3 = a1->f0x230_32;
        if (__builtin_expect(!!(((v3 == 0) & (a1->f0xc5_8 >> 5)) == 1), 0)) {
            v4 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 1520));
            v5 = v_fmul32x4(v4, v4);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 1.0f) {
                sub_14546c910(a1, 1); return;
            }
            sub_14546c910(a1, 2); return;
        }
        v2 = v3;
    }
    if (v2 > 6) {
        sub_14546c910(a1, 4); return;
    }
    sub_14546c910(a1, *(uint32_u *)(g_1465a6f18 + ((uint64_t)v2 << 2))); return;
}
