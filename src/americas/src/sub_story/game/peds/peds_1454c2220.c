#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454c2220.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140dc3c80.h"
#include "americas/src/sub_story/game/system/system_1419483a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1454c2220(void)
{
    int32_t v1, v5, v7;
    void *v2, *v8, *v13;
    uint64_t v3;
    struct s_1454c2220_32 *v4, *v6;
    int64_t v9;
    struct s_1454c2220_33 *v10;
    uint32_t v11, v12;
    struct s_1454c2220_34 *v14, *v15;

    sub_140004b40(&g_149e40d98);
    v1 = *(uint32_u *)&g_149e40c60;
    if (v1 < 1) {
        sub_144d9dab0(&g_149e40d98); return;
    }
    v2 = *(ptr_u *)&g_149e40c58;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            sub_144d9dab0(&g_149e40d98); return;
        }
    }
    do {
        v6 = (struct s_1454c2220_32 *)v4->f0x10_64;
        if (v6 == NULL) {
            v7 = v3 + 1;
            if (v7 < v5) {
                v8 = *(ptr_u *)&g_149e40c58;
                v9 = (int64_t)v7 + 1;
                for (;;) {
                    v6 = *(ptr_u *)(v8 + (v9 << 3) - 8);
                    if (((v6 == NULL) & (v9 < v5)) != 0) {
                        v9 = v9 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v9 - 1;
            }
        }
        v10 = (struct s_1454c2220_33 *)v4->f0x8_64;
        if (v10 == NULL || (v10->f0x1e0_8 & 4) == 0) goto continue_b12;
        v11 = v10->f0x20_32;
        sub_140dc3c80(v10);
        v12 = *(uint32_u *)&g_149e40c60;
        if (v12 == 0) {
            v5 = 0;
        } else {
            v13 = (void *)(*(uint64_u *)&g_149e40c58 + ((uint64_t)(v11 % v12) << 3));
            v14 = *(ptr_u *)v13;
            if (v14 == NULL) {
                v5 = v12;
                goto continue_b12;
            }
            if (v11 != v14->f0x0_32) {
                for (;;) {
                    v15 = (struct s_1454c2220_34 *)v14->f0x10_64;
                    if (v15 == NULL) {
                        v5 = v12;
                        goto continue_b12;
                    }
                    if (v11 == v15->f0x0_32) {
                        v13 = (void *)v14 + 16;
                        v14 = v15;
                        break;
                    }
                    v14 = v15;
                }
            }
            *(uint64_u *)v13 = v14->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
            *(uint32_u *)&g_149e40c68 = *(uint32_u *)&g_149e40c68 - 1;
            v5 = *(uint32_u *)&g_149e40c60;
        }
    continue_b12:
        v4 = v6;
    } while (v4 != NULL);
    sub_144d9dab0(&g_149e40d98); return;
}
