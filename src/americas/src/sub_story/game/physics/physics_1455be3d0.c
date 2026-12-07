#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455be3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"

void sub_1455be3d0(struct s_1455be3d0_0 *a1, struct s_1455be3d0_1 *a2)
{
    void *v1;

    v1 = (void *)a1 + 0x12338;
    if (__builtin_expect(!!((((uint128_t)a2->f0x10_64 ^ (uint128_t)a1->f0x12348_64) | (*(uint128_u *)a2 ^ *(uint128_u *)v1)) != 0), 0)) {
        a1->f0x12348_64 = a2->f0x10_64;
        *(uint128_u *)v1 = *(uint128_u *)a2;
        a1->f0x12520_64 = ((uint32_t)((((uint128_t)a1->f0x12348_64 ^ (uint128_t)a1->f0x123c8_64) | (*(uint128_u *)v1 ^ *(uint128_u *)((void *)a1 + 0x123b8))) != 0) << 27) | (a1->f0x12520_64 & 0xfffffffff7ffffff);
        return;
    }
    return;
}
