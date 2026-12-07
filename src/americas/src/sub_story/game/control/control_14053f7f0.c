#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14053f7f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"

int8_t sub_14053f7f0(struct s_14053f7f0_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2, v3, v5;
    v256_t v4;
    bool v6;

    v1 = sub_1406382f0(a1->f0x15f0_8);
    if ((uint8_t)v1 != 0) {
        v1 = sub_140638300(a1);
    }
    v2 = atomic_xchg8((uint64_t)&a1->f0x15e8_8, 1);
    if (v2 == 1) {
        v3 = v2;
    } else {
        v4 = *(v256_u *)a2;
        *(v256_u *)((void *)a1 + 32) = *(v256_u *)(a2 + 32);
        *(v256_u *)a1 = v4;
        v5 = atomic_cas8((uint64_t)&a1->f0x15e8_8, 1, 2);
        v6 = v5 == 1;
        v3 = v6 ? (v1 & 0xffffffffffffff00) | 1 : (v1 & 0xffffffffffffff00) | v5;
    }
    return v3;
}
