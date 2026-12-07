#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f9d680.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

int8_t class_146262dd0::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v5, v6;
    uint128_t v3, v4;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) != 0) {
        if ((uint8_t)sub_144fc30b0(v1) == 0 && this->f0x10_32 == a2->f0x10_32) {
            v2 = ((uint64_t)(sub_140420340(a2)));
            v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 192), *(uint128_u *)v2);
            v4 = v_fmul32x4(v3, v3);
            v5 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
            v6 = VCALL(a2, 57)(a2);
            return ((v6 == v5) & (v6 != 0)) | (((v5 | v6) == 0) & (*(float_u *)&g_1477b33ec >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))));
        }
    }
    return 0;
}
