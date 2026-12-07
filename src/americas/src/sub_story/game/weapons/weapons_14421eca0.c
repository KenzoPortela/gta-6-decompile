#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14421eca0.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/weapons/weapons_14421ec30.h"

void sub_14421eca0(struct s_14421eca0_0 *a1)
{
    uint16_t v1;
    struct s_14421eca0_32 *v2, *v4;
    uint64_t v3, v5, v7;
    void *v6;

    v1 = a1->f0x50_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14421eca0_32 *)a1->f0x48_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3);
        v7 = *(uint64_u *)v6;
        v3 = v7 > 0x8d51247c98bf693a ? v5 : ~v5 + v3;
        v4 = (struct s_14421eca0_32 *)(v7 < 0x8d51247c98bf693b ? (uint64_t)v6 + 24 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && v4->f0x0_64 == 0x8d51247c98bf693b) {
        *(uint32_u *)&g_1476d4b7c = v4->f0x10_32;
        *(uint32_u *)&g_1476d4b84 = v4->f0xc_32;
    }
    return;
}
