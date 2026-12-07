#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da6680.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141da6680(struct s_141da6680_0 *a1)
{
    uint16_t v1, v27;
    uint64_t v2, v8, v11, v12, v13, v14, v15, v20;
    uint8_t v3;
    struct s_141da6680_0 *v4;
    uint32_t v5, v10, v17, v23;
    void *v6, *v7, *v9, *v16, *v18, *v19, *v21, *v22;
    int32_t v24, v26;
    bool v25;
    struct s_141d4f830_0 *v28;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_14aaf4148;
        v3 = *(uint8_t *)&g_14aaf4138;
        *(v256_u *)local_68 = v256(0x3f80000000000000, 0x3f80000000000000, 0x3f80000000000000, 0x3f80000000000000);
        v4 = a1;
        v5 = 0;
        do {
            v6 = (void *)v4->f0x8_64;
            v7 = *(ptr_u *)&g_14aaf4140;
            v8 = (uint64_t)v5 << 3;
            v9 = v6 + v8;
            v10 = *(uint32_u *)v9;
            if ((v3 & 1) == 0) {
                if ((uint16_t)v2 == 0) goto L_b15;
                v11 = 0;
                while (*(uint32_u *)(v7 + (v11 << 3)) != v10) {
                    v11 = v11 + 1;
                    if ((uint16_t)v2 == v11) goto L_b15;
                }
            } else {
                if ((uint16_t)v2 == 0) goto L_b15;
                v12 = (uint16_t)v2;
                v13 = v12;
                v14 = (uint64_t)v7;
                do {
                    v15 = v13 >> 1;
                    v16 = (void *)(v14 + (v15 << 3));
                    v17 = *(uint32_u *)v16;
                    v13 = v17 >= v10 ? v15 : ~v15 + v13;
                    v14 = v17 < v10 ? (uint64_t)v16 + 8 : v14;
                } while ((int64_t)v13 > 0);
                if (v14 == (uint64_t)v7 + (v12 << 3) || *(uint32_u *)v14 != v10) goto L_b15;
                v11 = (v14 - (uint64_t)v7) >> 3;
            }
            if ((uint32_t)v11 != -1) {
                v18 = v7 + ((uint64_t)(uint32_t)v11 << 3) + 4;
                goto continue_b23;
            }
        L_b15:
            *(uint8_t *)&g_14aaf4138 = 0;
            if ((uint16_t)v2 != *(uint16_u *)&g_14aaf414a) {
                v19 = v7;
            } else {
                v20 = (uint64_t)(uint16_t)v2 << 3;
                v19 = (void *)sub_144d9c140(4, v20 + 128);
                memcpy(v19, v7, v20);
                if (v19 != NULL) {
                    *(uint64_u *)(v19 + v20) = 0x3f80000000000000;
                }
                v21 = v19 + v20;
                *(v256_u *)(v21 + 8) = v256(0x3f80000000000000, 0x3f80000000000000, 0x3f80000000000000, 0x3f80000000000000);
                *(v256_u *)(v21 + 40) = v256(0x3f80000000000000, 0x3f80000000000000, 0x3f80000000000000, 0x3f80000000000000);
                *(v256_u *)(v21 + 72) = v256(0x3f80000000000000, 0x3f80000000000000, 0x3f80000000000000, 0x3f80000000000000);
                *(uint64_u *)(v21 + 104) = 0x3f80000000000000;
                *(uint64_u *)(v21 + 112) = 0x3f80000000000000;
                *(uint64_u *)(v21 + 120) = 0x3f80000000000000;
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                *(uint16_u *)&g_14aaf414a = (uint16_t)v2 + 16;
                *(ptr_u *)&g_14aaf4140 = v19;
                v2 = *(uint16_u *)&g_14aaf4148;
            }
            *(uint16_u *)&g_14aaf4148 = v2 + 1;
            v22 = v19 + ((uint64_t)(uint16_t)v2 << 3);
            v23 = *(uint32_u *)v9;
            *(uint32_u *)v22 = v23;
            v6 = (void *)v4->f0x8_64;
            v18 = v22 + 4;
            v3 = *(uint8_t *)&g_14aaf4138;
            v2 = *(uint16_u *)&g_14aaf4148;
        continue_b23:
            *(uint32_u *)v18 = *(uint32_u *)(v6 + v8 + 4);
            v24 = v5 + 1;
            v25 = v24 >= v4->f0x10_16;
            v26 = v25 ? 0 : v24;
            v4 = v25 ? NULL : v4;
            v5 = v26;
        } while (((v4 != NULL) | (v5 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_14aaf4138 == 0) {
        v27 = *(uint16_u *)&g_14aaf4148;
        if (v27 != 0) {
            v28 = *(ptr_u *)&g_14aaf4140;
            sub_141d4f830(v28, (void *)v28 + ((uint64_t)v27 << 3), v27);
        }
        *(uint8_t *)&g_14aaf4138 = 1;
    }
    return;
}
