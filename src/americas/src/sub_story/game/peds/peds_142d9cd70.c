#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9cd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/audio/audio_1414d4420.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

void sub_142d9cd70(struct s_142d9cd70_0 *a1, uint32_t a2, uint8_t a3)
{
    int32_t v1, v13;
    uint8_t v2, v7;
    uint32_t v3, v4, v6, v9, v10, v12;
    struct s_142d9cd70_32 *v5;
    struct s_142d9cd70_33 *v8;
    struct s_142d9cd70_34 *v11;

    v1 = a1->f0x1c_32;
    if (v1 < 1) {
        return;
    }
    v2 = a3 ^ 1;
    v3 = v1;
    v4 = 0;
    do {
        if (v3 <= v4) {
            v5 = NULL;
        } else {
            v5 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)v4 << 3));
        }
        v6 = v5->f0xfc_32;
        if (((uint8_t)v6 & 1) == 0) {
            if ((uint8_t)sub_14526dfb0(v5) == 0) {
                v7 = *(uint32_u *)(v5->f0x10_64 + 20);
                goto L_b12;
            }
        }
        v8 = (struct s_142d9cd70_33 *)v5->f0x10_64;
        v9 = v8->f0x14_32;
        if (((v6 & 8) | (v9 & 4)) == 0) {
            v7 = v9;
        } else {
            if ((v5->f0x28_64 | v5->f0x20_64) == 0 && v8->f0x34_32 == 0 && v8->f0x40_64 == 0) goto continue_b15;
            v7 = v9;
        }
    L_b12:
        if ((v7 & 0x10) != 0) goto continue_b15;
        if ((((v6 & 3) != 2) | v2) == 0) {
            v10 = v5->f0xc0_32;
            if (v10 != 0x1ffff) {
                v11 = *(ptr_u *)&g_14abbe2e8;
                v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
                if ((~v12 & v11->f0x30_32) == 0) {
                    if ((v12 & 0x7fe0000) == (v10 & 0xfffe0000) && (v7 & 4) != 0 && v11->f0x0_64 != 0) goto continue_b15;
                }
            }
        }
        v4 = (uint32_t)sub_1414d4420(a1, v4, a2, 0);
        v3 = a1->f0x1c_32;
    continue_b15:
        v13 = v4 + 1;
        v4 = v13;
    } while ((int32_t)v4 < (int32_t)v3);
    return;
}
