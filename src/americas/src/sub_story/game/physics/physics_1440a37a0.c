#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440a37a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/physics/physics_1420ac830.h"
#include "americas/src/sub_story/game/physics/physics_14405be90.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145403670.h"

void sub_1440a37a0(void *a1, struct s_1440a37a0_1 *a2)
{
    uint32_t v1, v3, v5, v13, v22;
    struct s_1440a37a0_32 *v2;
    uint64_t v4, v6, v7, v8, v12, v15, v16, v17, v21;
    int32_t v9, v18;
    struct s_1440a37a0_33 *v10, *v11;
    void *v14, *v23;
    struct s_1440a37a0_34 *v19, *v20;
    uint64_t local_20;

    v1 = a2->f0x4_32;
    if (!((v1 >> 12) & 1)) {
        return;
    }
    v2 = (void *)a2 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 8;
    while (v2->f0x0_32 != 0x6068d7b9) {
        v3 = v2->f0x4_32;
        if (v3 <= 8191) {
            return;
        }
        v2 = (void *)v2 + ((uint64_t)(v3 >> 13) << 2) + 8;
    }
    v4 = ((uint64_t (*)(FD_ANYARGS))sub_14405c500)(v2, 0x8fac194d, 0, 5);
    v5 = v2->f0x4_32;
    sub_144096c20(&local_20, (v5 >> 11) & 1 ? (uint64_t)v2 + ((uint64_t)(v5 & 0x1f) << 2) + ((uint64_t)((v5 >> 5) & 0x3f) << 2) + 12 : 0, (uint16_t)v4);
    v6 = *(uint64_u *)a1;
    v7 = v6 + (uint64_t)a1;
    if (((v7 == 0) | (v6 == 1)) == 0) {
        v8 = *(uint64_u *)&g_149e4ff18;
        if (((v8 <= v7) & (v8 != 0) & (v8 + 0x1000000 > v7)) == 0) {
            sub_144d9c130(v7);
        } else {
            v9 = *(uint32_u *)&g_149e4ff10;
            if (v9 != 0) {
                v10 = *(ptr_u *)&g_149e4ff08;
                v11 = v10;
                v12 = ((uint64_t)(uint32_t)v9 << 3) + ((uint64_t)(uint32_t)v9 << 4);
                for (;;) {
                    if (v11->f0x0_64 == v7) {
                        v11->f0x10_8 = 0;
                        break;
                    }
                    if (v12 == 24) break;
                    v11 = (void *)v11 + 24;
                    v12 = v12 - 24;
                }
                if (v9 >= 1) {
                    v13 = v9 - 1;
                    v14 = (void *)v10 + (uint64_t)v13 * 24;
                    if (*(uint64_u *)v14 == v7) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v14 + 8);
                        *(uint32_u *)&g_149e4ff10 = v13;
                    }
                }
            }
        }
    }
    sub_145403670(a1, &local_20);
    sub_140194af0(&local_20);
    v15 = local_20;
    v16 = v15 + (uint64_t)&local_20;
    if (((v16 == 0) | (v15 == 1)) != 0) {
        return;
    }
    v17 = *(uint64_u *)&g_149e4ff18;
    if (((v17 <= v16) & (v17 != 0) & (v17 + 0x1000000 > v16)) == 0) {
        sub_144d9c130(v16);
    } else {
        v18 = *(uint32_u *)&g_149e4ff10;
        if (v18 == 0) {
            return;
        }
        v19 = *(ptr_u *)&g_149e4ff08;
        v20 = v19;
        v21 = ((uint64_t)(uint32_t)v18 << 3) + ((uint64_t)(uint32_t)v18 << 4);
        do {
            if (v20->f0x0_64 == v16) {
                v20->f0x10_8 = 0;
                break;
            }
            v20 = (void *)v20 + 24;
            v21 = v21 - 24;
        } while (v21 != 0);
        if (v18 >= 1) {
            v22 = v18 - 1;
            v23 = (void *)v19 + (uint64_t)v22 * 24;
            if (*(uint64_u *)v23 == v16) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v23 + 8);
                *(uint32_u *)&g_149e4ff10 = v22;
            }
        }
    }
    return;
}
