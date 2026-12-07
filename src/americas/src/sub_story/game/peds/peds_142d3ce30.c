#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3ce30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"

void sub_142d3ce30(struct s_142d3ce30_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v3, *v4, *v5, *v7, *v8, *v10, *v12;
    uint64_t v2, v9;
    uint32_t v6, v11, v13;

    v1 = (void *)a1->f0x18_64;
    v2 = (uint32_t)(a2 << 2);
    v3 = (void *)a1->f0x38_64;
    v4 = (void *)a1->f0x30_64;
    v5 = (void *)a1->f0x20_64;
    v6 = a3 << 2;
    v7 = (void *)a1->f0x28_64;
    v8 = (void *)a1->f0x40_64;
    v9 = (int64_t)a2 << 2;
    v10 = v3 + v9;
    v11 = *(uint32_u *)v10;
    v12 = v4 + v9;
    v13 = *(uint32_u *)v12;
    *(uint32_u *)(v1 + v6) = *(uint32_u *)(v1 + v2);
    *(uint32_u *)(v5 + v6) = *(uint32_u *)(v5 + v2);
    *(uint32_u *)(v7 + v6) = *(uint32_u *)(v7 + v2);
    *(uint32_u *)(v8 + v6) = *(uint32_u *)(v8 + v2);
    *(uint32_u *)(v3 + v6) = v11;
    *(uint32_u *)(v4 + v6) = v13;
    *(uint16_u *)(((uint64_t)v13 << 32) + v11) = v6;
    *(uint32_u *)v12 = 0;
    *(uint32_u *)v10 = 0;
    return;
}
