#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143468050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_143468160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

void sub_143468050(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v7, v9, v10;
    uint64_t v3, v5, v11;
    struct s_143468050_32 *v4;
    struct s_143468050_33 *v8;
    uint8_t local_50[20];
    uint8_t local_38[32];

    if (a1 != 0) {
        v1 = a2 & 0x1ffff;
        v2 = a2 >> 22;
        v3 = ((uint64_t)((a2 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v4 = *(ptr_u *)v3;
        v5 = (uint64_t)v1 << 2;
        v6 = *(uint32_u *)(v4->f0x28_64 + v5);
        v7 = v4->f0x30_32;
        if (*(uint8_t *)((((((v6 >> 17) & 0x3ff) ^ v2) | ((v6 & v7) ^ v7)) == 0 ? v4->f0x8_32 * v1 + v4->f0x0_64 : 0) + 48) == 3) {
            v8 = *(ptr_u *)v3;
            v9 = *(uint32_u *)(v8->f0x28_64 + v5);
            v10 = v8->f0x30_32;
            v11 = ((((v9 >> 17) & 0x3ff) ^ v2) | ((v9 & v10) ^ v10)) == 0 ? v1 * v8->f0x8_32 + v8->f0x0_64 : 0;
            if ((uint8_t)sub_144e52850(*(uint32_u *)(v11 + 156)) == 0) {
                *(ptr_u *)local_38 = local_50;
                *(ptr_u *)&local_38[8] = (void *)sub_143468160;
                *(uint64_u *)local_50 = v11;
                *(uint64_u *)&local_50[8] = a1;
                *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
                *(uint32_u *)&local_50[16] = 1000;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_38);
            }
        }
    }
    return;
}
