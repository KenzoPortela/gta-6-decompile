#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459427c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

struct s_1459427c0_0 *sub_1459427c0(struct s_1459427c0_0 *a1, void *a2)
{
    struct s_1459427c0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1459427c0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1, a2);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1, a2);
            }
        }
    }
    *(uint128_u *)a2 = 0;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    return a1;
}
