#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_1410bf0a0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/camera/camera_1412f1590.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f8e560.h"
#include "americas/src/sub_story/game/task/ai_14572dfc0.h"
#include "americas/src/sub_story/game/stats/stats_14572e080.h"

void sub_1410bee90(struct class_1463b0070 *a1)
{
    struct s_1412f1590_1 *v1;
    struct s_1410bee90_32 *v2;
    struct s_1410bee90_33 *v3;
    uint64_t v4, v5, v6, v7, v9, v11, v13;
    void *v8, *v10;
    uint32_t v12, v14, v16;
    struct s_14159f710_0 *v15;

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1412f1590_1 *)a1->f0x20_64;
    }
    if ((uint8_t)sub_1412f1590((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), v1) == 0) {
        return;
    }
    v2 = (struct s_1410bee90_32 *)sub_1410bf0a0(a1->f0x10_64, a1->f0x5f0_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1410bee90_33 *)a1->f0x6e0_64;
    if (v3 == NULL) {
        v4 = v2->f0x8_64;
    } else {
        v4 = v3->f0x8_64;
        v2->f0x8_64 = v4;
    }
    a1->f0x160_64 = v4;
    v5 = ((uint32_t)(v2->f0x8_64 >> 27) & 0x40000) | (a1->f0x158_64 & 0xfffffffffffbffff);
    a1->f0x158_64 = v5;
    v6 = ((uint32_t)(v2->f0x8_64 >> 27) & 0x80000) | (v5 & 0xfffffffffff7ffff);
    a1->f0x158_64 = v6;
    a1->f0x158_64 = ((v2->f0x10_32 << 7) & 0x10000) | (((uint32_t)(v2->f0x8_64 >> 30) & 0x20000) | (v6 & 0xfffffffffffcffff));
    if ((v2->f0xe_8 & 1) != 0) {
        v7 = a1->f0x150_64;
        if (!((v7 >> 11) & 1)) {
            a1->f0x150_64 = v7 | 0x800;
        }
    }
    if (v2->f0xb4_32 != 0) {
        v8 = (void *)a1 + 2024;
        v9 = 0;
        for (;;) {
            sub_142f7a330(v8, *(uint32_u *)((void *)v2 + (v9 << 2) + 184));
            v9 = v9 + 1;
            if (v9 >= v2->f0xb4_32) break;
        }
    }
    if (v2->f0xdc_32 != 0) {
        v10 = (void *)a1 + 2064;
        v11 = 0;
        for (;;) {
            sub_142f7a330(v10, *(uint32_u *)((void *)v2 + (v11 << 2) + 224));
            v11 = v11 + 1;
            if (v11 >= v2->f0xdc_32) break;
        }
    }
    v12 = a1->f0x160_64;
    if (((uint8_t)v12 & 0x40) != 0) {
        sub_14572e080(a1);
        v12 = a1->f0x160_64;
    }
    if ((v12 >> 28) & 1) {
        sub_14572dfc0(a1);
        v12 = a1->f0x160_64;
    }
    if ((v12 >> 29) & 1) {
        v13 = a1->f0x158_64;
        v14 = a1->f0x3a4_32;
        v15 = (struct s_14159f710_0 *)sub_141778ed0(v13, v14);
        if (v15 == NULL) {
            v16 = v14;
        } else {
            sub_14159f710(v15);
            v13 = a1->f0x158_64;
            v16 = a1->f0x3a4_32;
        }
        sub_142f8e560(v13, v16); return;
    }
    return;
}
