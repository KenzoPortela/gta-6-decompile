#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145716160.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145716160_0 *sub_145716160(struct s_145716160_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    *(uint128_u *)a1 = 0;
    v1 = sub_144d9c140(8, 144);
    a1->f0x8_64 = v1;
    a1->f0x0_32 = 9;
    v2 = a1->f0x4_32;
    if (v2 == 9) {
        a1->f0x4_32 = 9;
        return a1;
    }
    v3 = (uint64_t)v2 << 4;
    do {
        if (v1 != 0) {
            *(uint128_u *)(v1 + v3) = 0;
        }
        v3 = v3 + 16;
    } while (v3 != 144);
    a1->f0x4_32 = 9;
    return a1;
}
