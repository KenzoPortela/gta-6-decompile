#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455998b0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_144e39140.h"

uint64_t sub_1455998b0(struct s_1455998b0_0 *a1, struct s_1455998b0_1 *a2)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a2->f0xf8_64;
    if ((a1->f0x90_64 & v1) == 0) {
        return 0;
    }
    if ((a1->f0xa0_64 & a2->f0x100_64) == 0) {
        return 0;
    }
    if ((a1->f0x98_64 & v1) != 0 || !(((uint32_t)a1->f0xa8_8 >> ((uint32_t)a2->f0x156_8 & 0x1f)) & 1)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)((void *)a2 + 144);
        local_18 = *(uint128_t *)((void *)a2 + 160);
        local_28 = v3;
        v2 = sub_144e39140(a1, &local_28, &local_18);
    }
    return v2;
}
