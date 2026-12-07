#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453fa2c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

int32_t sub_1453fa2c0(struct s_1453fa2c0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    v2 = *(uint32_u *)a3;
    v1 = a1->f0x0_32;
    v4 = v2 + 2;
    v3 = v2 + 1;
    *(uint32_u *)a3 = v3;
    *(uint32_u *)(a2 + ((uint64_t)v2 << 2)) = v1;
    v5 = v2 + 3;
    *(uint32_u *)a3 = v4;
    v6 = a1->f0x4_32;
    *(uint32_u *)(a2 + ((uint64_t)v3 << 2)) = v6;
    v7 = a1->f0x8_32;
    *(uint32_u *)a3 = v5;
    *(uint32_u *)(a2 + ((uint64_t)v4 << 2)) = v7;
    return v5;
}
