#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142391a30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

void sub_142391a30(struct s_142391a50_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 8), 1)) {
        sub_142391ae0(a1); return;
    }
    if (a2 == 1) {
        sub_142391a50(a1); return;
    }
    return;
}

uint64_t sub_142391a50(struct s_142391a50_0 *a1)
{
    struct s_142391a50_32 *v1;
    uint64_t v2, v3;
    struct s_1457cdc30_0 *v4;
    struct s_142391a50_33 *v5;
    uint32_t v6;
    uint128_t local_38;

    v1 = (struct s_142391a50_32 *)a1->f0x30_64;
    sub_1414f55e0(&local_38);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, &local_38);
    v3 = (uint8_t)v2 != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v3 + 1208) == 0 || *(uint64_u *)(v3 + 1216) == 0) {
        return v2;
    }
    v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v4 != NULL) {
        v5 = (struct s_142391a50_33 *)a1->f0x38_64;
        local_38 = *(uint128_u *)&a1->f0x30_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
        }
        v2 = sub_1422f3700(v4, ((struct s_1422f3700_1 *)(&local_38)));
    }
    return v2;
}

void sub_142391ae0(void *a1)
{
    struct class_146204a50 *v1;

    v1 = ((struct class_146204a50 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        ((struct class_146204a50 *)(v1))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)a1 = 0;
    return;
}
