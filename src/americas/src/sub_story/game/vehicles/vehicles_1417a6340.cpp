#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417a6340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/network/network_140090860.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/system/system_140b08e50.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113acf0.h"
#include "americas/src/sub_story/game/physics/physics_142001f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142068c80.h"
#include "americas/src/sub_story/game/camera/camera_142967dd0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"

void sub_1417a6340(struct s_1417a6340_0 *a1, struct s_1417a6340_1 *a2)
{
    struct s_1417a6340_32 *v1;
    uint32_t v2;
    struct s_1417a6340_33 *v3;
    uint16_t v4;
    void *v5;
    uint64_t local_20;

    v1 = (struct s_1417a6340_32 *)sub_144f664d0(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x18_8 = v1->f0x18_8 | 0x20;
    }
    v2 = a1->f0x194_32 | 0x20;
    a1->f0x194_32 = v2;
    v3 = (struct s_1417a6340_33 *)sub_144f12500(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_1417a6410(((struct class_1463d0f80 *)(sub_144f124c0(((void *)(v3->f0x30_64)), 0))), ((struct s_1417a6410_1 *)(((char *)((void *)a1)) + 408)));
        a1->f0x1cc_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 49))(a1);
        v4 = a1->f0x194_32;
    }
    if (!((v4 >> 10) & 1)) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_20);
        sub_14065de60(((struct s_14065de60_0 *)(local_20)), a1);
        a1->f0x195_8 = a1->f0x195_8 | 4;
    }
    v5 = ((char *)((void *)a1)) + ((uint32_t)a1->f0x1d4_8 << 4);
    if (*(uint8_t *)(((char *)(v5)) + 160) == 7) {
        sub_145364dc0(((struct s_140003c80_0 *)(((char *)(v5)) + 152)), 0); return;
    }
    return;
}

void sub_1417a6410(struct s_1417a6410_0 *a1, struct s_1417a6410_1 *a2)
{
    struct s_1417a6410_34 *v1;
    struct s_1417a6410_35 *v2;
    void *v3, *v4;
    uint32_t v5;

    if (a2->f0x0_64 == 0) {
        return;
    }
    if (a2->f0x14_32 != 0) {
        v1 = (struct s_1417a6410_34 *)sub_144f12500(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x1d0_64 + 8) + 156));
        if (v1 != NULL) {
            v2 = (struct s_1417a6410_35 *)((struct class_1464011d0 *)(*(uint64_u *)&g_14abc3ad0))->sub_140b24940(((char *)((void *)a2)) + 20);
            if (v2 == NULL) {
                sub_14113acf0(((void *)(v1->f0x30_64)));
            } else if ((uint8_t)sub_142967dd0(*(uint64_u *)(a2->f0x0_64 + 64), v2->f0x1c_32, v2->f0x24_32) == 0) {
                sub_14113acf0(((void *)(v1->f0x30_64)));
            } else {
                sub_142068c80(((void *)(v1->f0x30_64)));
            }
        }
    }
    v3 = ((char *)((void *)a1)) + 24;
    sub_144e4e170(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x5cf861ef, ((struct class_14667eb80 *)(a2->f0x0_64)));
    sub_1453de320(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x6c20c1ea, ((struct s_1403c8e30_32 *)(a2->f0x8_64)));
    sub_144e4e110(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x77dc9b64, a2->f0x14_32);
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x6326698d, a2->f0x18_32);
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xcb073f10, a2->f0x1c_32);
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x950536fe, a2->f0x20_32);
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x8ae74687, a2->f0x24_32);
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x202ef210, a2->f0x28_32);
    v4 = ((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24;
    if (a2->f0x2c_8 != 1) {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(v4)), 0x8db015db, 0);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x866549bc, 1);
        v5 = a2->f0x10_32;
    } else {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(v4)), 0x8db015db, 1);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x866549bc, 0);
        v5 = 0;
    }
    sub_144e4e110(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x98368b1b, v5);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x7af4ccbd, 0);
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)(v3)) + (uint64_t)a1->f0x10_32 * 48)), 0x4216f90e);
    a1->f0x308_32 = (a1->f0x308_32 & 0xffff0fff) | 0x1000;
    sub_142001f20(a1); return;
}
