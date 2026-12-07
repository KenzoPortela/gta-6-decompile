#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e2520.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1424e2910.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f7a0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

uint64_t class_1461f7650::vf101(uint32_t a2, uint128_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1424e2520_32 *v1;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (struct s_1424e2520_32 *)sub_144da0df0(this->f0x9c_32);
    if (v1 == NULL || (v1->f0x28_8 & 6) == 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)this))->vf101(a2, a3, a4, a5, a6);
        v1 = (struct s_1424e2520_32 *)sub_144e2a2d0(this->f0x9c_32);
        if (v1 != NULL) {
            *(ptr_u *)local_48 = &local_50;
            *(ptr_u *)&local_48[8] = (void *)sub_1424e2910;
            local_50 = (uint64_t)v1;
            *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            v1 = (struct s_1424e2520_32 *)sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_48)));
        }
    }
    return (uint64_t)v1;
}
