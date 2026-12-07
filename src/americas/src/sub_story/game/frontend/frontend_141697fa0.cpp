#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141697fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/frontend/frontend_141698030.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_14671db00::vf2(struct s_140241ae0_1 *a2)
{
    struct s_141697fa0_32 *v1;
    struct s_141697fa0_33 *v2;
    uint32_t v3;
    uint64_t local_18;

    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_18, this->f0x10_32, 1, 0);
    v1 = (struct s_141697fa0_32 *)local_18;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 2) {
        return 0;
    }
    v2 = (struct s_141697fa0_33 *)sub_1450fb340(v1->f0x110_32);
    if (v2 == NULL) {
        a2->f0x33_8 = 1;
    } else if ((uint8_t)sub_144e52850(v2->f0x9c_32) != 0) {
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_141698030(v2, 1, 0) != 0) {
            return v3;
        }
    }
    return 0;
}
