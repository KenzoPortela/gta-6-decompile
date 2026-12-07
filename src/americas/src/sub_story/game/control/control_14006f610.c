#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14006f610.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/network/network_144ecb1e0.h"

struct s_14006f610_0 *sub_14006f610(struct s_14006f610_0 *a1, void *a2, struct s_14006f610_2 *a3)
{
    struct s_14006f610_32 *v1;
    uint64_t v2, v3;
    int8_t v4;
    uint8_t v5;
    uint128_t v6;
    uint8_t local_40[24];
    uint8_t local_28[32];

    v1 = (struct s_14006f610_32 *)a3->f0x18_64;
    v2 = v1->f0x70_64;
    if (v2 != 0) {
        v3 = *(uint64_u *)a2;
        v4 = v1->f0xb8_8;
        if ((v4 & 0xa) != 0) {
            v5 = 128;
        } else {
            if (v4 > -1) goto L_b1;
            v5 = 0;
        }
        v1->f0xb8_8 = (v4 & 0x7f) | v5;
        *(uint64_u *)local_40 = v3;
        v6 = *(uint128_u *)(a2 + 8);
        *(ptr_u *)local_28 = local_40;
        *(ptr_u *)&local_28[8] = (void *)sub_141c0fc20;
        *(uint128_u *)&local_40[8] = v6;
        *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_144ecb320(v2, 1, 1, local_28);
    }
L_b1:
    a1->f0x0_8 = 1;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 1;
    a1->f0x18_8 = 1;
    return a1;
}
