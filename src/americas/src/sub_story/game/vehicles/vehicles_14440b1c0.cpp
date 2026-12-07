#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14440b1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14440b150.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

uint64_t class_146610910::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440b1c0_32 *v1;
    uint32_t v2, v5;
    struct s_14440b1c0_33 *v3;
    struct s_14440b1c0_34 *v4;

    v1 = (struct s_14440b1c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e725b0(v2) != 0) {
        v3 = (struct s_14440b1c0_33 *)sub_144da10f0(v2);
        if (v3 != NULL) {
            v4 = (struct s_14440b1c0_34 *)sub_145203960(((void *)(v3->f0x650_64)), ((void *)(v3->f0x660_64)), 221, 1);
            if (v4 != NULL) {
                v5 = ((int32_t)(v4->f0xd0_32 << 7) >> 25) - 10;
                return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 < 3);
            }
        }
    }
    return 0;
}
