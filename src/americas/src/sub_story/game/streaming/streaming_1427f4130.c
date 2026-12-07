#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4130.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

void sub_1427f4130(struct s_1427f4130_0 *a1)
{
    struct s_1427f4130_32 *v1;
    uint64_t v2, v6, v7;
    struct s_1457cdc30_0 *v3;
    struct s_1427f4130_33 *v4;
    uint32_t v5;
    struct class_146194cc0 *v8;
    uint128_t local_38;

    v1 = (struct s_1427f4130_32 *)a1->f0x78_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = *(ptr_u *)&g_149e24da8;
        if (v3 != NULL) {
            v4 = (struct s_1427f4130_33 *)a1->f0x80_64;
            local_38 = *(uint128_u *)&a1->f0x78_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, &local_38);
        }
    }
    v6 = a1->f0x1a8_64;
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
        a1->f0x1a8_64 = 0;
    }
    v7 = a1->f0x1b0_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
        a1->f0x1b0_64 = 0;
    }
    if (a1->f0x8_64 != 0) {
        v8 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
        v8->vt->vf28(v8, a1);
        *(uint128_u *)a1 = 0;
    }
    return;
}
