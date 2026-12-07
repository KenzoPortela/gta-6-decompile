#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c54ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc960.h"

void sub_141c54ae0(struct s_141c54ae0_0 *a1)
{
    sub_141c54b00(a1);
    a1->f0x250_64 = 0;
    return;
}

void sub_141c54b00(struct s_141c54b00_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9, v11, v14, v15, v18, v19;
    void *v2, *v10, *v12, *v20;
    uint64_t v3, v6, v13, v16;
    struct s_141c54b00_32 *v7;
    struct s_141c54b00_33 *v17;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 8;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(uint32_u *)v2;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v7 != NULL) {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            sub_1405dc960(v10 + (uint32_t)v6 * v7->f0x8_32, 6, a1->f0x254_32, -1.0f);
                            v4 = a1->f0x4_32;
                        }
                    }
                }
            }
            v3 = v3 + 1;
            v2 = v2 + 12;
            if (v3 >= v4) break;
        }
    }
    v11 = a1->f0x12c_32;
    if (v11 != 0) {
        v12 = (void *)a1 + 304;
        v13 = 0;
        v14 = v11;
        for (;;) {
            v15 = *(uint32_u *)v12;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 != 0x1ffff) {
                v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                if (v17 != NULL) {
                    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                    if (((v18 >> 17) & 0x3ff) == v15 >> 22 && (v19 = v17->f0x30_32, (v18 & v19) == v19)) {
                        v20 = (void *)v17->f0x0_64;
                        if (v20 != NULL) {
                            sub_1405dc960(v20 + (uint32_t)v16 * v17->f0x8_32, 6, a1->f0x254_32, -1.0f);
                            v14 = a1->f0x12c_32;
                        }
                    }
                }
            }
            v13 = v13 + 1;
            v12 = v12 + 12;
            if (v13 >= v14) break;
        }
    }
    a1->f0x0_64 = 24;
    a1->f0x128_64 = 24;
    return;
}
