#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a998d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5830.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452206a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144a998d0(struct s_144a998d0_0 *a1, struct s_1410ff7b0_0 *a2)
{
    uint64_t v1, v2, v10;
    struct s_144a998d0_33 *v3;
    struct s_144a998d0_34 *v4;
    struct s_144a998d0_35 *v5;
    struct s_144a998d0_36 *v6;
    uint32_t v7, v8, v11;
    struct s_142ee5830_0 *v9;
    uint8_t local_50[16];
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a998d0_33 *)sub_14526e340(((struct s_1404372d0_0 *)(local_38)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144a998d0_34 *)sub_1404dd470(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_50)), 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_50)));
    }
    if (*(uint64_u *)local_50 == 0 || *(uint64_u *)&local_50[8] == 0) {
        return;
    }
    v5 = (struct s_144a998d0_35 *)v4->f0x10_64;
    v6 = (struct s_144a998d0_36 *)sub_140c59a70(v5->f0x60_32, ((void *)(v5->f0x68_64)), ((struct s_1401eb240_34 *)(local_50)));
    if (v6 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = v6->f0x60_32;
    if (((uint8_t)v7 & 1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v8 = v7;
        } else {
            sub_1455db994();
            v8 = v6->f0x60_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        local_3c = v8 & 0xfffffffe;
        v9 = ((struct s_142ee5830_0 *)(((char *)((void *)v4)) + 400));
        v10 = (uint64_t)&local_3c;
    } else {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_7();
        do {
            if ((uint8_t)sub_1452206a0(v6, ((struct s_140050480_35 *)(local_38))) == 0) {
                return;
            }
        } while (*(uint32_u *)(*(uint64_u *)&local_38[8] + 32) != 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = v6->f0x60_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v11 = v6->f0x60_32;
        }
        local_40 = v11 | 1;
        v9 = ((struct s_142ee5830_0 *)(((char *)((void *)v4)) + 400));
        v10 = (uint64_t)&local_40;
    }
    sub_142ee5830(v9, ((struct s_1401eb240_34 *)(local_50)), ((void *)(v10)));
    return;
}
