#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffd90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/camera/camera_1452b9690.h"

struct s_1458ffd90_0 *sub_1458ffd90(struct s_1458ffd90_0 *a1, struct s_1458ffd90_1 *a2, struct s_140d95680_0 *a3)
{
    uint64_t v1, v2;

    v1 = a2->f0x0_64;
    a1->f0x0_64 = v1;
    a1->f0x8_32 = 0xffffffff;
    if (v1 == 0) {
        v2 = 0;
    } else {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(v1);
        v2 = a1->f0x0_64;
    }
    a1->f0x10_64 = v2;
    a1->f0x18_64 = 0;
    a1->f0x20_8 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    sub_14192d780((void *)a1 + 24, a3);
    if (a2->f0x0_64 != 0) {
        sub_145171ef0(a2->f0x8_32);
    }
    sub_140d95680(a3);
    return a1;
}
