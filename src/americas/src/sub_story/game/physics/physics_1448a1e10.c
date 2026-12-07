#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a1e10.h"
#include "americas/src/sub_story/game/physics/physics_141c47130.h"

void sub_1448a1e10(struct s_1448a1e10_0 *a1)
{
    uint8_t v1;
    uint128_t v2, v3;

    v1 = a1->f0x8_8;
    if ((v1 & 2) != 0) {
        v2 = *(uint32_u *)a1->f0xe0_64;
        *(uint128_t *)((void *)a1 + 208) = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    }
    if ((v1 & 4) != 0) {
        v3 = *(uint32_u *)a1->f0x1d0_64;
        *(uint128_t *)((void *)a1 + 448) = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    }
    return;
}
