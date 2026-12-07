#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420604f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_1420604f0(struct s_1420604f0_0 *a1, struct s_1420604f0_1 *a2)
{
    void *v1, *v18;
    uint32_t v2, v5, v8, v9, v12, v13, v15, v16;
    uint64_t v3, v4, v6, v14, v17;
    struct s_1420604f0_32 *v7;
    uint8_t v10;
    struct s_1420604f0_33 *v11;

    v1 = (void *)a1->f0x950_64;
    v2 = a1->f0x94c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        v4 = 0;
        do {
            v5 = *(uint32_u *)(v1 + v4);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_142060594;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) goto continue_142060594;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9) && (uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64 == (uint64_t)a2) {
                return 0;
            }
        continue_142060594:
            v4 = v4 + 12;
        } while (v3 != v4);
    }
    v10 = a2->f0x30_8;
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    v13 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    if (v2 != a1->f0x948_32) {
        v14 = v2;
    } else {
        v15 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3));
        v16 = a1->f0x94c_32;
        if (v16 != 0) {
            memcpy(v1, a1->f0x950_64, ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3));
        }
        v17 = a1->f0x950_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x950_64 = (uint64_t)v1;
        a1->f0x948_32 = v15;
        v14 = a1->f0x94c_32;
    }
    a1->f0x94c_32 = (uint32_t)v14 + 1;
    v18 = v1 + v14 * 12;
    *(uint32_u *)v18 = v13;
    *(uint32_u *)(v18 + 4) = 1;
    *(uint8_t *)(v18 + 8) = 1;
    return 1;
}
