#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140890750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/audio/audio_143d44ca0.h"

void sub_140890750(void *a1, uint8_t a2)
{
    struct s_140890750_32 *v1;
    uint32_t v2, v3;
    uint8_t local_28[5];
    uint8_t local_20[32];

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
    *(ptr_u *)local_20 = local_28;
    *(uint32_u *)local_28 = v3 | v2;
    *(uint8_t *)&local_28[4] = a2;
    *(ptr_u *)&local_20[8] = (void *)sub_143d44ca0;
    *(ptr_u *)&local_20[16] = (void *)sub_142533cd0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_20);
    return;
}
