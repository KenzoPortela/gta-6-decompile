#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/animation/animation_1418ef750.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"

int32_t class_146353400::vf26(struct s_140001440_32 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v6;
    struct s_14186c3d0_32 *v3;
    uint64_t v4;
    struct s_14186c3d0_33 *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x75_8 != 1) {
        return v1;
    }
    if (this->f0xcc_32 == 0) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_14186c3d0_32 *)sub_144edc640(v2);
    v4 = sub_14006d100(v2);
    if (v3 != NULL && v3->f0x20_32 != 0) {
        return 0;
    }
    v5 = (struct s_14186c3d0_33 *)sub_144dc1e80(v2);
    if (v5 != NULL && (v5->f0x10_8 & 0x98) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1418ef750(v2) != 0) {
        return v1;
    }
    v6 = this->f0x78_32;
    if ((uint8_t)v4 == 0) {
        if (v6 - 1 >= 2) {
            return v1;
        }
    } else if (v6 != 3) {
        return v1;
    }
    return 0;
}
