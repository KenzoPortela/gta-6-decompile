#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a0d50.h"
#include "americas/src/sub_story/game/peds/peds_140233960.h"
#include "americas/src/sub_story/game/physics/physics_141c47130.h"
#include "americas/src/sub_story/game/animation/animation_141c47290.h"

void sub_1448a0d50(struct s_1448a0d50_0 *a1)
{
    void *v1;
    uint32_t v2;

    if (a1->f0x0_8 != 1) {
        v1 = (void *)a1->f0x1a0_64;
        *(uint128_t *)((void *)a1 + 192) = *(uint128_t *)a1->f0xd0_64;
        *(uint128_t *)((void *)a1 + 400) = *(uint128_t *)v1;
        *(uint128_t *)((void *)a1 + 608) = *(uint128_t *)a1->f0x270_64;
        return;
    }
    sub_141c47290((void *)a1 + 16);
    v2 = (uint32_t)sub_140233960(1);
    sub_141c47290((void *)a1 + v2 + 16);
    sub_141c47290((void *)a1 + (v2 << 1) + 16); return;
}
