#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145cc5930.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_1404b1f10.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

int8_t class_14628a4a0::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint128_t v2, v3, v5;
    float v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) != 0) {
        if ((uint8_t)sub_144fc30b0(v1) == 0 && this->f0x10_32 == a2->f0x10_32) {
            sub_1404b1f10(((struct class_146209ce0 *)(this)), &local_28);
            VCALL(a2, 72)(a2, &local_38);
            v2 = v_fsub32x4(local_28, local_38);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = *(float_u *)&g_1477b9f00;
            v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            return v4 * v4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        }
    }
    return 0;
}
