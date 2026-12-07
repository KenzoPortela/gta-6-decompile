#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a31e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/control/control_14044dba0.h"
#include "americas/src/sub_story/game/control/control_14044dbd0.h"
#include "americas/src/sub_story/game/control/control_14044dc50.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/peds/peds_141653d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/physics/physics_1420acf80.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5590.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/audio/audio_1440c9730.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/animation/animation_145972db0.h"

void sub_141a31e90(struct s_142bfdcc0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint32_t v1;
    uint8_t local_38[32];

    v1 = ((uint32_t)a6 << 11) | (((uint32_t)a5 << 10) | (((uint32_t)a3 << 9) | a2)) | 0x100;
    if (a4 == 0) {
        sub_142bfdcc0(a1, 0, v1);
        sub_1440c9730(a1, (v1 >> 9) & 1, (uint8_t)((v1 >> 10) & 1), (uint8_t)((v1 >> 11) & 1)); return;
    }
    *(v256_u *)local_38 = *(v256_u *)a7;
    sub_141a31f30(a1, v1, ((struct s_1400548c0_2 *)(local_38)));
    return;
}

void sub_141a31f30(void *a1, uint32_t a2, struct s_141a31f30_2 *a3)
{
    struct class_1463245e0 *v1;
    uint32_t v2, v3;
    uint64_t v4, v8, v9, v10;
    void *v5, *v6, *v7;

    v1 = (struct class_1463245e0 *)sub_144f97130(224);
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463245e0 *)(v1))->ctor();
    sub_141a320e0(a1, v1);
    sub_14044dba0(v1);
    sub_14044dc50(v1);
    sub_14044dbd0(v1);
    v1->f0x14_32 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c1ccd0)));
    v2 = *(uint32_u *)&g_147c1ccc4;
    if (v2 == *(uint32_u *)&g_147c1ccc0) {
        v3 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_145972db0)((v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
        v4 = *(uint32_u *)&g_147c1ccc4;
    } else {
        v4 = v2;
    }
    v5 = *(ptr_u *)&g_147c1ccc8;
    *(uint32_u *)&g_147c1ccc4 = v4 + 1;
    v6 = ((char *)(v5)) + (uint64_t)(uint32_t)v4 * 160;
    if (v5 != NULL) {
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(((char *)(v6)) + 8) = 0xffffffff;
        *(uint8_t *)(((char *)(v6)) + 20) = 0;
        *(v256_u *)(((char *)(v6)) + 104) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v6)) + 128) = v256(0, 0, 0, 0);
    }
    *(uint32_u *)(((char *)(v6)) + 16) = a2;
    *(uint32_u *)(((char *)(v6)) + 12) = 0x1ffff;
    sub_145302dc0(v6, ((struct s_1400016d0_33 *)(v1)));
    if (a3->f0x8_64 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1ccd0))); return;
    }
    v7 = ((char *)(v6)) + 120;
    v8 = *(uint64_u *)v7;
    if (v8 != 0) {
        ((fn_t)v8)(((uint64_t)v6 + 39) & 0xfffffffffffffff0);
    }
    v9 = a3->f0x0_64;
    if (v9 == 0) {
        v10 = a3->f0x8_64;
        if (v10 == 0) {
            *(uint128_u *)(((char *)(v6)) + 104) = 0;
        } else {
            *(uint64_u *)(((uint64_t)v6 + 39) & 0xfffffffffffffff0) = v10;
            *(ptr_u *)(((char *)(v6)) + 104) = (void *)sub_1406b9e30;
            *(ptr_u *)(((char *)(v6)) + 112) = (void *)sub_145220e00;
        }
        *(uint64_u *)v7 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)v6 + 39) & 0xfffffffffffffff0, v9);
        *(uint64_u *)(((char *)(v6)) + 104) = a3->f0x8_64;
        *(uint64_u *)(((char *)(v6)) + 112) = a3->f0x10_64;
        *(uint64_u *)v7 = a3->f0x18_64;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c1ccd0))); return;
}

void sub_141a320e0(void *a1, struct class_1463245e0 *a2)
{
    sub_141a320f0(a1, a2); return;
}

void sub_141a320f0(void *a1, struct class_1463245e0 *a2)
{
    uint8_t local_448[48];

    ((struct class_14659fa50 *)((struct class_14659fa50 *)local_448))->ctor();
    if (a2 != NULL) {
        sub_142ad5590(a2);
    }
    *(ptr_u *)&local_448[40] = a2;
    sub_141653d80(((struct class_146307100 *)(local_448)), a1);
    return;
}
