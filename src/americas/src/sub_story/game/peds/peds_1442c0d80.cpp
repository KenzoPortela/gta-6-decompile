#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c0d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1442c0d80(void *a1)
{
    uint128_t v1;
    struct class_14665a300 *v2;
    struct class_146714550 *v3;
    struct s_1442c0d80_33 *v4;
    uint8_t local_58[60];

    if ((uint8_t)sub_14506d5a0(*(uint32_u *)(*(uint64_u *)a1 + 156)) == 0) {
        return;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_58[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_58[32] = v1;
    *(ptr_u *)local_58 = local_58;
    *(uint32_u *)&local_58[8] = 5;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint32_u *)&local_58[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(*(uint64_u *)a1)), ((struct s_1403315c0_1 *)(local_58))) == 0) {
        return;
    }
    v2 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
    v3 = (struct class_146714550 *)sub_140871a00();
    if (v3 == NULL) {
        v4 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
        v3 = NULL;
    } else {
        ((struct class_146209880 *)((struct class_146209880 *)v3))->ctor();
        v3->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v3->f0x10_32 = 344;
        v3->f0xa0_16 = 0;
        v3->f0xa8_64 = (uint64_t)v2;
        v4 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    }
    sub_140871790(v4->f0x9c_32, v3);
    return;
}
