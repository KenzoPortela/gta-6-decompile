#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142507760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141747600.h"

void sub_142507760(struct s_142507760_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v8, v9, v11, v13, v14, v16, v18, v19;
    struct s_142507760_32 *v2;
    void *v5, *v10, *v15, *v20;
    struct s_142507760_33 *v7;
    struct s_142507760_34 *v12;
    struct s_142507760_35 *v17;

    v1 = a1->f0x48_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)), 1)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v5 + v3 * v2->f0x8_32)))->class_14633e180__vf60_off1(2, a2, 0);
            }
        }
    }
    v6 = a1->f0x4c_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if (__builtin_expect(!!((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)), 1)) {
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v10 + v8 * v7->f0x8_32)))->class_14633e180__vf60_off1(2, a2, 0);
            }
        }
    }
    v11 = a1->f0x50_32;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0) {
            if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v15 + v13 * v12->f0x8_32)))->class_14633e180__vf60_off1(2, a2, 0);
                }
            }
        }
    }
    v16 = a1->f0x54_32;
    if (v16 == 0x1ffff) {
        return;
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v18 = v16 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    if ((~v19 & v17->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
        v20 = (void *)v17->f0x0_64;
        if (v20 != NULL) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v20 + v18 * v17->f0x8_32)))->class_14633e180__vf60_off1(2, a2, 0); return;
        }
    }
    return;
}
