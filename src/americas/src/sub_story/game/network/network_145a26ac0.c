#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a26ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_141cd30a0.h"

void sub_145a26ac0(struct s_145a26ac0_0 *a1, struct s_145a26ac0_1 *a2)
{
    uint16_t v1, v7;
    uint64_t v2;
    void *v3, *v4, *v5;
    uint32_t v6;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        sub_141cd30a0(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    v4 = v3 + (uint64_t)(uint16_t)v2 * 720;
    memcpy(v4, a2, 552);
    *(uint32_u *)(v4 + 552) = a2->f0x228_32;
    *(uint8_t *)(v4 + 560) = a2->f0x230_8;
    *(uint32_u *)(v4 + 564) = a2->f0x234_32;
    sub_14047eb00(v4 + 568, (void *)a2 + 568);
    v5 = v4 + 584;
    *(uint16_u *)v5 = 0;
    v6 = a2->f0x248_32;
    v7 = (uint16_t)v6 < 127 ? v6 : 127;
    memcpy(v4 + 586, (void *)a2 + 586, v7);
    *(uint8_t *)(v4 + v7 + 586) = 0;
    *(uint16_u *)v5 = v7;
    return;
}
