#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14213eb80.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_1466d9f80::vf28()
{
    void *v1;
    float v2;
    uint128_t v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((this->f0xc0_8 & 8) != 0) {
        return 1;
    }
    v1 = ((char *)((void *)this)) + 304;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0) {
        return 1;
    }
    local_28 = *(uint128_t *)(this->f0x10_64 + 112);
    sub_144dc3790(&local_28, &local_38);
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_48);
    v2 = this->f0x17c_f32;
    if (v2 > 0.0f) {
        v3 = v_fsub32x4(local_38, local_48);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v2 * v2) {
            return 1;
        }
    }
    return 0;
}
