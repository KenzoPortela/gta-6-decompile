#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f17630.h"
#include "americas/src/sub_story/game/weapons/weapons_145f175e0.h"

uint64_t sub_145f17630(struct s_145f17630_0 *a1)
{
    uint64_t v1;
    struct s_145f17630_32 *v2;
    struct s_145f17630_33 *v3, *v7;
    uint16_t v4, v8;
    uint32_t v5, v9;
    void *v6, *v10;

    v1 = a1->f0x0_64;
    v2 = (struct s_145f17630_32 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_145f175e0) {
        return ((fn_t)v1)(v2, sub_145f175e0);
    }
    v3 = (struct s_145f17630_33 *)v2->f0x0_64;
    v4 = v2->f0x8_16;
    v6 = (void *)v3->f0x50_64;
    v5 = v3->f0x4c_32;
    v3->f0x4c_32 = v5 + 1;
    *(uint16_u *)(v6 + ((uint64_t)v5 << 1)) = v4;
    v2->f0x8_16 = 0;
    v7 = (struct s_145f17630_33 *)v2->f0x0_64;
    v8 = v7->f0x5c_16;
    v10 = (void *)v7->f0x40_64;
    v9 = v7->f0x3c_32;
    v7->f0x3c_32 = v9 + 1;
    *(uint16_u *)(v10 + ((uint64_t)v9 << 1)) = v8;
    return 0;
}
