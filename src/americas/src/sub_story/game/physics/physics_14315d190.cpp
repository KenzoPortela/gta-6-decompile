#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14315d190.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/animation/animation_14314a110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

int32_t sub_14315d190(struct s_14315d190_0 *a1, uint32_t a2, struct s_14315d2e0_1 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_58[16];

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_b8, a1->f0x8_32, 1);
    v1 = (void *)local_b8;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((char *)(v1)) + 3620;
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40)));
    if ((*(uint8_t *)(((char *)(v1)) + 73) & 0x18) != 0) {
        v3 = 0;
        sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40)));
        return v3;
    }
    ((struct class_14671b038 *)((struct class_14671b038 *)&local_b8))->ctor();
    local_b8 = (uint64_t)&g_14671dde8;
    *(uint128_t *)local_58 = 0;
    sub_14525fbb0(&local_c0);
    local_c4 = 0;
    v4 = (uint32_t)sub_14314a110(((struct s_14023cbc0_0 *)(v1)), a2, ((struct class_14671dde8 *)(&local_b8)), ((void *)(a4)), a5, ((uint64_t)(&local_c0)), ((uint64_t)(&local_c4)));
    if (v4 == 1) {
        sub_14315d2e0(((struct class_14671dde8 *)(&local_b8)), a3, local_c0, local_c4);
    }
    local_b8 = (uint64_t)&g_14671dde8;
    sub_140c41f70(((struct s_140003fc0_0 *)(local_58)));
    v5 = *(uint64_u *)&local_58[8];
    if (v5 == 0) {
        v3 = v4;
    } else {
        sub_144d9c130(v5);
        v3 = v4;
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40)));
    return v3;
}

void sub_14315d2e0(struct class_14671dde8 *a1, struct s_14315d2e0_1 *a2, uint64_t a3, uint32_t a4)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)(((char *)((void *)a1)) + 48);
    a2->f0x40_32 = a1->f0x8_32;
    *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)(((char *)((void *)a1)) + 32);
    *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 64);
    a2->f0x44_32 = a1->f0xc_32;
    a2->f0x48_64 = a3;
    a2->f0x50_32 = a4;
    return;
}
