#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142061000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

uint64_t sub_142061000(struct s_142061000_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v5, v8, v9, v10, v11, v12, v14, v15, v18, v19, v20, v21;
    struct s_142061000_32 *v2;
    struct s_142061000_33 *v3;
    uint8_t v4;
    uint64_t v6;
    void *v7, *v16;
    uint128_t v13, v17;

    if (__builtin_expect(!!((a3 & 1) == 0), 0)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142061000_32 *)sub_14515d910(v1);
    v3 = (struct s_142061000_33 *)sub_144fe37f0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = (int32_t)v2->f0x94_32 > 0;
    }
    v5 = v3->f0x30_32;
    v6 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        if (v4 == 0) {
            return 0;
        }
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & !((a2 >> 20) & 1));
    }
    v7 = (void *)v3->f0x38_64;
    v8 = v5 - 1;
    v9 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
    v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = (uint8_t)v12 & 0x7f;
    v14 = v12 >> 7;
    for (;;) {
        v15 = v14 & v8;
        v16 = v7 + (uint64_t)v15 * 144;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) == v9) {
                    v6 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v20 | (v15 << 4)) == -1);
                    if (v4 == 0) {
                        return 0;
                    }
                    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & !((a2 >> 20) & 1));
                }
                v21 = (v19 - 1) & v19;
                v19 = v21;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    if (v4 != 0) {
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & !((a2 >> 20) & 1));
    }
    return 0;
}
