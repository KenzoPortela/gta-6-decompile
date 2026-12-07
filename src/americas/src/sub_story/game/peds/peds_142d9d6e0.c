#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9d6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/peds/peds_14130e3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f0d20.h"

int32_t sub_142d9d6e0(struct s_142d9d6e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v5, v6, v13, v15, v18, v20;
    uint64_t v7, v9, v11, v16;
    void *v8, *v10;
    struct s_142d9d6e0_34 *v12;
    struct s_142d9d6e0_35 *v14;
    struct s_142d9d6e0_32 *v17;
    struct s_142d9d6e0_33 *v19;

    v1 = a9;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    v5 = a8;
    v6 = a1->f0x1c_32;
    if (((a4 == 0) | (v6 == 0)) != 0) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v8 = (void *)a1->f0x20_64;
    v9 = (uint64_t)v6 << 3;
    v10 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a3 == 0) {
        v11 = 0;
        v7 = 0;
        for (;;) {
            v12 = *(ptr_u *)(v8 + v11);
            v13 = v12->f0xc0_32;
            if (v13 != 0x1ffff) {
                v14 = *(ptr_u *)&g_14abbe2e8;
                v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
                if ((~v15 & v14->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v13 & 0xfffe0000) && v14->f0x0_64 != 0) goto L_142d9d878;
            }
            if (v12->f0x18_64 == 0) goto continue_b22;
        L_142d9d878:
            if (v12->f0x106_8 != 0) {
                v7 = 0;
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
            v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1433f0d20)(v12, v10, a2, a4, v2, v3, v4, v5, v1));
        continue_b22:
            v11 = v11 + 8;
            if (v9 == v11) {
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
        }
    }
    v16 = 0;
    v7 = 0;
    do {
        v17 = *(ptr_u *)(v8 + v16);
        v18 = v17->f0xc0_32;
        if (v18 != 0x1ffff) {
            v19 = *(ptr_u *)&g_14abbe2e8;
            v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(v18 & 0x1ffff) << 2));
            if ((~v20 & v19->f0x30_32) == 0 && (v20 & 0x7fe0000) == (v18 & 0xfffe0000) && v19->f0x0_64 != 0) goto L_142d9d7c5;
        }
        if (v17->f0x18_64 == 0) goto continue_b12;
    L_142d9d7c5:
        if (*(uint32_u *)v17->f0x10_64 != a3) goto continue_b12;
        if (v17->f0x106_8 != 0) {
            v7 = 0;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1433f0d20)(v17, v10, a2, a4, v2, v3, v4, v5, v1));
    continue_b12:
        v16 = v16 + 8;
    } while (v9 != v16);
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}
