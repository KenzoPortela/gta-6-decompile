#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fd9ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"

int32_t sub_141fd9ea0(uint32_t a1, void *a2, struct s_141fd9ea0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v6, v8, v9, v10, v12, v13;
    uint64_t v2, v3;
    struct s_141fd9ea0_32 *v4;
    uint8_t v5;
    struct s_141fd9ea0_33 *v7;
    struct s_141fd9ea0_35 *v11;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a2 + v3);
        v5 = v4->f0xfc_32;
        if ((v5 & 2) != 0) {
            v6 = v4->f0xc0_32;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)&g_14abbe2e8;
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    if (v8 * v7->f0x8_32 + v7->f0x0_64 == (uint64_t)a3) break;
                }
            }
        }
        if ((v5 & 0x10) != 0 || (*(uint32_u *)(v4->f0x10_64 + 20) & 0x20) == 0) goto continue_b9;
        if ((uint8_t)sub_144e3f9a0(a3->f0x9c_32) != 0) goto continue_b9;
        v10 = v4->f0xc0_32;
        if (v10 == 0x1ffff) goto continue_b9;
        v11 = *(ptr_u *)&g_14abbe2e8;
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) goto continue_b9;
        if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000) && v12 * v11->f0x8_32 + v11->f0x0_64 == (uint64_t)a3) break;
    continue_b9:
        v3 = v3 + 8;
        if (v2 == v3) {
            return v1;
        }
    }
    return 0;
}
