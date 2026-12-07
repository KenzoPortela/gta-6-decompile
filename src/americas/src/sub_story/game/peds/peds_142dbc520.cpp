#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbc520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/task/ai_141f9de60.h"
#include "americas/src/sub_story/game/scene/scene_141f9ed70.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142dbc520(struct s_142dbc520_0 *a1, uint128_t a2, struct s_142dbc520_2 *a3)
{
    struct s_142dbc520_2 *v1, *v7;
    void *v2, *v3;
    struct s_142d81860_0 *v4;
    uint128_t v5, v10;
    bool v6;
    struct s_144e43940_1 *v8;
    uint64_t v9, v11, v14, v15;
    struct class_14665a300 *v12;
    struct class_146714550 *v13;
    uint64_t local_330;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[24];
    uint8_t local_2f0[24];
    uint64_t local_2d8;
    uint8_t local_228[60];
    uint8_t local_1e8[24];
    uint8_t local_108[176];

    v1 = (struct s_142dbc520_2 *)a1->f0x8e8_64;
    if (((v1 == NULL) | ((a1->f0x11_8 & 8) == 0)) != 0) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 156;
    v4 = (struct s_142d81860_0 *)sub_1450f21c0(*(uint32_u *)v3);
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v5 = *(uint128_u *)&g_14ab767a0;
    v6 = a3 == NULL;
    v7 = v6 ? v1 : a3;
    *(uint64_u *)&local_1e8[16] = *(uint64_u *)&g_14ab767b0;
    *(uint128_t *)local_1e8 = v5;
    v8 = (struct s_144e43940_1 *)v7->f0x38_64;
    if (v8 == NULL) {
        local_2d8 = 0xffffffff00000000;
    } else {
        sub_144e43930(v8, ((struct s_14016a100_0 *)(&local_2d8)));
    }
    v9 = local_2d8;
    v10 = *(uint128_t *)local_1e8;
    *(ptr_u *)local_228 = local_228;
    *(uint32_u *)&local_228[8] = 5;
    *(uint32_u *)&local_228[24] = 0;
    *(uint8_t *)&local_228[28] = 0;
    *(uint64_u *)&local_228[16] = v9;
    v11 = *(uint64_u *)&local_1e8[16];
    *(uint128_u *)&local_228[32] = v10;
    *(uint64_u *)&local_228[48] = v11;
    *(uint32_u *)&local_228[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_228)));
    if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v2)), ((struct s_1403315c0_1 *)(local_228))) != 0) {
        sub_142d81860(v4, v1, 1.0f, 0, 0xffffffff00000000);
        sub_142d8f4c0(((struct s_1400643a0_34 *)(v4)), 1);
        if ((uint8_t)sub_14506d5a0(*(uint32_u *)v3) != 0) {
            v12 = (struct class_14665a300 *)sub_1446310d0(100, 0xffffffff, -1.0f, 0);
            v13 = (struct class_146714550 *)sub_140871a00();
            if (v13 == NULL) {
                v14 = *(uint32_u *)v3;
                v13 = NULL;
            } else {
                ((struct class_146209880 *)((struct class_146209880 *)v13))->ctor();
                v13->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                v13->f0x10_32 = 344;
                v13->f0xa0_16 = 0;
                v13->f0xa8_64 = (uint64_t)v12;
                v14 = *(uint32_u *)v3;
            }
            sub_140871790(v14, v13);
        }
    }
    if (as_f32((uint32_t)a2) > 0.0f) {
        sub_14016a100(((struct s_14016a100_0 *)(&local_330)), ((struct s_1400016d0_33 *)(v2)), 0x8133de19);
        sub_140295de0(local_2f0);
        ((struct class_146209ce0 *)((struct class_146209ce0 *)local_1e8))->ctor_2(v7, *(uint32_u *)&g_14abbef40, ((struct s_140001830_35 *)(local_2f0)));
        v15 = local_330;
        local_318 = 0;
        sub_140295de0(local_308);
        sub_141f9de60(((struct s_14128f0b0_0 *)(&local_2d8)), v7, a2, ((struct s_140001830_35 *)(local_308)), v15, 1, ((uint64_t)(&local_318)));
        local_328 = 0;
        sub_141f9ed70(((struct s_14128f0b0_0 *)(&local_2d8)), v2, ((struct s_14128f0b0_3 *)(local_108)), 0, 0x7f7fffff, 0, ((uint64_t)(&local_328)));
        sub_140557e50(((struct class_146209880 *)(local_1e8)));
    }
    if (!v6 && a3->f0x30_8 == 3) {
        if ((uint8_t)sub_144e52860(a3->f0x9c_32) != 0) {
            sub_1414029f0(((struct s_1400016d0_33 *)(v2)), 47, a3);
        }
    }
    return;
}
