#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7e860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_14119f150.h"
#include "americas/src/sub_story/game/animation/animation_142b7ea50.h"

void sub_142b7e860(struct s_142b7e860_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_142b7e860_32 *v2;
    uint32_t v3, v4;
    uint8_t local_28[8];
    uint8_t local_20[32];

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    *(uint32_u *)local_28 = a2;
    *(uint32_u *)&local_28[4] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((v4 << 5) & 0xffc00000);
    *(ptr_u *)local_20 = local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142b7ea50;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(17, local_20);
    return;
}
