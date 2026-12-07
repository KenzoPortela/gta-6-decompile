#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c60f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5830.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/peds/peds_1437e5a60.h"
#include "americas/src/sub_story/game/scene/scene_145203a50.h"

int32_t sub_1406c60f0(struct s_1406c60f0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v6, v7, v8, v9, v15, v16, v17;
    struct s_1406c60f0_32 *v2;
    void *v3, *v18;
    uint32_t v4, v5, v10, v12, v13, v14, v19, v21, v22;
    struct s_1406c60f0_33 *v11;
    struct s_1406c60f0_35 *v20;
    uint32_t local_50;
    uint8_t local_4c[12];

    if ((uint8_t)sub_1437e5b00(a1->f0xc_32, a1->f0x10_64, a5, a6) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_1406c60f0_32 *)sub_140694620(a2, 0);
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (void *)v2->f0x10_64;
    v4 = *(uint32_u *)v3;
    if (((uint8_t)v4 & 7) == 0) {
        v5 = v4;
        v6 = 0;
        v1 = 0;
    } else {
        *(ptr_u *)&local_4c[4] = v2;
        v7 = (v4 & 7) << 3;
        v8 = 0;
        v1 = 0;
        do {
            v9 = (uint64_t)v3 + v8 + 4;
            sub_142b9ff20(local_4c, *(uint64_u *)v9);
            v10 = *(uint32_u *)local_4c;
            if ((~v10 & 0x3fffff) != 0) {
                v11 = (struct s_1406c60f0_33 *)sub_145203a50(a1, 0);
                v12 = a5;
                v13 = a6;
                v11->f0x96_8 = 6;
                v11->f0x70_32 = a4;
                v11->f0x80_32 = v12;
                v11->f0x84_32 = v13;
                v11->f0x88_64 = *(uint64_u *)v9;
                v11->f0x90_32 = a3;
                v11->f0x4c_8 = (v11->f0x4c_8 & 0xf0) + 1;
                v11->f0x48_32 = v10;
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
            v8 = v8 + 8;
        } while (v7 != v8);
        v3 = *(ptr_u *)(*(uint64_u *)&local_4c[4] + 16);
        v14 = *(uint32_u *)v3;
        v5 = v14;
        v6 = v14 & 7;
    }
    if (v5 < 8) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v15 = (uint64_t)v3 + (v6 << 3) + 4;
    v16 = v5 & 0xfffffff8;
    v17 = 0;
    do {
        v18 = (void *)(v15 + v17);
        sub_142b9ff20(&local_50, *(uint64_u *)v18);
        v19 = local_50;
        if ((~v19 & 0x3fffff) != 0) {
            v20 = (struct s_1406c60f0_35 *)sub_145203a50(a1, 0);
            v21 = a5;
            v22 = a6;
            v20->f0x96_8 = 6;
            v20->f0x70_32 = a4;
            v20->f0x80_32 = v21;
            v20->f0x84_32 = v22;
            v20->f0x88_64 = *(uint64_u *)v18;
            v20->f0x90_32 = a3;
            v20->f0x4c_8 = (v20->f0x4c_8 & 0xf0) + 1;
            v20->f0x48_32 = v19;
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
        v17 = v17 + 8;
    } while (v16 != v17);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
