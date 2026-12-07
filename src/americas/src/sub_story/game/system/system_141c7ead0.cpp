#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c7ead0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1408f6170.h"
#include "americas/src/sub_story/game/scene/scene_140b39d40.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/scene/scene_14159c4d0.h"
#include "americas/src/sub_story/game/system/system_141c7eba0.h"
#include "americas/src/sub_story/game/system/system_141c7ebc0.h"
#include "americas/src/sub_story/game/scene/scene_141c7ebe0.h"
#include "americas/src/sub_story/game/system/system_141c7ec10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c80.h"

void class_1465eaa20::sub_141c7ead0(struct s_14013b5a0_40 *a2)
{
    struct class_1465e78c0 *v1, *v2;
    uint32_t local_24;

    v1 = (struct class_1465e78c0 *)this->f0x60_64;
    if (v1 == NULL) {
        v1 = (struct class_1465e78c0 *)sub_144f97130(32);
        if (v1 != NULL) {
            ((struct class_1465e78c0 *)(v1))->ctor();
        }
        this->f0x60_64 = (uint64_t)v1;
    }
    sub_141c7eba0(&local_24, a2->f0x0_32);
    v1->f0x8_32 = local_24;
    sub_141c7ebc0(&local_24, a2->f0x4_32);
    *(uint32_u *)(this->f0x60_64 + 12) = local_24;
    sub_1408f62c0(&local_24, a2->f0x14_32);
    *(uint32_u *)(this->f0x60_64 + 28) = local_24;
    if (a2->f0x4_32 == 1) {
        sub_140b39dd0(&local_24, a2->f0x8_32);
        *(uint32_u *)(this->f0x60_64 + 16) = local_24;
        sub_145077d90(&local_24, a2->f0xc_32, a2->f0x10_32);
        v2 = (struct class_1465e78c0 *)this->f0x60_64;
        sub_141c7ec10(local_24, ((char *)((void *)v2)) + 20, ((char *)((void *)v2)) + 24);
    }
    return;
}
