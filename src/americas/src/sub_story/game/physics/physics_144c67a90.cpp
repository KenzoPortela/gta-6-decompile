#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c67a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_146705830::vf18()
{
    struct s_144c67a90_33 *v1;
    uint32_t v2;
    uint64_t local_10;

    if ((this->f0x8a_8 & 1) != 0) {
        return 1;
    }
    if (*(uint64_u *)(this->f0x8_64 + 64) == 0) {
        return 1;
    }
    sub_1451011c0(this, &local_10);
    v1 = (struct s_144c67a90_33 *)local_10;
    if (v1 == NULL || (v1->f0x21_8 & 1) == 0) {
        v2 = 1;
    } else {
        if ((uint8_t)sub_140240560(v1) != 0) {
            if ((uint8_t)sub_144894700(v1) == 0) {
                return 1;
            }
        }
        v2 = 0;
    }
    return v2;
}
