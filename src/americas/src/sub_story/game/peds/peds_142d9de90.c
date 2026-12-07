#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9de90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140550890.h"

int32_t sub_142d9de90(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v5, v7, v8, v10;
    uint64_t v2, v3, v9;
    struct s_142d9de90_32 *v4;
    struct s_142d9de90_33 *v6;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        v1 = 0;
        do {
            v4 = *(ptr_u *)(a2 + v3);
            if ((v4->f0xfc_8 & 2) == 0) goto continue_b8;
            v5 = v4->f0xc0_32;
            if (v5 == 0x1ffff) goto continue_b8;
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
            v9 = v6->f0x0_64;
            if (v9 != 0) {
                v10 = v1 + 1;
                *(uint64_u *)(a3 + ((uint64_t)v1 << 3)) = v9 + v7 * v6->f0x8_32;
                if (v10 >= a4) {
                    return v10;
                }
                v1 = v10;
            }
        continue_b8:
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return v1;
}
