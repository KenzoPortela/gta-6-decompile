#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1433fcc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/scene/scene_145306060.h"

void class_146401b60::vf8(uint8_t a2)
{
    struct s_1433fcc30_33 *v1;
    uint8_t local_11;

    if (a2 == 3) {
        v1 = (struct s_1433fcc30_33 *)sub_145306060(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 3);
        local_11 = 0;
        sub_144e295e0(((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + (uint64_t)v1->f0x78_32 * 48 + 128)), 0x580a8cbf, &local_11);
        this->f0x120_8 = (this->f0x120_8 & 0xfe) + local_11;
    }
    return;
}
