#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238e380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14238e380(uint64_t a1, struct s_14238e390_0 *a2)
{
    return sub_14238e390(a2);
}

uint128_t sub_14238e390(struct s_14238e390_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
            if (v3 != NULL) {
                VCALL(v3, 4)(v3, 1);
            }
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    a1->f0xc_32 = 0;
    v4 = a1->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint128_u *)((void *)a1 + 8) = 0;
    return 0;
}
