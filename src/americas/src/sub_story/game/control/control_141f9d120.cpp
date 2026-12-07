#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141f9d120.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14068a740.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"

int8_t class_146263340::vf2(struct s_140003340_34 *a2)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a2->f0x10_32 == this->f0x10_32), 0)) {
        sub_14068a740(a2, &local_28);
        sub_14068a740(this, &local_38);
        v1 = v_fsub32x4(local_28, local_38);
        v2 = v_fmul32x4(v1, v1);
        if (__builtin_expect(!!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))), 1)) {
            return 1;
        }
    }
    return 0;
}
