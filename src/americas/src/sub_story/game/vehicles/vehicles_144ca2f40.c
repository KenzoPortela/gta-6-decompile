#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"

int8_t sub_144ca2f40(struct s_144ca2f40_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v7, v10, v11, v13, v16, v17;
    uint64_t v2, v6, v8, v12, v14, v18;
    struct s_144ca2f40_32 *v3;
    struct s_144ca2f40_33 *v9;
    struct s_144ca2f40_34 *v15;

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (uint32_t)v2 * v3->f0x8_32 + v3->f0x0_64;
                if (v6 == (uint64_t)a2 && (a1->f0x18_8 & 0x10) != 0) {
                    if (a1->f0x19_8 == a3) {
                        return 1;
                    }
                }
            }
        }
    }
    v7 = a1->f0x30_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 != NULL) {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11)) {
                v12 = (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64;
                if (v12 == (uint64_t)a2 && (a1->f0x38_8 & 0x10) != 0) {
                    if (a1->f0x39_8 == a3) {
                        return 1;
                    }
                }
            }
        }
    }
    v13 = a1->f0x50_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        return 0;
    }
    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
    if (v15 == NULL) {
        return 0;
    }
    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
    if (((v16 >> 17) & 0x3ff) == v13 >> 22 && (v17 = v15->f0x30_32, (v16 & v17) == v17)) {
        v18 = (uint32_t)v14 * v15->f0x8_32 + v15->f0x0_64;
        if (v18 == (uint64_t)a2 && (a1->f0x58_8 & 0x10) != 0) {
            if (a1->f0x59_8 == a3) {
                return 1;
            }
        }
    }
    return 0;
}
