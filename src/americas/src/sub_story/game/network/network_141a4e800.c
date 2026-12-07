#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4e800.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_141a4e800(struct s_141a4e810_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_141a4e810(a1, a2);
}

int32_t sub_141a4e810(struct s_141a4e810_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    sub_1451d2260(a2, (void *)a1 + 16, 16);
    v1 = a1->f0x10_32 & 3;
    if (v1 != 2) {
        return v1;
    }
    return sub_1451d2260(a2, (void *)a1 + 32, 4);
}
