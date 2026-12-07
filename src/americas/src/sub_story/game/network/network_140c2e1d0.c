#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

uint128_t sub_140c2e1d0(struct s_140c2e1d0_0 *a1)
{
    struct s_140c2e1d0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140c2e1d0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)a1 = 0;
    return 0;
}
