#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bec0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_142bea710.h"
#include "americas/src/sub_story/game/task/ai_143bec150.h"

uint64_t class_14633f070::vf3(struct s_143bec0c0_1 *a2)
{
    struct s_143bec0c0_32 *v1;
    uint8_t v2;
    struct s_143bec0c0_33 *v3;
    uint32_t v4, v5;
    uint8_t local_28[8];
    uint8_t local_20[32];

    v1 = (struct s_143bec0c0_32 *)a2->f0x8_64;
    v2 = v1->f0x30_8;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_28 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v5 = this->f0x8_32;
    *(ptr_u *)local_20 = local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_143bec150;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint32_u *)&local_28[4] = v5;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}
