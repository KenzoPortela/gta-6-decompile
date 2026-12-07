#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420496e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1464f1c70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420496e0_32 *v1;
    uint64_t v2;
    struct s_1420496e0_33 *v3;
    uint32_t v4;

    v1 = (struct s_1420496e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1420496e0_33 *)sub_144e59150(v1->f0x9c_32);
        v4 = ~v3->f0x3c_32 & this->f0x14_32;
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
    }
    return v2;
}
