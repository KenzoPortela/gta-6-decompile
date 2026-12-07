#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032b1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/audio/audio_141346870.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c20.h"

void sub_14032b1e0(struct s_14032b1e0_0 *a1, struct s_14032b1e0_1 *a2)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    struct s_14032b1e0_32 *v3;
    uint8_t local_27;
    uint8_t local_26;
    uint8_t local_25;
    uint32_t local_24;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(v1);
    local_25 = 1;
    sub_140264ac0(v2, 0xab1e7bbd, &local_25, 2);
    local_24 = a2->f0xfa_8;
    sub_1404b8950(v2, 0x4bc38a5e, &local_24, 2);
    v3 = (struct s_14032b1e0_32 *)sub_144ed5c20(a2);
    if (v3 != NULL) {
        if ((uint8_t)sub_141346870(v3->f0x10_64, 31) != 0) {
            local_26 = 1;
            sub_140264ac0(v2, 0xb296b0a2, &local_26, 2);
        }
    }
    local_27 = (uint8_t)sub_140b295d0(a1, a2);
    sub_140264ac0(v2, 0x858e3303, &local_27, 2);
    return;
}
