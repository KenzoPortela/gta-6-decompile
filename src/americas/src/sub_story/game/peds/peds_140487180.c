#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140487180.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/camera/camera_1452a0090.h"

void *sub_140487180(struct s_140487180_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v4, v12, v16;
    uint64_t v2, v6, v7, v10, v17;
    uint32_t v3, v8, v9, v11;
    void *v5, *v13, *v15;
    struct s_140487180_32 *v14;
    uint8_t local_68[24];
    uint8_t local_50[12];

    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[20] = a3;
    sub_1452a0090(a1->f0x10_64, a1->f0x20_32, local_50);
    v1 = *(uint32_u *)&local_50[8];
    *(uint32_u *)&local_68[16] = a2;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_144d9c140(8, (int64_t)v1 << 3);
        *(uint16_u *)&local_68[10] = v1;
        *(uint64_u *)local_68 = v2;
    }
    sub_1452a0090(a1->f0x10_64, a1->f0x20_32, local_50);
    v3 = *(uint32_u *)&local_50[8];
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)local_50;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(v5 + v7);
            if ((~v9 & 0x3fffff) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint64_u *)sub_144da24a0(&g_14a024230, v9);
            }
            if ((uint16_t)v8 == *(uint16_u *)&local_68[10]) {
                sub_141f6e8f0(local_68, (uint64_t)(uint16_t)v8 + 16, (uint16_t)v8);
                v8 = *(uint16_u *)&local_68[8];
                v2 = *(uint64_u *)local_68;
            }
            v7 = v7 + 4;
            v11 = v8 + 1;
            *(uint16_u *)&local_68[8] = v11;
            *(uint64_u *)(v2 + ((uint64_t)(uint16_t)v8 << 3)) = v10;
            v8 = v11;
        } while (v6 != v7);
        v4 = (uint16_t)v11;
    }
    v12 = *(uint32_u *)&local_68[16];
    if (v12 != -1) {
        if (v4 <= v12) {
            v13 = NULL;
            goto L_b14;
        }
        a1 = (struct s_140487180_0 *)(((uint64_t)(uint32_t)v12 << 3) + *(uint64_u *)local_68);
    }
    v14 = (struct s_140487180_32 *)a1->f0x0_64;
    if (v14 == NULL) {
        v13 = NULL;
    } else {
        v15 = (void *)v14->f0x8_64;
        if (v15 == NULL) {
            v13 = NULL;
        } else {
            v16 = *(uint32_u *)&local_68[20];
            if ((int32_t)v14->f0x10_32 <= v16) {
                v13 = NULL;
            } else {
                v13 = *(ptr_u *)(v15 + ((int64_t)v16 << 3));
            }
        }
    }
L_b14:
    if (*(uint16_u *)&local_68[10] != 0) {
        v17 = *(uint64_u *)local_68;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    return v13;
}
