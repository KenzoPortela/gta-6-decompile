#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130d510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

void *sub_14130d510(uint32_t a1, void *a2, void *a3)
{
    struct s_14130d510_32 *v1;
    uint64_t v2, v3;
    struct s_14130d510_33 *v4;
    uint32_t v5, v6, v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a2 + v3);
        v5 = v4->f0x18_32;
        if (v5 == 0x1ffff) goto continue_14130d56e;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v1->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a3) {
            return (void *)v4;
        }
    continue_14130d56e:
        v3 = v3 + 8;
    } while (v2 != v3);
    return NULL;
}
