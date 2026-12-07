#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14489d110.h"

void sub_14489d110(struct s_14489d110_0 *a1)
{
    uint128_t v1;

    *(uint128_t *)((void *)a1 + 144) = *(uint128_t *)a1->f0xa0_64;
    if (a1->f0xa8_8 != 2) {
        v1 = *(uint32_u *)a1->f0x100_64;
        *(uint128_t *)((void *)a1 + 208) = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    }
    return;
}
