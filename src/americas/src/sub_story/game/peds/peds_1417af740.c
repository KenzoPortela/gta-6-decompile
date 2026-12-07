#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417af740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/peds/peds_1417af1f0.h"
#include "americas/src/sub_story/game/scene/scene_1418f8080.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/task/ai_145d246d0.h"

void sub_1417af740(struct class_1463b0020 *a1, struct class_1463b4f30 *a2, struct s_14546b690_1 *a3, struct s_1417af740_3 *a4, uint64_t a5, uint16_t a6)
{
    uint16_t v1;
    struct s_1418f8080_1 *v2;
    uint32_t v3, v5;
    struct s_1417af740_32 *v4;
    int32_t v6;
    uint64_t v7;
    struct s_1417af740_33 *v8;
    uint8_t local_258[32];
    uint8_t local_238[516];

    v1 = a6;
    v2 = (struct s_1418f8080_1 *)a5;
    sub_1417af1f0(a1);
    sub_14546b690((void *)a1 + 32, a3);
    a1->f0x3d_64 = a4->f0xd_64;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)a4;
    sub_1453c60b0((void *)a1 + 72, (void *)a4 + 24);
    a1->f0x60_64 = a4->f0x30_64;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_1499a9fe0;
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    a1->f0x74_32 = v3;
    a1->f0x78_64 = (uint64_t)v2;
    a1->f0x70_16 = v1;
    a1->f0xad90_32 = 3;
    *(uint32_u *)&local_238[512] = 0;
    sub_1418f8080(local_238, v2, (void *)a1 + 112, a2);
    v6 = *(uint32_u *)&local_238[512];
    if (v6 >= 1) {
        v7 = 0;
        do {
            v8 = *(ptr_u *)(local_258 + (v7 << 3) + 32);
            if (v8 != NULL && (int8_t)v8->f0x145_8 < 0) {
                a1->f0x70_8 = a1->f0x70_8 | 0x10;
                goto L_b9;
            }
            v7 = v7 + 1;
        } while ((uint64_t)v6 != v7);
    }
L_b9:
    if ((uint8_t)sub_145d246d0(a3) != 0) {
        a1->f0x70_8 = a1->f0x70_8 | 0x40;
    }
    return;
}
