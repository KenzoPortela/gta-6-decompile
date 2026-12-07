#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1433f9bf0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/scene/scene_145306060.h"

void class_146401a80::vf8(uint8_t a2)
{
    struct s_1433f9bf0_33 *v1;
    uint32_t local_14;

    if (a2 == 3) {
        v1 = (struct s_1433f9bf0_33 *)sub_145306060(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 3);
        local_14 = 0xbf800000;
        sub_145146ab0(((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + (uint64_t)v1->f0x78_32 * 48 + 128)), 0xffc458bc, &local_14);
        this->f0x40_32 = local_14;
    }
    return;
}
