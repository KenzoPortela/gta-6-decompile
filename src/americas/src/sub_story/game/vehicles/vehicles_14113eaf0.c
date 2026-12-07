#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113eaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/task/ai_143c7c1f0.h"

void sub_14113eaf0(struct s_14113eaf0_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_14113eaf0_32 *v2;
    struct s_14113eaf0_33 *v3;
    uint32_t v4, v5, v6;
    uint8_t local_28[8];
    uint8_t local_20[32];

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = *(ptr_u *)&g_14a02ceb8;
    v4 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000;
    *(uint32_u *)local_28 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    *(ptr_u *)local_20 = local_28;
    *(uint32_u *)&local_28[4] = v6 | v5;
    *(ptr_u *)&local_20[8] = (void *)sub_143c7c1f0;
    *(ptr_u *)&local_20[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_20);
    return;
}
