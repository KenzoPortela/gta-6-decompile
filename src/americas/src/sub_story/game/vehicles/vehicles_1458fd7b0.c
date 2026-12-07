#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fd7b0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

struct s_1458fd7b0_0 *sub_1458fd7b0(struct s_1458fd7b0_0 *a1, struct s_1458fd7b0_1 *a2)
{
    uint32_t v1;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_64 = a2->f0x8_64;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    v1 = a2->f0x0_32;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_140d069b0(a2->f0x8_64);
        } else {
            sub_145490100(a2);
        }
    }
    a1->f0x20_32 = a2->f0x20_32;
    return a1;
}
