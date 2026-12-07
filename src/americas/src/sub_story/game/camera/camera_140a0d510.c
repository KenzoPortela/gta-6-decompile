#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0d510.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

void *sub_140a0d510(struct s_144db7a60_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v7, v8, v9, v10, v12, v13, v16, v18, v19, v21;
    struct s_140a0d510_33 *v2;
    struct s_140a0d510_34 *v3;
    void *v6, *v14, *v17;
    uint128_t v11, v15;
    bool v20;

    v1 = *(uint32_u *)(sub_144db7a60(a1) + 156);
    v2 = (struct s_140a0d510_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_140a0d510_34 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x4f0_32;
    if (v4 == 0) {
        v5 = 0xffffffff;
        v6 = (void *)v3->f0x4f8_64;
    } else {
        v6 = (void *)v3->f0x4f8_64;
        v7 = v4 - 1;
        v8 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v7;
            v14 = v6 + (uint64_t)v13 * 400;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = v14 + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v17 + (uint64_t)v19 * 24) == a2) {
                        v5 = v19 | (v13 << 4);
                        v20 = v5 == -1;
                        return *(ptr_u *)((v20 ? 0 : (v20 ? 0 : (uint64_t)(v5 >> 4) * 400 + (uint64_t)v6 + (uint64_t)(v5 & 0xf) * 24 + 16) + 8) + 8);
                    }
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v12 = v13 + 1;
        }
    }
    v20 = v5 == -1;
    return *(ptr_u *)((v20 ? 0 : (v20 ? 0 : (uint64_t)(v5 >> 4) * 400 + (uint64_t)v6 + (uint64_t)(v5 & 0xf) * 24 + 16) + 8) + 8);
}
