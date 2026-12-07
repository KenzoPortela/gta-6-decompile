#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c938f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/audio/audio_144c93840.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14670c550::vf7(struct s_1400016d0_33 *a2)
{
    struct s_140240750_0 *v1;
    struct s_144c938f0_33 *v2;
    struct s_1400746e0_0 *v3;
    uint64_t v4, v5, v11, v12, v13;
    struct s_144c938f0_34 *v6;
    uint32_t v7, v10, v16, v17;
    void *v8;
    struct s_144c938f0_39 *v9;
    int32_t v14, v15;
    struct s_144c938f0_42 *v18;
    uint32_t local_18e0;
    uint8_t local_18dc[20];
    uint8_t local_18c8[24];
    uint8_t local_18a8[12];
    uint8_t local_1898[32];
    uint8_t local_1878[5632];
    uint8_t local_278[548];

    __chkstk();
    v1 = (struct s_140240750_0 *)this->f0x18_64;
    v2 = (struct s_144c938f0_33 *)sub_145049640(a2->f0x9c_32);
    if (v2 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v2 = (struct s_144c938f0_33 *)sub_145049640(a2->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
    }
    v3 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
    if ((uint8_t)sub_1400746e0(v3, *(uint32_u *)(this->f0x8_64 + 8), local_18dc) == 0) {
        return;
    }
    sub_14053f620(((struct s_1404b6850_0 *)(local_1878)));
    *(uint64_u *)local_278 = 1000;
    *(uint64_u *)&local_278[8] = 123;
    *(uint32_u *)&local_278[508] = 0x1ffff;
    *(uint64_u *)&local_278[512] = 0;
    *(uint64_u *)&local_278[520] = 0x100000000;
    *(uint32_u *)&local_278[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        *(uint32_u *)&local_278[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        *(uint32_u *)&local_278[536] = 0;
    }
    *(uint8_t *)&local_278[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        *(uint32_u *)&local_278[544] = 0;
    }
    *(uint8_t *)&local_278[532] = *(uint8_t *)&local_278[532] | 1;
    v6 = (struct s_144c938f0_34 *)this->f0x8_64;
    sub_140dd72b0(((struct s_14053f610_0 *)(local_278)), v6->f0x20_32);
    sub_14053f610(((struct s_14053f610_0 *)(local_278)), v6->f0x24_32);
    if (v2->f0x14c_32 != 0) {
        v7 = *(uint32_u *)local_18dc;
        v8 = (void *)v2->f0x150_64;
        *(ptr_u *)&local_18dc[4] = this;
        *(ptr_u *)&local_18dc[12] = v1;
        local_18e0 = v7;
        do {
            v9 = ((struct s_14061c510_32 *)(*(ptr_u *)v8));
            v10 = *(uint32_u *)(v9->f0x10_64 + 28);
            if (v10 == 0 || (v9->f0x18_8 & 1) == 0) goto continue_b27;
            v11 = 0;
            do {
                v12 = ((uint64_t)(sub_1452c83e0(v9, (uint32_t)v11)));
                sub_1450467f0(v2, ((struct class_146334668 *)(local_1898)));
                sub_140252ef0(((struct class_146334668 *)(local_1898)), ((uint64_t)(local_18c8)), *(uint32_u *)v12);
                if (*(uint64_u *)&local_18c8[8] != 0 && *(uint64_u *)&local_18c8[16] != 0) {
                    v13 = sub_1452c8460(((struct s_1404184a0_37 *)(local_18c8)));
                    if ((uint32_t)v13 == local_18e0) {
                        sub_14053f650(((struct s_14053f610_0 *)(local_278)), ((void *)(*(uint64_u *)v8)));
                        goto continue_b27;
                    }
                }
                v14 = (uint32_t)v11 + 1;
                v15 = *(uint32_u *)(v9->f0x10_64 + 28);
                if (v14 >= v15) {
                    v11 = (uint32_t)v14;
                    continue;
                }
                v11 = (uint32_t)v14;
                while ((int32_t)(v11 - 1) > 30 || !((*(uint32_u *)(((char *)((void *)v9)) + ((uint64_t)((uint32_t)v11 >> 5) << 2) + 24) >> ((uint32_t)v11 & 0x1f)) & 1)) {
                    v16 = (uint32_t)v11 + 1;
                    if ((uint32_t)v15 == v16) {
                        v11 = (uint32_t)v15;
                        break;
                    }
                    v11 = v16;
                }
            } while ((uint32_t)v11 != v10);
        continue_b27:
            v8 = ((char *)(v8)) + 32;
        } while ((uint64_t)v8 != ((uint64_t)v2->f0x14c_32 << 5) + v2->f0x150_64);
        v6 = ((struct s_144c938f0_34 *)(*(ptr_u *)(*(uint64_u *)&local_18dc[4] + 8)));
        v1 = ((struct class_1463cd830 *)(*(ptr_u *)&local_18dc[12]));
    }
    v17 = v6->f0x18_32;
    if (v17 != 0) {
        sub_140240750(v1, local_18c8, v17, 1, 0);
        v18 = ((struct s_14023f840_35 *)(*(ptr_u *)local_18c8));
        if (v18 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 17))(v18)   != 0) {
                sub_140dd72d0(((struct s_14053f610_0 *)(local_278)), ((struct s_1400016d0_33 *)(sub_144dd0bd0(v18->f0x110_32))));
            }
        }
    }
    *(uint32_u *)&local_18a8[8] = 0xffffffff;
    sub_140dd76f0(v2, ((struct s_1404b6850_0 *)(local_1878)), ((struct s_140014c20_0 *)(local_18a8)), 0);
    *(uint64_u *)&local_278[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1878)));
    return;
}
