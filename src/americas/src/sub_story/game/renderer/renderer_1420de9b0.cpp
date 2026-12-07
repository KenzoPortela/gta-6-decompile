#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420de9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_1412212e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"

int32_t class_14661e370::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420de9b0_32 *v1;
    struct s_1420de9b0_33 *v2;
    struct s_1420de9b0_35 *v3;
    struct s_1420de9b0_36 *v4;
    struct s_1420de9b0_37 *v5;
    uint64_t v6;

    v1 = (struct s_1420de9b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420de9b0_33 *)sub_144dc05e0(v1->f0x9c_32, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 2) {
        return 0;
    }
    if ((uint8_t)(v2->f0xfa_8 - 12) >= 3) {
        if ((uint8_t)sub_144fc6490(*(uint32_u *)(v2->f0x20_64 + 92)) == 0) goto L_b6;
    }
    if ((uint8_t)sub_1412212e0(v1, v2) != 0) {
        return 0;
    }
L_b6:
    v3 = (struct s_1420de9b0_35 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_1420de9b0_36 *)v3->f0x10b0_64;
    if (v4 == NULL || (uint8_t)(v2->f0xfa_8 - 9) > 2) {
        return 1;
    }
    v5 = (struct s_1420de9b0_37 *)v4->f0x4e0_64;
    if (v5 == NULL) {
        v5 = (struct s_1420de9b0_37 *)v4->f0xf80_64;
        if (v5 == NULL) {
            v6 = 1;
            return (v6 & 0xffffffffffffff00) | 1;
        }
    }
    if (v5->f0x30_8 != 3) {
        v6 = 1;
        return (v6 & 0xffffffffffffff00) | 1;
    }
    if (((uint64_t)(sub_144dc05e0(v5->f0x9c_32, 0, 0))) != (uint64_t)v2) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
