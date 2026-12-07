#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7aff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_142dca6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7b080.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void sub_144c7aff0(struct s_144c7aff0_0 *a1, uint8_t a2)
{
    struct s_144c7aff0_32 *v1;
    struct s_144c7aff0_33 *v2;
    uint32_t v3, v4;
    uint8_t local_30[8];
    uint8_t local_28[32];

    if (a1 != NULL) {
        v1 = (struct s_144c7aff0_32 *)sub_144dd0bd0(a1->f0x110_32);
        if (v1 != NULL) {
            if (v1->f0x30_8 == 2) {
                v2 = *(ptr_u *)&g_14abbe8c8;
                v3 = (uint32_t)(((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
                v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
                *(uint8_t *)local_30 = a2;
                *(ptr_u *)local_28 = local_30;
                *(uint32_u *)&local_30[4] = v4 | v3;
                *(ptr_u *)&local_28[8] = (void *)sub_144c7b080;
                *(ptr_u *)&local_28[16] = (void *)sub_142dca6d0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_140242550(local_28);
            }
        }
    }
    return;
}
