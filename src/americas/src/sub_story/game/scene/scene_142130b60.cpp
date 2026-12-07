#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142130b60.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1466a1b00::vf4(struct s_142130b60_1 *a2)
{
    struct s_142130b60_32 *v1;
    struct s_142130b60_33 *v2;
    void *v3;
    uint64_t local_3b68;
    uint8_t local_3b58[15176];

    __chkstk();
    v1 = (struct s_142130b60_32 *)a2->f0x8_64;
    v2 = (struct s_142130b60_33 *)v1->f0x3b50_64;
    if (v2 != NULL) {
        v1 = (struct s_142130b60_32 *)sub_14069fd50(((void *)(*(uint64_u *)(v2->f0x3b30_64 + 16))));
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_142130b60_32 *)sub_14069fde0(((void *)(*(uint64_u *)(v2->f0x3b30_64 + 16))));
            if ((uint8_t)(uint64_t)v1 == 0) {
                v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 56) + 152);
                ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b68))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(a2->f0x18_64)));
                sub_1408c8c30(((struct class_146696f80 *)(&local_3b68)), v2, 0);
                local_3b68 = (uint64_t)&g_146696f80;
                v1 = (struct s_142130b60_32 *)sub_144e2aa90(local_3b58);
            }
        }
    }
    return (uint64_t)v1;
}
