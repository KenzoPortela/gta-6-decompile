#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443e71e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9ab0.h"
#include "americas/src/sub_story/game/peds/peds_1443e7170.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146620710::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e71e0_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v5;

    v1 = (struct s_1443e71e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x18_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = sub_1415b9ab0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, this->f0x14_32, 0, 0, 0, 0, 0);
        if ((uint8_t)v4 != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v3 = this->f0x18_8;
    }
    if ((v3 & 1) != 0 || this->f0x19_8 == 1) {
        v5 = sub_1415b9ab0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, this->f0x14_32, 0, 0, 0, 1, 0);
        return v5;
    }
    return 0;
}
