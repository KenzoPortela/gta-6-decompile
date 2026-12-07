#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140346aa0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001be40.h"
#include "americas/src/sub_story/game/camera/camera_14001bf60.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/task/ai_14014ba30.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/physics/physics_1409e4810.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/stats/stats_1450655e0.h"
#include "americas/src/sub_story/game/physics/physics_1455a2f90.h"

uint64_t sub_140346aa0(struct s_140346aa0_0 *a1, struct s_1450655e0_1 *a2)
{
    void *v1;
    struct s_140346aa0_32 *v2, *v5, *v8, *v12;
    uint64_t v3, v4, v6, v7, v9, v10, v11, v13, v14;
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint64_t local_70;
    uint8_t local_50[16];

    v1 = ((char *)((void *)a1)) + 0x5e90;
    if ((uint8_t)sub_144df8360(v1, 2) != 0) {
        v2 = (struct s_140346aa0_32 *)a1->f0x20_64;
        v3 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v2->f0x3b30_64)), 2);
        ((struct class_146698d80 *)((struct class_146698d80 *)&local_70))->ctor(v2, (uint8_t)v3, 0);
        local_70 = (uint64_t)&g_14669b250;
        v4 = sub_1409e4810(((struct s_140003730_35 *)(&local_70)));
        sub_14001bf60(((struct s_14001bf60_0 *)(&local_70)), ((struct s_14001b020_1 *)(local_b0)));
        VCALL(&local_70, 5)(&local_70, local_80);
        VCALL(&local_70, 4)(&local_70, local_90);
        VCALL(&local_70, 4)(&local_70, local_50);
        sub_14505ef20(((struct s_14001cf40_32 *)(local_50)), ((struct s_14001cf40_32 *)(local_a0)));
        ((struct class_14669ab70 *)((struct class_14669ab70 *)a1))->vf10(a2, ((struct s_14001cf40_32 *)(local_a0)), ((struct s_14001cf40_32 *)(local_90)), ((uint64_t)(local_80)), ((uint64_t)(local_b0)), (uint32_t)v4);
    }
    if ((uint8_t)sub_144df8360(v1, 3) != 0) {
        v5 = (struct s_140346aa0_32 *)a1->f0x20_64;
        v6 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v5->f0x3b30_64)), 3);
        ((struct class_146698d80 *)((struct class_146698d80 *)&local_70))->ctor(v5, (uint8_t)v6, 1);
        local_70 = (uint64_t)&g_14669b250;
        v7 = sub_1409e4810(((struct s_140003730_35 *)(&local_70)));
        sub_14001bf60(((struct s_14001bf60_0 *)(&local_70)), ((struct s_14001b020_1 *)(local_b0)));
        VCALL(&local_70, 5)(&local_70, local_80);
        VCALL(&local_70, 4)(&local_70, local_90);
        VCALL(&local_70, 4)(&local_70, local_50);
        sub_14505ef20(((struct s_14001cf40_32 *)(local_50)), ((struct s_14001cf40_32 *)(local_a0)));
        ((struct class_14669ab70 *)((struct class_14669ab70 *)a1))->vf10(a2, ((struct s_14001cf40_32 *)(local_a0)), ((struct s_14001cf40_32 *)(local_90)), ((uint64_t)(local_80)), ((uint64_t)(local_b0)), (uint32_t)v7);
    }
    if ((uint8_t)sub_144df8360(v1, 4) != 0) {
        v8 = (struct s_140346aa0_32 *)a1->f0x20_64;
        v9 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v8->f0x3b30_64)), 4);
        ((struct class_146698d80 *)((struct class_146698d80 *)&local_70))->ctor(v8, (uint8_t)v9, 0);
        local_70 = (uint64_t)&g_14669fe60;
        v10 = sub_1409e4810(((struct s_140003730_35 *)(&local_70)));
        sub_14001be40(((struct s_14001be40_0 *)(&local_70)), ((struct s_14001b020_1 *)(local_b0)));
        VCALL(&local_70, 6)(&local_70, local_80);
        VCALL(&local_70, 5)(&local_70, local_90);
        VCALL(&local_70, 4)(&local_70, local_a0);
        sub_1455a2f90(a1, a2, ((struct s_14001cf40_32 *)(local_a0)), ((struct s_14001cf40_32 *)(local_90)), ((uint64_t)(local_80)), ((uint64_t)(local_b0)), (uint32_t)v10);
    }
    v11 = sub_144df8360(v1, 5);
    if ((uint8_t)v11 != 0) {
        v12 = (struct s_140346aa0_32 *)a1->f0x20_64;
        v13 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v12->f0x3b30_64)), 5);
        ((struct class_146698d80 *)((struct class_146698d80 *)&local_70))->ctor(v12, (uint8_t)v13, 1);
        local_70 = (uint64_t)&g_14669fe60;
        v14 = sub_1409e4810(((struct s_140003730_35 *)(&local_70)));
        sub_14001be40(((struct s_14001be40_0 *)(&local_70)), ((struct s_14001b020_1 *)(local_b0)));
        VCALL(&local_70, 6)(&local_70, local_80);
        VCALL(&local_70, 5)(&local_70, local_90);
        VCALL(&local_70, 4)(&local_70, local_a0);
        v11 = sub_1455a2f90(a1, a2, ((struct s_14001cf40_32 *)(local_a0)), ((struct s_14001cf40_32 *)(local_90)), ((uint64_t)(local_80)), ((uint64_t)(local_b0)), (uint32_t)v14);
    }
    return v11;
}
