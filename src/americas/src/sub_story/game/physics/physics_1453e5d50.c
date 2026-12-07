#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e5d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

void *sub_1453e5d50(struct s_144db7a60_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v20;
    struct s_1453e5d50_34 *v2;
    void *v3, *v5, *v13, *v16;
    uint128_t v10, v14;

    v1 = *(uint32_u *)(sub_144db7a60(a1) + 156);
    v2 = *(ptr_u *)(sub_144d9f7c0(v1) + 7856);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        *(uint32_u *)a3 = 0x3e000000;
        v3 = NULL;
    } else {
        *(uint32_u *)a3 = v2->f0x44c_32;
        v4 = v2->f0x4f0_32;
        if (v4 == 0) {
            return *(ptr_u *)8;
        }
        v5 = (void *)v2->f0x4f8_64;
        v6 = v4 - 1;
        v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v6;
            v13 = v5 + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (uint64_t)v18 * 24) != a2) goto continue_1453e5e45;
                    v19 = (v12 << 4) | v18;
                    if (v19 == -1) {
                        return *(ptr_u *)8;
                    }
                    return *(ptr_u *)(v5 + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24 + 24);
                continue_1453e5e45:
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
        v3 = *(ptr_u *)8;
    }
    return v3;
}
