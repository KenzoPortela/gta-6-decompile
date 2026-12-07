#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14440b3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1a10.h"
#include "americas/src/sub_story/game/stats/stats_14440b360.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_146610790::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440b3f0_32 *v1;
    uint32_t v2;
    struct s_14440b3f0_33 *v3;
    struct s_14440b3f0_34 *v4;
    struct s_14440b3f0_35 *v5;

    v1 = (struct s_14440b3f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14440b3f0_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14440b3f0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x668_64)), 61);
    v5 = (struct s_14440b3f0_35 *)sub_144fa1860(v2);
    if (v5 != NULL && v4 != NULL) {
        if (((uint32_t)v5->f0xe58_64 & 0x100) != 0) {
            return sub_141ad1a90(v4->f0xd0_32, ((struct s_1408e6660_32 *)(v4->f0x498_64)));
        }
    }
    return 0;
}
