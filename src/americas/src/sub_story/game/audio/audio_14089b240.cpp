#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14089b240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_14089b2f0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"

int32_t class_1464f7610::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1450a0e20_0 *v1;
    struct s_14089b290_0 *v2;

    v1 = (struct s_1450a0e20_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_14089b290_0 *)sub_144e587b0(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    return sub_14089b290(v2, v1);
}

int32_t sub_14089b290(struct s_14089b290_0 *a1, struct s_1450a0e20_0 *a2)
{
    struct s_14089b290_32 *v1;
    uint64_t v2;
    uint32_t v3;

    if ((uint8_t)sub_14089b2f0(a2, a1->f0x9c_32, 0) == 0) {
        return 0;
    }
    v1 = (struct s_14089b290_32 *)a1->f0x20_64;
    if (v1 == NULL || (v1->f0x41a_8 & 8) == 0) {
        v2 = sub_1450a0e20(a2, 0);
        v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    } else {
        v3 = 0;
    }
    return v3;
}
