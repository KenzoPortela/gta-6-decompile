#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145598110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1420e7d90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660ae50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145598110_32 *v1;
    uint32_t v2;

    v1 = (struct s_145598110_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = this->f0x14_32;
        if (v2 <= 2) {
            return v1->f0x30_8 == (uint8_t)((uint32_t)0x20403 >> ((uint8_t)(v2 << 3) & 0x1f));
        }
    }
    return 0;
}
