#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f1340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400f11b0.h"
#include "americas/src/sub_story/game/peds/peds_144f80cf0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

int32_t sub_1400f1340(struct s_1400f1340_0 *a1)
{
    uint64_t rsi;
    struct s_1400f1340_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v21;
    uint64_t v3;
    void *v9, *v13;
    uint128_t v10, v14;
    struct s_1400f1340_34 *v19;
    float v20;

    v1 = (struct s_1400f1340_32 *)sub_144fe37f0(a1->f0x9c_32);
    v2 = v1->f0x30_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = v2 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c429f8 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v1->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1400f13e1;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                if (*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3)) == 0) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v19 = (struct s_1400f1340_34 *)sub_144f80cf0(a1);
                if (v19 == NULL) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v20 = v19->f0x8_f32;
                v3 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v20), 0) | v_fcmp_uge32x4(0x3a83126f, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32)));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            continue_1400f13e1:
                v21 = (v16 - 1) & v16;
                v16 = v21;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
