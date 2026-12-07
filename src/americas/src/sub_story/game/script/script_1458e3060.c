#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e3060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"

void *sub_1458e3060(void *a1, uint16_t a2, void *a3)
{
    struct s_1458e3060_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5, v6, v7, v10, v12, v13;
    void *v8, *v9;
    struct s_1458e3060_33 *v11;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14ab83d70;
    v2 = (uint32_t)a2 << 2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(a1 + v3);
        if (v4 == 0x1ffff) goto continue_1458e310f;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v4 ^ v6) > 0x1ffff) goto continue_1458e310f;
        v7 = v1->f0x30_32;
        if ((v6 & v7) != v7) goto continue_1458e310f;
        v8 = (void *)v1->f0x0_64;
        if (v8 == NULL) goto continue_1458e310f;
        v9 = v8 + v5 * v1->f0x8_32;
        v10 = *(uint32_u *)(v9 + 348);
        if (v10 == 0x1ffff) goto continue_1458e310f;
        v11 = *(ptr_u *)&g_14abbe2e8;
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v10 & 0xfffe0000) && v12 * v11->f0x8_32 + v11->f0x0_64 == (uint64_t)a3) {
            return v9;
        }
    continue_1458e310f:
        v3 = v3 + 4;
    } while (v2 != v3);
    return NULL;
}
