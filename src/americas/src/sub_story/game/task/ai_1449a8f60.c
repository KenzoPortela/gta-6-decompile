#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a8f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113af50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113af80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

void sub_1449a8f60(struct class_1466a6a90 *a1, void *a2)
{
    struct s_1449a8f60_32 *v1;
    uint32_t v2;
    uint8_t local_3c[40];

    if ((uint32_t)sub_144dc06c0(a1->f0x3d0_32) >= 251) {
        a1->f0x3d0_32 = *(uint32_u *)&g_14abbef40;
        sub_14113af50(local_3c);
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_3c = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        *(uint8_t *)&local_3c[4] = *(uint8_t *)&local_3c[4] & 0xfc;
        *(uint32_u *)&local_3c[36] = 0x2710;
        *(uint64_u *)&local_3c[20] = 0x4120000042700000;
        sub_14113af80(local_3c, 0);
    }
    return;
}
