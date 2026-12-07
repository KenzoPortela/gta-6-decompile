#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e46770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145347f80.h"

int32_t class_146622350__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_145e46770_32 *v1;
    uint32_t v2;

    v1 = (struct s_145e46770_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140903d60() == 0) {
        return 0;
    }
    if ((uint8_t)sub_145347f80(v1, 0) != 0) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        if ((*(uint8_t *)(sub_144da6540(v2) + 4105) & 8) != 0) {
            return 0;
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}
