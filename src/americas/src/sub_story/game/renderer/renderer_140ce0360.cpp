#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_1401f6130.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/system/system_140a1c290.h"
#include "americas/src/sub_story/game/system/system_140c9e330.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1465f43a0::vf6()
{
    uint64_t local_18;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140ce03d0(((struct s_140a1c290_34 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))));
    QueryPerformanceCounter(&local_18);
    this->f0x10_64 = local_18;
    return 1;
}

void sub_140ce03d0(struct s_140ce03d0_0 *a1)
{
    struct s_140ce03d0_33 *v1;
    int32_t v2;
    uint64_t v3, v5, v8;
    struct s_140ce03d0_34 *v4;
    uint8_t v6;
    struct s_144fc69b0_1 *v7;
    struct s_140ce03d0_36 *v9, *v12, *v17;
    struct s_140ce03d0_37 *v10;
    uint16_t v11, v14;
    struct s_140ce03d0_38 *v13;
    struct s_140ce03d0_39 *v15;
    struct s_140ce03d0_40 *v16;
    uint8_t local_20[8];

    sub_142483f40();
    v1 = ((struct s_1401d85a0_41 *)(*(ptr_u *)&g_14760aee0));
    QueryPerformanceCounter(local_20);
    v1->f0x8_64 = *(uint64_u *)local_20;
    v2 = *(uint32_u *)&g_14a943a10;
    if (v2 >= 0) {
        if (*(uint64_u *)(g_14a943a18 + ((int64_t)v2 << 3)) != 0) {
            v3 = v1->f0x10_64;
            v4 = ((struct s_140a1c290_35 *)(*(ptr_u *)(g_14a943a18 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3))));
            v5 = v4->f0x48_64 + (uint32_t)v3;
            if (*(uint8_t *)v5 == 0) {
                if (a1->f0xc_8 == 1) {
                    v4->f0x38_8 = 1;
                    *(uint8_t *)v5 = 1;
                    a1->f0x121a4_8 = 1;
                    ((uint64_t (*)(FD_ANYARGS))sub_142482ae0)(a1, v4, v3, 1);
                }
            }
        }
    }
    v6 = *(uint8_t *)&g_14a94395b;
    if (v6 <= 17 && ((uint32_t)0x3fb9e >> ((uint32_t)v6 & 0x1f)) & 1) {
        if (*(uint8_t *)&g_14760aef0 == 0) {
            v7 = ((struct s_140032520_50 *)(*(ptr_u *)&g_1475eac88));
            v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v9 = ((struct s_140004430_0 *)(*(ptr_u *)v8));
            sub_144fc6a50(v9, 1, &g_1475eac80, 0);
            sub_144fc69b0(v9, v7, 0, 0);
            v9->f0x1237c_8 = 1;
            v9->f0x12522_8 = v9->f0x12522_8 | 0x40;
            v9->f0x121a4_8 = 1;
            sub_1450a5e80(v9, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 255);
            v9->f0x1237c_8 = 0;
            v10 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1475eac80));
            v11 = *(uint16_u *)&g_14a943ab8;
            v12 = ((struct s_140004430_0 *)(*(ptr_u *)v8));
            v13 = (struct s_140ce03d0_38 *)v10->f0x8_64;
            if ((uint16_t)(v13->f0x12_16 - 1) >= v11) {
                v14 = v11;
            } else {
                *(uint16_u *)&local_20[4] = v10->f0x1c_16;
                *(uint32_u *)local_20 = v10->f0x18_32;
                v12->f0x121a4_8 = 1;
                sub_144dbce00(v12, 0, v13, ((struct s_140037f30_1 *)(local_20)), 259);
                v14 = *(uint16_u *)&g_14a943ab8;
                v12 = ((struct s_140004430_0 *)(*(ptr_u *)v8));
            }
            v15 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1475eac88));
            v16 = (struct s_140ce03d0_40 *)v15->f0x8_64;
            if ((uint16_t)((uint32_t)v16->f0x12_16 - 1) < v14) {
                *(uint16_u *)&local_20[4] = v15->f0x1c_16;
                *(uint32_u *)local_20 = v15->f0x18_32;
                v12->f0x121a4_8 = 1;
                sub_144dbce00(v12, 0, v16, ((struct s_140037f30_1 *)(local_20)), 259);
            }
            *(uint8_t *)&g_14760aef0 = 1;
        }
    }
    if (*(uint8_t *)&g_14a9438f4 == 1) {
        if (*(uint8_t *)&g_14760aef1 == 0) {
            v17 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
            *(uint64_u *)local_20 = *(uint64_u *)(*(uint64_u *)&g_14a9439b8 + ((uint64_t)*(uint32_u *)&g_14a9437b0 << 3));
            sub_144fc6a50(v17, 1, local_20, 1);
            v17->f0x1237c_8 = 1;
            v17->f0x12522_8 = v17->f0x12522_8 | 0x40;
            v17->f0x121a4_8 = 1;
            sub_1450a5e80(v17, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 255);
            v17->f0x1237c_8 = 0;
            *(uint8_t *)&g_14760aef1 = 1;
        }
    }
    return;
}
