#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315d330.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/stats/stats_14315cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_14315d330(struct s_14315d330_0 *a1, uint32_t a2, struct s_14315d330_2 *a3, uint8_t a4, uint8_t a5)
{
    struct s_14315d330_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    uint64_t v5;
    uint32_t local_bc;
    uint8_t local_b8[80];
    uint8_t local_58[16];

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(local_b8, a1->f0x8_32, 1);
    v1 = ((struct s_14023cbc0_0 *)(*(ptr_u *)local_b8));
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = 0;
        sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        return v2;
    }
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = 2;
        sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        return v2;
    }
    v3 = a5;
    ((struct class_14671b038 *)((struct class_14671b038 *)local_b8))->ctor();
    *(ptr_u *)local_b8 = (void *)&g_14671dde8;
    *(uint128_t *)local_58 = 0;
    local_bc = 0;
    v4 = (uint32_t)sub_140ddf8d0(v1, a2, 0, ((struct class_14671dde8 *)(local_b8)), ((uint64_t)(&local_bc)), a4, v3, 0, 0);
    if (v4 != 1) {
        v2 = v4;
    } else {
        *(uint128_t *)a3 = *(uint128_t *)&local_b8[16];
        *(uint128_t *)(((char *)((void *)a3)) + 32) = *(uint128_t *)&local_b8[48];
        *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)&local_b8[32];
        *(uint128_t *)(((char *)((void *)a3)) + 48) = *(uint128_t *)&local_b8[64];
        a3->f0x40_64 = *(uint64_u *)&local_b8[8];
        v2 = (uint8_t)sub_140e2dad0(a3->f0x8_32, a3->f0x18_32);
    }
    *(ptr_u *)local_b8 = (void *)&g_14671dde8;
    sub_140c41f70(((struct s_140003fc0_0 *)(local_58)));
    v5 = *(uint64_u *)&local_58[8];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return v2;
}
