#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145cc2f70.h"
#include "americas/src/sub_story/game/network/network_1404b1f10.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

int8_t class_146289f30::vf163(struct s_140c60c20_33 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint128_t v2, v3, v4;
    uint64_t v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) == 0 && this->f0x10_32 == a2->f0x10_32 && this->f0x90_32 - a2->f0x90_32 <= 1000) {
        VCALL(a2, 72)(a2, &local_38);
        sub_1404b1f10(((struct class_146209ce0 *)(this)), &local_48);
        v2 = v_fsub32x4(local_48, local_38);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 1.0f)) {
            v5 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
            v6 = VCALL(a2, 57)(a2, 0.0);
            return v5 == v6;
        }
    }
    return 0;
}
