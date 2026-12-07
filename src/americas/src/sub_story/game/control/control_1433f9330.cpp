#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1433f9330.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/scene/scene_145306060.h"

void class_146401cd0::vf8(uint8_t a2)
{
    struct s_1433f9330_33 *v1;
    uint8_t local_11;

    if (a2 == 3) {
        v1 = (struct s_1433f9330_33 *)sub_145306060(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 3);
        local_11 = 0;
        sub_144e295e0(((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + (uint64_t)v1->f0x78_32 * 48 + 128)), 0x6bc71960, &local_11);
        this->f0x20_8 = (this->f0x20_8 & 0xfd) | (local_11 << 1);
    }
    return;
}
