#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c20cf0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/network/network_143c1a1c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_143c20cf0(uint32_t a1, struct s_143c1c5d0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct class_1463245e0 *v3;

    v1 = sub_143c1c5d0(a2, 1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct class_1463245e0 *)sub_144f97130(224);
        ((struct class_1463245e0 *)(v3))->ctor();
        v3->f0x18_64 = v1;
        v3->f0x10_32 = a1;
        v3->f0x14_32 = a1;
        sub_1417aaa90(v3);
        v2 = v3->f0x14_32;
    }
    return v2;
}
