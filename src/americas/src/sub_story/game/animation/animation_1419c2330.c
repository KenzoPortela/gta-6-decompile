#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419c2330.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int8_t sub_1419c2330(uint32_t a1)
{
    struct s_1419c2330_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v19;
    void *v3, *v12;
    uint128_t v9, v13;
    struct s_1419c2330_34 *v18;

    v1 = (struct s_1419c2330_32 *)sub_144fe37f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
    v8 = v2 - 1;
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = v3 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1419c23d0;
                if (__builtin_expect(!!((v16 | (v11 << 4)) != -1), 0)) {
                    v17 = (uint32_t)sub_14519e820(v2, v3, v4);
                    v18 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v3 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                    return v18->f0x28_8 & 1;
                }
                return 0;
            continue_1419c23d0:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}
