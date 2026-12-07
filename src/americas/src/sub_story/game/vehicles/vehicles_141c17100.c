#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c17100.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ce1c0.h"

struct s_141c17100_0 *sub_141c17100(struct s_141c17100_0 *a1, uint32_t a2, struct class_1465eaa20 *a3, struct s_141c17100_3 *a4)
{
    v256_t v1;
    struct s_141c17100_32 *v2, *v3;
    uint32_t v4, v5;
    uint32_t local_1c;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = (uint64_t)a3;
    a1->f0x28_32 = a2;
    v1 = *(v256_u *)((void *)a4 + 16);
    *(v256_u *)((void *)a3 + 40) = *(v256_u *)((void *)a4 + 40);
    *(v256_u *)((void *)a3 + 16) = v1;
    v2 = (struct s_141c17100_32 *)a4->f0x0_64;
    v3 = (struct s_141c17100_32 *)a1->f0x18_64;
    if (v3 != v2) {
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v3 = (struct s_141c17100_32 *)a1->f0x18_64;
        }
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        a1->f0x18_64 = (uint64_t)v2;
    }
    sub_14016e0d0(a1, (void *)a4 + 72);
    sub_1413ce1c0(&local_1c, a1->f0x28_32);
    *(uint32_u *)(a1->f0x20_64 + 36) = local_1c;
    a1->f0x2c_32 = a4->f0x20_32;
    return a1;
}
