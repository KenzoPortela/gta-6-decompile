#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414dc350.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

int8_t sub_1414dc350(uint32_t a1)
{
    struct s_1414dc350_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20;
    void *v8, *v12, *v18;
    uint128_t v9, v13;
    uint8_t v19;

    v1 = (struct s_1414dc350_32 *)sub_144fe37f0(a1);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c4e310 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1414dc3e3;
                v17 = (v11 << 4) | v16;
                if (__builtin_expect(!!(v17 != -1), 0)) {
                    v18 = (void *)v1->f0x28_64;
                    v19 = *(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3)) != 0;
                    return v19;
                }
                return 0;
            continue_1414dc3e3:
                v20 = (v15 - 1) & v15;
                v15 = v20;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}
