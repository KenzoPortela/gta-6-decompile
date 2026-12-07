#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d2830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

int8_t sub_1452d2830(struct s_1452d2830_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)(a2 + 48) == 4) {
        v1 = sub_1452d2880(a1->f0x1bc_32, a1->f0x1c0_64, a2);
        v2 = 1;
        if ((uint8_t)v1 != 0 || (*(uint8_t *)(a2 + 54) & 2) != 0 || (*(uint8_t *)(a2 + 49) & 0x40) != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_1452d2880(uint32_t a1, struct s_1452d2880_1 *a2, void *a3)
{
    struct s_1452d2880_32 *v1;
    uint64_t v2, v5;
    uint32_t v3, v6, v7, v8;
    void *v4;

    if (a1 == 0) {
        return 0;
    }
    v2 = (uint64_t)a1 * 232 + (uint64_t)a2;
    v1 = *(ptr_u *)&g_14abbe2e8;
    do {
        v3 = a2->f0x4_32;
        if (v3 == 0) goto continue_1452d2906;
        v4 = (void *)a2->f0x8_64;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(v4 + (v5 << 2));
            if (v6 == 0x1ffff) goto continue_1452d28f0;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v1->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000) || v7 * v1->f0x8_32 + v1->f0x0_64 != (uint64_t)a3) goto continue_1452d28f0;
            if (__builtin_expect(!!((*(uint8_t *)(a2->f0x50_64 + 94) & 1) != 0), 0)) {
                return 1;
            }
        continue_1452d28f0:
            v5 = v5 + 1;
        } while (v3 != v5);
    continue_1452d2906:
        a2 = (void *)a2 + 232;
    } while ((uint64_t)a2 != v2);
    return 0;
}
