#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a0f30.h"
#include "americas/src/sub_story/game/physics/physics_141c47130.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"

void sub_1448a0f30(struct s_1448a0f30_0 *a1)
{
    uint8_t v1;
    bool v2;

    *(uint128_t *)((void *)a1 + 336) = *(uint128_t *)a1->f0x160_64;
    v1 = a1->f0x0_8;
    v2 = (v1 & 1) == 0;
    if (!v2) {
        *(uint128_t *)((void *)a1 + 592) = *(uint128_t *)a1->f0x260_64;
    }
    if ((v1 & 2) != 0) {
        sub_14489db30((v2 ? (uint64_t)a1 : (uint64_t)a1 + 208) + 416); return;
    }
    return;
}
