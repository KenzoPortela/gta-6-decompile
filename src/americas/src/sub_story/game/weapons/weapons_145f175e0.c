#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f175e0.h"

int32_t sub_145f175e0(struct s_145f175e0_0 *a1)
{
    struct s_145f175e0_32 *v1, *v5;
    uint16_t v2, v6;
    uint32_t v3, v7;
    void *v4, *v8;

    v1 = (struct s_145f175e0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_16;
    v4 = (void *)v1->f0x50_64;
    v3 = v1->f0x4c_32;
    v1->f0x4c_32 = v3 + 1;
    *(uint16_u *)(v4 + ((uint64_t)v3 << 1)) = v2;
    a1->f0x8_16 = 0;
    v5 = (struct s_145f175e0_32 *)a1->f0x0_64;
    v6 = v5->f0x5c_16;
    v8 = (void *)v5->f0x40_64;
    v7 = v5->f0x3c_32;
    v5->f0x3c_32 = v7 + 1;
    *(uint16_u *)(v8 + ((uint64_t)v7 << 1)) = v6;
    return 0;
}
