#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286f230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9e0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"

void *sub_14286f230(uint32_t a1)
{
    uint16_t v1;
    struct s_14286f230_32 *v2, *v4, *v23;
    uint64_t v3, v6, v7, v20, v22, v25;
    int64_t v5, v24;
    uint32_t v8, v10, v11, v12, v15, v16, v18, v21, v26, v27, v28, v29;
    struct s_14286f230_34 *v9;
    void *v13, *v14, *v30;
    struct s_14286f230_33 *v17;
    struct s_14286f230_35 *v19;

    v1 = *(uint16_u *)&g_148efe8f0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_148efe8e8;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 464;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 464 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    v7 = (uint64_t)v1 * 464 + (uint64_t)v2;
    if ((uint64_t)v4 == v7 || v4->f0x0_32 != a1) {
        return NULL;
    }
    v8 = v4->f0x160_32;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)&g_14a9b3f48;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v8 ^ v11) <= 0x1ffff && (v12 = v9->f0x30_32, (v11 & v12) == v12)) {
            v13 = (void *)v9->f0x0_64;
            if (v13 != NULL) {
                v14 = v13 + v10 * v9->f0x8_32;
                if (*(uint32_u *)(v14 + 36) == 0x78899cb3) {
                    return v14;
                }
            }
        }
    }
    v15 = *(uint32_u *)&g_1478b1d00;
    if (v15 == 0) {
        return NULL;
    }
    v16 = v4->f0x15c_32;
    v17 = *(ptr_u *)(*(uint64_u *)&g_1478b1cf8 + ((uint64_t)(v16 % v15) << 3));
    if (v17 == NULL) {
        return NULL;
    }
    while (v16 != v17->f0x0_32) {
        v17 = (struct s_14286f230_33 *)v17->f0x18_64;
        if (v17 == NULL) {
            return NULL;
        }
    }
    v18 = v17->f0x8_32;
    if (v18 == 0) {
        return NULL;
    }
    v19 = *(ptr_u *)&g_14a9b3f48;
    v20 = 0;
    do {
        v21 = *(uint32_u *)((void *)v17 + (v20 << 2) + 12);
        if (((v21 == 0) | (v21 == a1)) != 0) goto continue_14286f3ff;
        v22 = v1;
        v23 = v2;
        v24 = v1;
        do {
            v22 = v22 >> 1;
            v25 = v22 * 464;
            if (*(uint32_u *)((void *)v23 + v25) < v21) {
                v22 = ~v22 + v24;
                v23 = (void *)v23 + 464 + v25;
            }
            v24 = v22;
        } while (v24 > 0);
        if ((uint64_t)v23 == v7 || v23->f0x0_32 != v21) goto continue_14286f3ff;
        v26 = v23->f0x160_32;
        if (v26 == 0x1ffff) goto continue_14286f3ff;
        v27 = v26 & 0x1ffff;
        v28 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v27 << 2));
        if ((v26 ^ v28) > 0x1ffff || (v29 = v19->f0x30_32, (v28 & v29) != v29)) goto continue_14286f3ff;
        v30 = (void *)v19->f0x0_64;
        if (v30 == NULL) goto continue_14286f3ff;
        v14 = v30 + v27 * v19->f0x8_32;
        if (*(uint32_u *)(v14 + 36) == 0x78899cb3) {
            return v14;
        }
    continue_14286f3ff:
        v20 = v20 + 1;
    } while (v20 != v18);
    return NULL;
}
