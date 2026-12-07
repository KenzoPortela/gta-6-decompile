#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143bfe0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/audio/audio_143bfe160.h"

void sub_143bfe0d0(struct s_143bfe0d0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_143bfe0d0_32 *v2;
    uint32_t v3;
    uint8_t local_30[8];
    uint8_t local_28[32];

    if (a1->f0x28_32 != a2) {
        a1->f0x28_32 = a2;
    }
    v1 = sub_1403503d0(a1->f0x8_64);
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_30 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        *(uint32_u *)&local_30[4] = a2;
        *(ptr_u *)local_28 = local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_143bfe160;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_28);
    }
    return;
}
