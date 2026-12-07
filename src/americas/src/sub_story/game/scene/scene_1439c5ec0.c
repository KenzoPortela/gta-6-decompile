#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c5ec0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/scene/scene_1439c5fb0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

void sub_1439c5ec0(struct s_1439c5ec0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1439c5ec0_32 *v3;
    uint64_t v4;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_1439c5ec0_32 *)sub_144fa1860(v2);
    v4 = sub_144e371c0(v2);
    sub_140c58fe0((void *)a1 + 4256, *(uint32_u *)(v4 != 0 ? v4 + 84 : (uint64_t)&g_14abbef4c));
    if ((v3->f0xe66_8 & 0x40) == 0) {
        if (sub_145451d80(a1) != 0) {
            *(ptr_u *)local_40 = &local_48;
            *(ptr_u *)&local_40[8] = (void *)sub_1439c5fb0;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            local_48 = (uint64_t)v1;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(5, local_40);
        }
    }
    if ((int8_t)a1->f0x17e9_8 >= 0) {
        if ((uint8_t)sub_140b733e0(a1->f0x17b8_32, v1) != 0) {
            sub_140d00510(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1656), a1);
        }
    }
    return;
}
