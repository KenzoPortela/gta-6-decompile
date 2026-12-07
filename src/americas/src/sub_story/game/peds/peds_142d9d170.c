#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9d170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

int8_t sub_142d9d170(uint32_t a1, void *a2)
{
    struct s_142d9d170_32 *v1;
    uint64_t v2, v3;
    struct s_142d9d170_33 *v4;
    uint32_t v5, v8, v9, v10, v11, v12;
    struct s_142d9d170_34 *v6;
    struct s_142d9d170_35 *v7;
    struct s_1403693c0_0 *v13;
    struct s_142d9d170_36 *v14;
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return 1;
    }
    v2 = (uint64_t)a1 << 3;
    v1 = *(ptr_u *)&g_14abbe2e8;
    local_50 = *(uint64_u *)&g_14ab7f650;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a2 + v3);
        v5 = v4->f0xfc_32;
        if (((uint8_t)v5 & 1) == 0) {
            v6 = (struct s_142d9d170_34 *)sub_14526dfb0(v4);
            if ((uint8_t)(uint64_t)v6 == 0) goto continue_b18;
        }
        v7 = (struct s_142d9d170_35 *)v4->f0x10_64;
        v8 = v7->f0x14_32;
        v9 = v8 & 4;
        if (((v5 & 8) | v9) == 0) {
            v6 = (struct s_142d9d170_34 *)(uint64_t)v9;
            goto continue_b18;
        }
        v6 = (struct s_142d9d170_34 *)sub_1433f03a0((uint16_t)v8, v4->f0xe8_64);
        if ((uint8_t)(uint64_t)v6 != 0) goto continue_b18;
        v6 = (struct s_142d9d170_34 *)(v4->f0x28_64 | v4->f0x20_64);
        if (v6 != NULL) goto continue_b18;
        v10 = v4->f0xc0_32;
        if (v10 != 0x1ffff) {
            v11 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
            if ((~v11 & v1->f0x30_32) != 0) {
                v6 = (struct s_142d9d170_34 *)(uint64_t)v11;
            } else {
                v12 = v11 & 0x7fe0000;
                if (v12 == (v10 & 0xfffe0000) && v1->f0x0_64 != 0) {
                    v13 = (struct s_1403693c0_0 *)v4->f0x18_64;
                    goto L_b13;
                }
                v6 = (struct s_142d9d170_34 *)(uint64_t)v12;
            }
        }
        v13 = (struct s_1403693c0_0 *)v4->f0x18_64;
        if (v13 == NULL) goto continue_b18;
    L_b13:
        v6 = (struct s_142d9d170_34 *)sub_14526df80(v13, (uint8_t)v5);
        if ((uint8_t)(uint64_t)v6 == 0 || (v7->f0x34_32 == 0 && v7->f0x40_64 == 0)) goto continue_b18;
        sub_1403693c0(v13, v10, &local_48);
        v14 = (struct s_142d9d170_36 *)local_50;
        v6 = (struct s_142d9d170_34 *)sub_1400ff550(v14->f0x370_64, v14->f0x378_16, local_48, 0);
        if (v6 != NULL && (v6->f0x98_8 & 0x40) != 0) {
            return 0;
        }
    continue_b18:
        v3 = v3 + 8;
    } while (v2 != v3);
    return 1;
}
