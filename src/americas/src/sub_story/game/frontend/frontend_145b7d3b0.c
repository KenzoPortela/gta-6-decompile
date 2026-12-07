#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d3b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_145b7d3b0(struct s_145b7d3c0_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_145b7d3c0(a1, a2);
}

int32_t sub_145b7d3c0(struct s_145b7d3c0_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1, v3;
    void *v2;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    sub_1451d2260(a2, (void *)a1 + 16, 16);
    v1 = a1->f0x10_32;
    v2 = (void *)a1 + 32;
    if (((uint8_t)v1 & 3) == 0) {
        v3 = v1;
    } else {
        sub_1451d2260(a2, v2, 4);
        v3 = a1->f0x10_32;
        v2 = (void *)a1 + 36;
    }
    if (((uint8_t)v3 & 0xc) != 0) {
        sub_1451d2260(a2, v2, 4);
        v3 = a1->f0x10_32;
        v2 = v2 + 4;
    }
    if (((uint8_t)v3 & 0x30) == 0) {
        return v3;
    }
    return sub_1451d2260(a2, v2, 4);
}
