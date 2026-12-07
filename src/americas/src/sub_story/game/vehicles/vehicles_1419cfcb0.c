#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfcb0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

void sub_1419cfcb0(struct s_1419cfd00_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    sub_1451d2260(a2, &local_1c, 4);
    v1 = local_1c - 4;
    local_1c = v1;
    sub_1419cfd00(a1, a2, v1);
    return;
}

void sub_1419cfd00(struct s_1419cfd00_0 *a1, struct s_1451d2260_0 *a2, int32_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_24;

    local_24 = 0;
    sub_1451d2260(a2, &local_24, 4);
    v1 = (void *)sub_144f97130((int64_t)a3);
    a1->f0x68_64 = (uint64_t)v1;
    sub_1451d2260(a2, v1, (uint32_t)a3);
    v2 = local_24;
    a1->f0x74_32 = v2;
    v3 = a1->f0x68_64;
    a1->f0x78_64 = v3;
    a1->f0x80_64 = v3 + ((uint64_t)(v2 << 1) << 2);
    a1->f0x88_32 = a3;
    return;
}
