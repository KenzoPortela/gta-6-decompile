#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1407f26e0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void *sub_1407f26e0(uint8_t a1, uint32_t a2)
{
    struct s_1407f26e0_32 *v1, *v3;
    bool v2;
    uint32_t v4, v6, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19, v21;
    void *v5, *v14;
    uint128_t v11, v15;
    struct s_1407f26e0_34 *v20;

    if (__builtin_expect(!!(a1 != 2), 1)) {
        return NULL;
    }
    v1 = (struct s_1407f26e0_32 *)sub_144fe37f0(a2);
    v2 = v1 == NULL;
    v3 = (struct s_1407f26e0_32 *)(v2 ? (uint64_t)v1 : (uint64_t)v1 + 16);
    if (v2) {
        return NULL;
    }
    v4 = v1->f0x30_32;
    if (v4 == 0) {
        return NULL;
    }
    v5 = (void *)v1->f0x38_64;
    v6 = v4 - 1;
    v7 = *(uint32_u *)(*(uint64_u *)&g_146c48398 + 104);
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (uint8_t)v10 & 0x7f;
    v12 = v10 >> 7;
    for (;;) {
        v13 = v12 & v6;
        v14 = v5 + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v7) goto continue_1407f2790;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return NULL;
                }
                v20 = *(ptr_u *)(v3->f0x18_64 + ((uint64_t)*(uint32_u *)((uint64_t)(v19 >> 4) * 144 + v3->f0x28_64 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                if (v20 == NULL) {
                    return NULL;
                }
                if (v20->f0x8_8 != 0) {
                    return (void *)v20;
                }
                return NULL;
            continue_1407f2790:
                v21 = (v17 - 1) & v17;
                v17 = v21;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return NULL;
}
