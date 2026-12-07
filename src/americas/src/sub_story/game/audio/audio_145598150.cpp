#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145598150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_14034d770.h"
#include "americas/src/sub_story/game/network/network_1420e96d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

int8_t class_146608150::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145598150_32 *v1;
    struct s_145598150_33 *v2;
    uint64_t v3, v5, v7;
    uint8_t v4, v6;

    v1 = (struct s_145598150_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145598150_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144f14c70(v2->f0x14_32, 1);
    v4 = this->f0x14_8;
    v5 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v4);
    if ((uint8_t)v3 == 0 && v4 != 0) {
        v5 = sub_144eada80(v2, 1);
    }
    v6 = this->f0x15_8;
    if (((uint8_t)v5 & v6) == 1) {
        v7 = sub_14034d770(v2, 1);
        return (uint8_t)v7 ^ 1;
    }
    return (uint8_t)v5 & (v6 ^ 1);
}
