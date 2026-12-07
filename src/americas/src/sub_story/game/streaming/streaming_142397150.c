#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142397150.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

void sub_142397150(struct s_142397150_0 *a1)
{
    struct s_142397150_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_142397150_33 *v4;
    uint32_t v5;
    uint128_t local_38;

    v1 = (struct s_142397150_32 *)a1->f0x18_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) == 0 || *(uint64_u *)(v2 + 1216) == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_149e24da8;
    if (v3 != NULL) {
        v4 = (struct s_142397150_33 *)a1->f0x20_64;
        local_38 = *(uint128_u *)&a1->f0x18_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        }
        sub_1422f3700(v3, &local_38);
    }
    return;
}
