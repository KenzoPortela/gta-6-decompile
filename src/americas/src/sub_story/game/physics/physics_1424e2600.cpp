#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e2600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1424e2890.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

uint64_t class_1461f7650::vf133()
{
    struct s_1424e2600_32 *v1;
    struct s_1424e2600_33 *v2;
    uint32_t v3;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = (struct s_1424e2600_32 *)sub_144f855e0(this->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 2) == 0) {
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v3 = (uint32_t)(((uint64_t)this - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            local_2c = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            *(ptr_u *)local_28 = &local_2c;
            *(ptr_u *)&local_28[8] = (void *)sub_1424e2890;
            *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            v1 = (struct s_1424e2600_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
    }
    return (uint64_t)v1;
}
