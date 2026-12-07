#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14370b470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/network/network_141bc27e0.h"
#include "americas/src/sub_story/game/audio/audio_14370b3e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int8_t class_1464ff110::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370b470_32 *v1;
    uint32_t v2, v4, v6, v10;
    struct s_14370b470_36 *v3;
    uint64_t v5;
    struct s_14370b470_35 *v7;
    struct s_14370b470_33 *v8;
    struct s_14370b470_34 *v9;
    uint32_t local_1c;

    v1 = (struct s_14370b470_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (this->f0x18_8 != 1) {
        v3 = (struct s_14370b470_36 *)sub_144f68b80(v2);
        if (v3 == NULL) {
            return 0;
        }
        v4 = this->f0x14_32;
        if (v4 != 0) {
            v5 = v4;
        } else {
            sub_140019da0(v3->f0xcc00_32, &local_1c);
            v5 = local_1c;
        }
        v6 = *(uint32_u *)sub_140081740(v3, v5);
        v7 = (struct s_14370b470_35 *)sub_1452fb8a0(v6, this->f0x19_8);
    } else {
        v8 = (struct s_14370b470_33 *)sub_144ef6310(v2);
        if (v8 == NULL) {
            return 0;
        }
        v9 = (struct s_14370b470_34 *)sub_144fce000(v8->f0x14_32);
        if (v9 == NULL) {
            return 0;
        }
        v10 = v9->f0x88_32;
        if ((uint8_t)sub_1403f15c0(v9->f0x58_32, v10) == 0) {
            return 0;
        }
        v7 = (struct s_14370b470_35 *)sub_144fcdfb0(v10);
    }
    if (v7 != NULL && v7->f0x2b58_32 == 1) {
        return (v7->f0xb270_8 & 8) >> 3;
    }
    return 0;
}
