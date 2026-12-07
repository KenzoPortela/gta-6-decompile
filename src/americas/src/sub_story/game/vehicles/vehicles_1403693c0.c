#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

void sub_1403693c0(struct s_1403693c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1403693c0_32 *v1;
    uint32_t v2, v3, v7, v9, v10;
    void *v4, *v11;
    struct s_1403693c0_33 *v5;
    uint64_t v6;
    struct s_1403693c0_34 *v8;

    if (a2 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abbe2e8;
        v2 = a2 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                v5 = *(ptr_u *)(v4 + v2 * v1->f0x8_32 + 32);
                goto L_b11;
            }
        }
    }
    if (a1 == NULL) {
        v6 = 0;
        *(uint64_u *)a3 = v6;
        return;
    }
    v7 = a1->f0x8_32;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                v5 = *(ptr_u *)(v11 + v9 * v8->f0x8_32 + 32);
                goto L_b11;
            }
        }
    }
    v6 = a1->f0x10_64;
    if (v6 != 0) {
        *(uint64_u *)a3 = v6;
        return;
    }
    v6 = 0;
    *(uint64_u *)a3 = v6;
    return;
L_b11:
    if (v5 == NULL) {
        v6 = 0;
        *(uint64_u *)a3 = v6;
        return;
    }
    v6 = v5->f0x60_64;
    *(uint64_u *)a3 = v6;
    return;
}
