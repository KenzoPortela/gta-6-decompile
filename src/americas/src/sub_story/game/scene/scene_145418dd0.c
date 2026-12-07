#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145418dd0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"

int8_t sub_145418dd0(struct s_145418e30_0 *a1, uint32_t a2)
{
    uint8_t local_38[48];

    *(uint64_u *)local_38 = 0;
    *(v256_u *)&local_38[16] = v256(0, 0, 0, 0);
    return sub_145418e00(a1, a2, local_38);
}

int8_t sub_145418e00(struct s_145418e30_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_145418e30(a1, a3);
    if (__builtin_expect(!!((uint8_t)v1 != 0 && (*(uint32_u *)a3 & a2) != 0), 0)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_145418e30(struct s_145418e30_0 *a1, void *a2)
{
    uint8_t v1;
    v256_t v2;

    v1 = a1->f0x130_8;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = *(v256_u *)((void *)a1 + 256);
        *(v256_u *)(a2 + 16) = *(v256_u *)((void *)a1 + 272);
        *(v256_u *)a2 = v2;
    }
    return v1;
}
