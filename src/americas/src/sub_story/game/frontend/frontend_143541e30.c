#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143541e30.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/network/network_140bc5950.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

void sub_143541e30(struct s_143541e30_0 *a1, struct s_143541e30_1 *a2, struct s_143541e30_2 *a3)
{
    float v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_30[16];

    if (a3->f0xc_32 - 1 > 1) {
        sub_1451280a0(a3, a2, a1->f0x0_64, 2, 0);
        v1 = a2->f0x0_f32;
        v2 = a3->f0xc_32;
        a2->f0x8_32 = 2;
        a2->f0x0_f32 = v1 + 2.0f;
        a2->f0xc_32 = v2;
        sub_1451280a0(a2, local_30, a1->f0x0_64, a3->f0x8_32, 0);
        v3 = *(uint64_u *)&local_30[8];
        a2->f0x0_64 = *(uint64_u *)local_30;
        a2->f0x8_64 = v3;
    } else {
        a2->f0x0_64 = a1->f0x190_64;
        a2->f0x8_64 = a1->f0x198_64;
    }
    return;
}
