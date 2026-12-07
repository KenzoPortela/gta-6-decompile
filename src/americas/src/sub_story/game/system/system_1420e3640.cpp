#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420e3640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

uint64_t class_146614210::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e3640_32 *v1;
    struct s_1420e3640_33 *v2;
    uint32_t v3;

    v1 = (struct s_1420e3640_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e3640_33 *)sub_144fc0920(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ~v2->f0xe0_32 & this->f0x14_32;
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
        }
    }
    return 0;
}
