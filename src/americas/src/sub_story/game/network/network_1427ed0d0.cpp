#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427ed0d0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e95c0.h"
#include "americas/src/sub_story/game/network/network_1427ed0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

uint64_t sub_1427ed0d0(uint64_t a1, struct class_1462ece30 *a2)
{
    return sub_1427ed0e0(a2);
}

uint64_t sub_1427ed0e0(struct class_1462ece30 *a1)
{
    sub_1427ed100(((struct class_1462f3cf0 *)(((char *)((void *)a1)) + 80)));
    return ((struct class_1462ece30 *)(a1))->dtor();
}

void sub_1427ed100(struct s_1427ed100_0 *a1)
{
    struct s_1427ed100_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct class_146625660 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_1427ed100_32 *)a1->f0x18_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct class_146625660 *)a1->f0x20_64;
            local_38 = *(uint128_u *)&a1->f0x18_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct class_146625660 *)a1->f0x20_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            v6->vt->vf1(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                v6->vt->vf2(v6);
            }
        }
    }
    sub_144fb0750(((void *)(a1->f0x8_64)));
    return;
}

struct class_1462f3cf0 *class_1462f3cf0::vf0(uint32_t a2)
{
    sub_1427ed100(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1462ec3c0 *class_1462ec3c0::deleting_dtor(uint32_t a2)
{
    sub_1427ed0e0(((struct class_1462ece30 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
