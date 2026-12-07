#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f9c610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

int8_t class_146273850::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v5, v6;
    struct s_141f9c610_32 *v3;
    struct s_141f9c610_33 *v4;
    uint128_t v7, v8;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
    L_b12:
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) != 0 || this->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    v2 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
    if (v2 != VCALL(a2, 57)(a2)) {
        return 0;
    }
    v3 = (struct s_141f9c610_32 *)sub_1408866d0(this);
    if (v3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v3->f0x9c_32) != 0), 0)) {
        return 0;
    }
    v4 = (struct s_141f9c610_33 *)VCALL(a2, 62)(a2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_144e52850(v4->f0x9c_32);
    if ((uint8_t)v5 == 0) {
        if ((void *)v3 != v4) {
            v6 = ((uint64_t)(sub_140420340(this)));
            v5 = ((uint64_t)(sub_140420340(a2)));
            v7 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)v5);
            v8 = v_fmul32x4(v7, v7);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > *(float_u *)&g_1477b6b44) goto L_b12;
        }
        return 1;
    }
    return 0;
}
