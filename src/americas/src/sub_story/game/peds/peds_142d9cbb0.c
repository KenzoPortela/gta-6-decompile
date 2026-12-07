#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9cbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

void sub_142d9cbb0(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v6, v7, v8;
    struct s_142d9cbb0_32 *v2;
    uint64_t v3, v4;
    struct s_142d9cbb0_33 *v5;

    if (a1 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = (uint64_t)a1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a2 + v4);
        v6 = v5->f0xc0_32;
        if (v6 == 0x1ffff) goto continue_142d9cc0f;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v2->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a4) {
            v1 = *(uint32_u *)v5->f0x10_64;
            *(uint32_u *)a3 = v1;
            return;
        }
    continue_142d9cc0f:
        v4 = v4 + 8;
    } while (v3 != v4);
    v1 = 0;
    *(uint32_u *)a3 = v1;
    return;
}
