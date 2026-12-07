#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9dd20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/physics/physics_1413b95b0.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f0890.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f09d0.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

void sub_142d9dd20(struct s_142d9dd20_0 *a1, uint8_t a2)
{
    uint128_t v1;
    uint32_t v2, v8, v11, v12, v14;
    void *v3, *v5;
    uint64_t v4, v6;
    struct s_142d9dd20_32 *v7;
    struct s_14526df80_0 *v9;
    struct s_142d9dd20_33 *v10;
    struct s_142d9dd20_34 *v13;

    if (a2 != 0) {
        v1 = 0x3e000000;
    } else {
        v1 = 0xbf800000;
    }
    v2 = a1->f0x1c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = (uint64_t)v2 << 3;
    v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v3 + v6);
        v8 = v7->f0xfc_32;
        v9 = (struct s_14526df80_0 *)v7->f0x18_64;
        if (((v9 != NULL) | (uint8_t)((v8 & 2) >> 1)) != 1) goto continue_b21;
        v10 = (struct s_142d9dd20_33 *)v7->f0x10_64;
        v11 = v10->f0x14_32;
        if (((v8 & 8) | (v11 & 4)) == 0) goto continue_b21;
        if (((uint8_t)sub_1433f03a0((uint16_t)v11, v7->f0xe8_64) & a2) != 0) goto continue_b21;
        if ((v7->f0x28_64 | v7->f0x20_64) != 0) goto continue_b21;
        v12 = v7->f0xc0_32;
        if (v12 != 0x1ffff) {
            v13 = *(ptr_u *)&g_14abbe2e8;
            v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
            if ((~v14 & v13->f0x30_32) == 0) {
                if ((v14 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                    if ((v13->f0x0_64 | (uint64_t)v9) != 0) goto L_b15;
                    goto continue_b21;
                }
            }
        }
        if (v9 == NULL) goto continue_b21;
    L_b15:
        if ((uint8_t)sub_14526df80(v9, (uint8_t)v8) == 0) goto continue_b21;
        if (v10->f0x34_32 == 0) {
            if (v10->f0x40_64 == 0) goto continue_b21;
            sub_1433f09d0(v7, v5, v1);
        } else {
            sub_1433f0890(v7, v5, v1);
        }
        sub_1413b9660(v7, 0);
    continue_b21:
        v6 = v6 + 8;
    } while (v4 != v6);
    return;
}
