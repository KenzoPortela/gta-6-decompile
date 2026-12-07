#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b426a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/weapons/weapons_142704ec0.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"

void sub_143b426a0(struct class_14652a400 *a1, struct s_143b426a0_1 *a2)
{
    int32_t v1;
    struct s_143b426a0_32 *v2;
    uint64_t v3;
    struct s_143b426a0_33 *v4;
    struct s_143b426a0_34 *v5;
    uint32_t v6, v11;
    void *v7, *v8;
    uint8_t v9;
    struct s_143b426a0_35 *v10;

    v1 = a1->f0x6c_32;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_143b426a0_32 *)a1->f0x70_64;
    v3 = (int64_t)v1 << 6;
    do {
        v4 = (struct s_143b426a0_33 *)v2->f0x8_64;
        if (v4 == NULL) goto continue_b8;
        if (v4->f0x30_8 == 4) goto continue_b8;
        v5 = (struct s_143b426a0_34 *)sub_143b35d20(a1->f0x20_64, v2);
        if (v5 != NULL && (v5->f0x10_8 & 0x10) != 0) goto continue_b8;
        v6 = a2->f0x4_32;
        if (v6 == a2->f0x0_32) break;
        a2->f0x4_32 = v6 + 1;
        v7 = (void *)a2 + ((uint64_t)v6 << 3);
        v8 = v7 + 8;
        *(uint64_u *)v8 = 0x1ffff;
        v9 = v4->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)v4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        *(uint32_u *)v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)(v7 + 12) = v2->f0x0_32;
    continue_b8:
        v2 = (void *)v2 + 64;
        v3 = v3 - 64;
    } while (v3 != 0);
    return;
}
