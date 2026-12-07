#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9d530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_142d9cbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f1220.h"

void sub_142d9d530(uint32_t a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v5, v9, v11, v14, v16;
    uint64_t v6, v7, v12;
    struct s_142d9d530_34 *v8;
    struct s_142d9d530_35 *v10;
    struct s_142d9d530_32 *v13;
    struct s_142d9d530_33 *v15;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    if (a1 == 0) {
        return;
    }
    v6 = (uint64_t)a1 << 3;
    if (a3 == 0) {
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(a2 + v7);
            v9 = v8->f0xc0_32;
            if (v9 == 0x1ffff) goto continue_b17;
            v10 = *(ptr_u *)&g_14abbe2e8;
            v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
            if ((~v11 & v10->f0x30_32) != 0) goto continue_b17;
            if ((v11 & 0x7fe0000) == (v9 & 0xfffe0000) && v10->f0x0_64 != 0) {
                sub_1433f1220(v8, a4, v1, v2, v3, v4, v5);
            }
        continue_b17:
            v7 = v7 + 8;
            if (v6 == v7) {
                return;
            }
        }
    }
    v12 = 0;
    do {
        v13 = *(ptr_u *)(a2 + v12);
        v14 = v13->f0xc0_32;
        if (v14 == 0x1ffff) goto continue_b9;
        v15 = *(ptr_u *)&g_14abbe2e8;
        v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
        if ((~v16 & v15->f0x30_32) != 0) goto continue_b9;
        if ((v16 & 0x7fe0000) != (v14 & 0xfffe0000) || v15->f0x0_64 == 0) goto continue_b9;
        if (*(uint32_u *)v13->f0x10_64 == a3) {
            sub_1433f1220(v13, a4, v1, v2, v3, v4, v5);
        }
    continue_b9:
        v12 = v12 + 8;
    } while (v6 != v12);
    return;
}
