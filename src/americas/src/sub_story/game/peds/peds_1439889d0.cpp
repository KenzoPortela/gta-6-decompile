#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439889d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433db50.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1439889d0(struct s_1439889d0_0 *a1)
{
    struct s_143988a10_0 *v1;
    struct s_142d8f4c0_0 *v2;

    v1 = (struct s_143988a10_0 *)a1->f0x0_64;
    v2 = (struct s_142d8f4c0_0 *)sub_1450f21c0(*(uint32_u *)(a1->f0x8_64 + 156));
    sub_142d8f4c0(v2, 1);
    sub_143988a10(v1);
    return sub_142d8f4c0(v2, 0);
}

void sub_143988a10(struct s_143988a10_0 *a1)
{
    void *v1, *v3;
    uint128_t v2;
    struct class_14665a2a0 *v4;
    struct class_146714550 *v5;
    uint64_t v6;
    uint8_t v7;
    struct s_1407e3090_0 *v8;
    struct s_143988a10_34 *v9;
    uint32_t v10, v11;
    uint8_t local_8c[12];
    uint8_t local_80[60];
    uint8_t local_40[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v2 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_80[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_80[32] = v2;
    *(ptr_u *)local_80 = local_80;
    *(uint32_u *)&local_80[8] = 5;
    *(uint32_u *)&local_80[24] = 0;
    *(uint8_t *)&local_80[28] = 0;
    *(uint64_u *)&local_80[16] = 0xffffffff00000000;
    *(uint32_u *)&local_80[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
    v3 = ((char *)(v1)) + 156;
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)v3) != 0) {
        if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v1)), ((struct s_1403315c0_1 *)(local_80))) != 0) {
            v4 = (struct class_14665a2a0 *)sub_1417dfec0(100, 0xffffffff, -1.0f);
            v5 = (struct class_146714550 *)sub_140871a00();
            if (v5 == NULL) {
                v6 = *(uint32_u *)v3;
                v5 = NULL;
            } else {
                ((struct class_146209880 *)((struct class_146209880 *)v5))->ctor();
                v5->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                v5->f0x10_32 = 344;
                v5->f0xa0_16 = 0;
                v5->f0xa8_64 = (uint64_t)v4;
                v6 = *(uint32_u *)v3;
            }
            sub_140871790(v6, v5);
        }
    }
    v7 = *(uint8_t *)(((char *)(v1)) + 48);
    v8 = (struct s_1407e3090_0 *)sub_1453df200(v7);
    if (v8 != NULL) {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        *(ptr_u *)local_40 = local_8c;
        *(ptr_u *)&local_40[8] = (void *)sub_142fe2890;
        *(uint32_u *)&local_8c[4] = (((uint32_t)v7 & 0x1f) << 17) | v10 | ((v11 << 5) & 0xffc00000);
        *(ptr_u *)&local_40[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_8c[8] = 0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1407e3090(v8, ((struct s_1400016d0_33 *)(v1)), 0x86618e11, local_40);
    }
    sub_14433db50(((struct s_1400016d0_33 *)(v1)), 0xffffffff00000000);
    return;
}
