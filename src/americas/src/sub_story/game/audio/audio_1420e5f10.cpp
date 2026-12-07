#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e5f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1420e5ed0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

int32_t class_14660ef90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e5f10_32 *v1;
    struct s_1420e5f10_33 *v2;
    uint32_t v3;

    v1 = (struct s_1420e5f10_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e5f10_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_32;
    if ((uint8_t)sub_144f14c70(v2->f0x14_32, v3) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    if (this->f0x18_8 == 1) {
        return sub_144eada80(v2, v3);
    }
    return 0;
}
