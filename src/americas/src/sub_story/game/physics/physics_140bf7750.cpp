#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bf7750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1466203b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140bf7790_1 *v1;

    v1 = (struct s_140bf7790_1 *)sub_144e6ea20(a2, this->f0x14_32);
    return sub_140bf7790(((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x10_32))), v1, 1);
}

int8_t sub_140bf7790(struct s_144f3ec20_0 *a1, struct s_140bf7790_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;

    if (((a2 == NULL) | (a1 == NULL)) == 0 && a2->f0x30_8 == 4) {
        v1 = ((uint64_t)(sub_144f3ec20(a1, a3)));
        v2 = v1 == (uint64_t)a2;
    } else {
        v2 = 0;
    }
    return v2;
}
