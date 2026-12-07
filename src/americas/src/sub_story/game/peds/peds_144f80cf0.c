#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f80cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f11b0.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void *sub_144f80cf0(struct s_144f80cf0_0 *a1)
{
    struct s_144f80cf0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v23;
    void *v3, *v12, *v22;
    uint128_t v9, v13;
    uint64_t v18;
    struct s_144f80cf0_34 *v19;
    struct s_1400746e0_0 *v20;
    struct s_1400f12f0_0 *v21;
    uint32_t local_1c;

    v1 = (struct s_144f80cf0_32 *)sub_144fe37f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = v2 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c429f8 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = v3 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v5) goto continue_144f80d97;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return NULL;
                }
                v18 = v17 >> 4;
                v19 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v3 + v18 * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return NULL;
                }
                local_1c = 0xffffffff;
                if (v19->f0xc_32 == 0) {
                    return NULL;
                }
                v20 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1, v4, v18, v5);
                if ((uint8_t)sub_1400746e0(v20, v19->f0xc_32, &local_1c) == 0) {
                    return NULL;
                }
                v21 = (struct s_1400f12f0_0 *)sub_144fcff50(a1->f0x9c_32);
                if (v21 == NULL) {
                    return NULL;
                }
                v22 = (void *)sub_1400f12f0(v21, local_1c);
                return v22;
            continue_144f80d97:
                v23 = (v15 - 1) & v15;
                v15 = v23;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            return NULL;
        }
        v10 = v11 + 1;
    }
}
