#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9db90.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/scene/scene_14159bf20.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

int8_t class_14625c640::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v7, v8;
    float v6;
    uint128_t local_48;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) != 0) {
        if ((uint8_t)sub_144fc30b0(v1) == 0 && this->f0x10_32 == a2->f0x10_32) {
            v2 = *(uint128_t *)(((char *)((void *)this)) + 192);
            VCALL(a2, 72)(a2, &local_48);
            ((struct s_14060d320_16 * (*)(FD_ANYARGS))sub_14060d320)(this,   &v3);
            v4 = VCALL(a2, 120)(a2, 0);
            v5 = v_fsub32x4(v2, local_48);
            v6 = as_f32((uint32_t)v4) + as_f32((uint32_t)v3);
            v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            return v6 * v6 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        }
    }
    return 0;
}
