#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426b6ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/animation/animation_1413753c0.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc2dd0.h"

void sub_1426b6ba0(struct s_1426b6ba0_0 *a1)
{
    struct s_145cc2dd0_3 *v1;
    struct s_1450cb0e0_0 *v2;
    uint128_t local_1a8;
    uint8_t local_190[56];
    uint64_t local_158;
    uint64_t local_58;

    v1 = (struct s_145cc2dd0_3 *)a1->f0x20_64;
    local_1a8 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    ((struct class_146289f30 *)((struct class_146289f30 *)&local_158))->ctor_3(((struct s_1400016d0_33 *)(a1->f0x0_64)), &local_1a8, v1);
    sub_1413753c0(((struct class_1467149b0 *)(&local_158)), 1);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
    local_158 = (uint64_t)&g_1467149b0;
    v2 = (struct s_1450cb0e0_0 *)local_58;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &local_58);
    }
    local_58 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
    return;
}
