#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2360.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/animation/animation_140681600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145361cd0.h"

struct s_140cb2360_0 *sub_140cb2360(struct s_140cb2360_0 *a1)
{
    uint64_t v1, v2;
    void *v3, *v4;

    v1 = sub_144f97130(0x350000);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (void *)(v1 + v2);
            *(uint32_u *)v3 = 0x1ffff;
            *(uint16_u *)(v3 + 656) = 0;
            *(uint16_u *)(v3 + 1296) = 0;
            sub_140cb24c0(v3 + 1328);
            sub_140cb24c0(v3 + 1384);
            sub_140cb24c0(v3 + 1440);
            sub_140cb24c0(v3 + 1496);
            sub_140cb24a0(v3 + 1552);
            sub_140cb24a0(v3 + 1576);
            sub_140cb24a0(v3 + 1600);
            sub_140cb24a0(v3 + 1624);
            *(uint64_u *)(v3 + 1664) = 0;
            *(uint32_u *)(v3 + 1682) = 0;
            v4 = v3 + 1686;
            *(uint8_t *)v4 = 1;
            sub_140681600(v3);
            *(uint8_t *)v4 = 0;
            *(ptr_u *)(v3 + 1352) = v3;
            *(ptr_u *)(v3 + 1408) = v3;
            *(ptr_u *)(v3 + 1464) = v3;
            *(ptr_u *)(v3 + 1520) = v3;
            v2 = v2 + 1696;
        } while (v2 != 0x350000);
    }
    a1->f0x0_64 = v1;
    a1->f0x8_32 = 2048;
    a1->f0x10_32 = 0;
    sub_141ad0eb0((void *)a1 + 24);
    return a1;
}

struct s_145361cd0_0 *sub_140cb24a0(struct s_145361cd0_0 *a1)
{
    sub_145361cd0(a1);
    return a1;
}

struct s_140cb24c0_0 *sub_140cb24c0(struct s_140cb24c0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0xc_32 = 0x83007d00;
    a1->f0x4_64 = 0x83007d0083007d00;
    a1->f0x10_16 = 0;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    return a1;
}
