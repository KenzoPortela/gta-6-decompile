#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14104e980.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

uint64_t sub_14104e980(uint32_t a1, uint64_t a2)
{
    struct s_14104e980_32 *v1;
    int8_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19;
    void *v10, *v14;
    uint128_t v11, v15;

    v1 = (struct s_14104e980_32 *)sub_144fe37f0(a1);
    if (v1 == NULL) {
        v2 = a2;
    } else {
        v3 = v1->f0x30_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v2 = 0;
            v4 = v1 != NULL ? (uint32_t)v2 : (uint32_t)((uint8_t)((uint8_t)a2 - 9) < 3);
            return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v5 = v3 - 1;
        v6 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)v1->f0x38_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & v5;
            v14 = v10 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) == v6) {
                        v2 = (v18 | (v13 << 4)) != -1;
                        v4 = v1 != NULL ? (uint32_t)v2 : (uint32_t)((uint8_t)((uint8_t)a2 - 9) < 3);
                        return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                    }
                    v19 = (v17 - 1) & v17;
                    v17 = v19;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
        v2 = 0;
    }
    v4 = v1 != NULL ? (uint32_t)v2 : (uint32_t)((uint8_t)((uint8_t)a2 - 9) < 3);
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
