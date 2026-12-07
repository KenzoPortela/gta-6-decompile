#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e5320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_146610490::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e5320_32 *v1;
    uint32_t v2, v6;
    struct s_1420e5320_33 *v3;
    uint64_t v4;
    struct s_1420e5320_36 *v5;
    struct s_1420e5320_37 *v7;

    v1 = (struct s_1420e5320_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1420e5320_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (uint32_t)*(uint64_u *)(sub_144fa1860(v2) + 3672) & 8;
    if ((((uint32_t)*(uint64_u *)(sub_144fa1860(v2) + 3672) & 0x100) | v4) == 0) {
        return 0;
    }
    v5 = (struct s_1420e5320_36 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x668_64)), 61);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0xd0_32 & 0x1fc0000;
    if (v6 == 0 || (v6 == 0xc0000 && this->f0x18_8 != 0) || this->f0x19_8 == 1) {
        v7 = (struct s_1420e5320_37 *)v5->f0x488_64;
        return v7->f0x1c4_f32 >= this->f0x14_f32;
    }
    return 0;
}
