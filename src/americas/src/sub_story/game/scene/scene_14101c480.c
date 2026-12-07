#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14101c480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1409a3510.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_14101c480(struct s_14101c480_0 *a1)
{
    uint32_t v1, v5, v7, v8, v11, v13, v14, v15, v18, v21, v22, v23;
    void *v2, *v4, *v9, *v12;
    uint64_t v3, v16, v19;
    uint128_t v6, v10;
    uint8_t v17;
    struct s_14101c480_32 *v20;

    sub_140004b40(&g_147bd78e0);
    v1 = *(uint32_u *)&g_147bd7930;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(&g_147bd78e0);
        return v2;
    }
    v3 = a1->f0x10_64;
    v4 = *(ptr_u *)&g_147bd7938;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = (uint32_t)v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 2320;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v12 + v14 * 144 + 16) != v3) goto continue_14101c5c4;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v2 = NULL;
                    sub_144d9dab0(&g_147bd78e0);
                    return v2;
                }
                v16 = (v14 & 0xf) * 144 + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 2320);
                v17 = *(uint8_t *)(v16 + 146);
                if (((((v17 & 2) == 0) | ~v17) & 1) != 0) {
                    v2 = NULL;
                    sub_144d9dab0(&g_147bd78e0);
                    return v2;
                }
                v18 = *(uint32_u *)(v16 + 128);
                v19 = (uint64_t)v18 & 0x1ffff;
                if (v19 == 0x1ffff) {
                    v2 = NULL;
                    sub_144d9dab0(&g_147bd78e0);
                    return v2;
                }
                v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                if (v20 == NULL) {
                    v2 = NULL;
                    sub_144d9dab0(&g_147bd78e0);
                    return v2;
                }
                v21 = v20->f0x30_32;
                v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                v2 = (void *)((((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0);
                sub_144d9dab0(&g_147bd78e0);
                return v2;
            continue_14101c5c4:
                v23 = (v13 - 1) & v13;
                v13 = v23;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v2 = NULL;
    sub_144d9dab0(&g_147bd78e0);
    return v2;
}
