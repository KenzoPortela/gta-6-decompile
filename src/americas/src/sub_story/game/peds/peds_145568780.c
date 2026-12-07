#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145568780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t sub_145568780(struct s_145568780_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v7, v8, v9, v11, v13, v16, v17, v18, v21, v22;
    struct s_145568780_34 *v2;
    void *v4, *v5, *v10, *v14, *v15;
    struct s_145568780_32 *v12;
    uint8_t v19;
    struct s_145568780_33 *v20;
    uint32_t local_4c;
    uint64_t local_48;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_140004b40(&g_1478b1e78);
        if (a2 != 0) {
            v2 = *(ptr_u *)&g_149e24f58;
            if (v2 == NULL) {
                v1 = 0;
                sub_144d9dab0(&g_1478b1e78);
                return v1;
            }
            v3 = v2->f0xc_32;
            if (v3 == 0) {
                v1 = 0;
                sub_144d9dab0(&g_1478b1e78);
                return v1;
            }
            v4 = (void *)v2->f0x0_64;
            local_4c = a2;
            local_48 = (uint64_t)v4;
            if (v4 == NULL) {
                v1 = 0;
                sub_144d9dab0(&g_1478b1e78);
                return v1;
            }
            v5 = (void *)v2->f0x28_64;
            v6 = v2->f0x30_32;
            v7 = v2->f0x8_32;
            v8 = 0;
            v1 = 0;
            do {
                v9 = v8 & 0x1ffff;
                if ((~*(uint32_u *)(v5 + ((uint64_t)v9 << 2)) & v6) != 0) goto continue_b17;
                v10 = v4 + v9 * v7;
                if (sub_1450fb340(*(uint32_u *)(v10 + 16)) == (uint64_t)a1) {
                    v1 = v1 + (*(uint32_u *)(v10 + 28) == a2);
                }
            continue_b17:
                v11 = v8 + 1;
                v8 = v11;
            } while (v3 != v8);
        } else {
            v12 = *(ptr_u *)&g_149e24f60;
            if (v12 == NULL) {
                v1 = 0;
                sub_144d9dab0(&g_1478b1e78);
                return v1;
            }
            v13 = v12->f0xc_32;
            if (v13 == 0) {
                v1 = 0;
                sub_144d9dab0(&g_1478b1e78);
                return v1;
            }
            v14 = (void *)v12->f0x0_64;
            if (v14 == NULL) {
                v1 = 0;
                sub_144d9dab0(&g_1478b1e78);
                return v1;
            }
            v15 = (void *)v12->f0x28_64;
            v16 = v12->f0x30_32;
            v17 = 0;
            v1 = 0;
            do {
                v18 = v17 & 0x1ffff;
                if ((~*(uint32_u *)(v15 + ((uint64_t)v18 << 2)) & v16) == 0) {
                    v19 = a1->f0x30_8;
                    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
                    v21 = (uint32_t)(((uint64_t)a1 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                    v1 = v1 + (*(uint32_u *)(v14 + v18 * v12->f0x8_32) == ((((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000)));
                }
                v22 = v17 + 1;
                v17 = v22;
            } while (v13 != v17);
        }
        sub_144d9dab0(&g_1478b1e78);
    }
    return v1;
}
