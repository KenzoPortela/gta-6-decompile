#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b36e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_144717130.h"

void sub_141b36e40(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10;
    struct s_141b36e40_32 *v2;
    struct s_141b36e40_33 *v5;
    void *v7;
    uint8_t local_30[8];
    uint8_t local_28[32];

    if (a1 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)((a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    if (a2 == 0x1ffff) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abbe8c8;
        v6 = a2 & 0x1ffff;
        v7 = (void *)v5->f0x28_64;
        v8 = *(uint32_u *)(v7 + ((uint64_t)v6 << 2));
        if ((~v8 & v5->f0x30_32) != 0) {
            v4 = 0x1ffff;
        } else if ((v8 & 0x7fe0000) != (a2 & 0xfffe0000) || v5->f0x0_64 == 0) {
            v4 = 0x1ffff;
        } else {
            v9 = v5->f0x8_32;
            v10 = (v6 * v9 / v9) & 0x1ffff;
            v4 = (*(uint32_u *)(v7 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
    }
    *(uint32_u *)local_30 = v1;
    *(uint32_u *)&local_30[4] = v4;
    *(ptr_u *)local_28 = local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_1447176f0;
    *(ptr_u *)&local_28[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_28);
    return;
}
