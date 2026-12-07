#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe3670.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void *sub_141fe3670(struct s_141fe3670_0 *a1, int32_t a2)
{
    struct s_141fe3670_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v19;
    void *v3, *v12;
    uint128_t v9, v13;
    struct s_141fe3670_34 *v18;

    if (a2 < 0) {
        return NULL;
    }
    if (a1->f0x30_8 != 2) {
        return NULL;
    }
    v1 = (struct s_141fe3670_32 *)((void * (*)(FD_ANYARGS))sub_144fe37f0)(a1->f0x9c_32, 0);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = v2 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c45718 + 104);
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
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v5) goto continue_141fe3721;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return NULL;
                }
                v18 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v3 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL || v18->f0x1c0_16 <= a2) {
                    return NULL;
                }
                return (void *)(((uint64_t)(uint32_t)a2 << 8) + v18->f0x1b8_64);
            continue_141fe3721:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            return NULL;
        }
        v10 = v11 + 1;
    }
}
