#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409d3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/script/script_142aea6f0.h"
#include "americas/src/sub_story/game/physics/physics_14409b610.h"
#include "americas/src/sub_story/game/physics/physics_14409b8e0.h"
#include "americas/src/sub_story/game/physics/physics_14409b920.h"

int32_t sub_14409d3a0(struct s_14409d3a0_0 *a1, struct s_14409d3a0_1 *a2)
{
    uint32_t v1, v3, v5, v8;
    struct s_14409d3a0_32 *v2;
    struct s_14409d3a0_33 *v4;
    uint64_t v6, v7;
    uint128_t local_48;

    v1 = a2->f0x4_32;
    v2 = (void *)a2 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 8;
    for (;;) {
        v3 = v2->f0x4_32;
        if (v2->f0x0_32 == 0xabb1e011) break;
        v2 = (void *)v2 + ((uint64_t)(v3 >> 13) << 2) + 8;
    }
    if (!((v3 >> 12) & 1)) {
        return v3;
    }
    v4 = (void *)v2 + ((uint64_t)(v3 & 0x1f) << 2) + ((uint64_t)((v3 >> 5) & 0x3f) << 2) + 8;
    do {
        sub_14409b8e0(&local_48, v4);
        v5 = a1->f0x1c_32;
        if (v5 != a1->f0x18_32) {
            v6 = v5;
        } else {
            sub_14409b920((void *)a1 + 24, (v5 < 2 ? 1 : v5 >> 1) + v5);
            v6 = a1->f0x1c_32;
        }
        v7 = a1->f0x20_64;
        a1->f0x1c_32 = v6 + 1;
        *(uint128_u *)((v7 == 1 ? 0 : v7 + (uint64_t)&a1->f0x20_64) + ((uint64_t)(uint32_t)v6 << 4)) = local_48;
        v8 = v4->f0x4_32;
        v4 = (void *)v4 + ((uint64_t)(v8 >> 13) << 2) + 8;
    } while (v8 > 8191);
    return v8;
}
