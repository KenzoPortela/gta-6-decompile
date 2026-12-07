#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141936440.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_141936070.h"
#include "americas/src/sub_story/game/system/system_1419364d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141936440(struct class_14669fb60 *a1, struct s_141936440_1 *a2)
{
    uint8_t local_3bb8[64];
    uint64_t local_3b78;
    uint8_t local_3b68[15176];

    __chkstk();
    sub_14521d3d0(((struct s_140034e90_1 *)(local_3bb8)), ((struct s_140075a70_38 *)(*(uint64_u *)(a2->f0x10_64 + 136))), 0, 0, 1);
    ((struct class_14669a080 *)((struct class_14669a080 *)&local_3b78))->ctor(a2, ((struct s_140034e90_1 *)(local_3bb8)));
    sub_1419364d0(((struct class_146696f80 *)(&local_3b78)), ((struct s_1419364d0_1 *)(((char *)((void *)a1)) + 48)));
    local_3b78 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b68);
    sub_144e3f350(((struct s_140034e90_1 *)(local_3bb8)));
    return;
}
