#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442fe8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1442fe8d0(struct class_1465c8b40 *a1, void *a2)
{
    struct s_1442fe8d0_34 *v1;
    uint32_t v2;
    uint128_t v3;
    struct class_14665a300 *v4;
    struct class_146714550 *v5;
    uint64_t v6, v8, v9, v10;
    struct s_1442fe8d0_33 *v7;
    uint8_t local_60[60];

    if (a1->f0x58_32 != 4) {
        return;
    }
    if (a1->f0x56_16 != 0) {
        v1 = (struct s_1442fe8d0_34 *)sub_14540d1f0(*(uint32_u *)(a1->f0x38_64 + 32));
        if (v1 != NULL) {
            if (v1->f0x30_8 == 3) {
                v2 = v1->f0x9c_32;
                if ((uint8_t)sub_144dd11b0(v2) != 0) {
                    if (((uint64_t)(sub_144de6230(v2))) == (uint64_t)a2) {
                        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_14ab767b8);
                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                *(uint64_u *)&g_14ab767a0 = 0;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                sub_1455db934(&g_14ab767b8);
                            }
                        }
                        v3 = *(uint128_u *)&g_14ab767a0;
                        *(uint64_u *)&local_60[48] = *(uint64_u *)&g_14ab767b0;
                        *(uint128_u *)&local_60[32] = v3;
                        *(ptr_u *)local_60 = local_60;
                        *(uint32_u *)&local_60[8] = 5;
                        *(uint32_u *)&local_60[24] = 0;
                        *(uint8_t *)&local_60[28] = 0;
                        *(uint64_u *)&local_60[16] = 0xffffffff00000000;
                        *(uint32_u *)&local_60[56] = 0;
                        sub_1451eda70(((struct s_1403315c0_1 *)(local_60)));
                        if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) != 0) {
                            if ((uint8_t)sub_140332520(v1, ((struct s_1403315c0_1 *)(local_60))) != 0) {
                                v4 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
                                v5 = (struct class_146714550 *)sub_140871a00();
                                if (v5 == NULL) {
                                    v6 = v1->f0x9c_32;
                                    v5 = NULL;
                                } else {
                                    ((struct class_146209880 *)((struct class_146209880 *)v5))->ctor();
                                    v5->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                                    v5->f0x10_32 = 344;
                                    v5->f0xa0_16 = 0;
                                    v5->f0xa8_64 = (uint64_t)v4;
                                    v6 = v1->f0x9c_32;
                                }
                                sub_140871790(v6, v5);
                            }
                        }
                    }
                }
            }
        }
    }
    sub_144e71130(a1->f0x50_32);
    a1->f0x56_16 = 0;
    a1->f0x58_32 = 0;
    v7 = (struct s_1442fe8d0_33 *)a1->f0x38_64;
    if (v7 != NULL) {
        memset(v7, 0, (uint32_t)a1->f0x54_16 << 6);
        if (a1->f0x54_16 != 0) {
            v8 = 0;
            v9 = 42;
            do {
                v8 = v8 + 1;
                v10 = a1->f0x38_64 + v9;
                *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                *(uint8_t *)v10 = 0;
                *(uint16_u *)(v10 - 2) = 0xffff;
                v9 = v9 + 64;
            } while (v8 < a1->f0x54_16);
        }
    }
    return;
}
