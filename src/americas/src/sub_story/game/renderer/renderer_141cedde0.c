#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1403d6fa0.h"
#include "americas/src/sub_story/game/audio/audio_1407f2690.h"
#include "americas/src/sub_story/game/physics/physics_1407f26e0.h"
#include "americas/src/sub_story/game/camera/camera_1438ebab0.h"

void *sub_141cedde0(struct s_141cedde0_0 *a1)
{
    uint16_t v1, v8, v23;
    void *v2, *v5, *v7, *v14, *v18, *v20, *v22, *v24;
    uint64_t v3, v4, v10, v11, v13, v15, v17, v19, v21;
    int64_t v6;
    struct s_141cedde0_33 *v9, *v12;
    uint32_t v16;
    uint64_t local_20;

    sub_1407f2690(&local_20, *(uint64_u *)(a1->f0x20_64 + 96), a1->f0x9c_32);
    v1 = *(uint16_u *)&g_149e498e8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149e498e0;
        v3 = local_20;
        v4 = v1;
        v5 = v2;
        v6 = v1;
        do {
            v4 = v4 >> 1;
            v7 = v5 + v4 * 56;
            if (*(uint64_u *)v7 < v3) {
                v4 = ~v4 + v6;
                v5 = v7 + 56;
            }
            v6 = v4;
        } while (v6 > 0);
        if ((uint64_t)v5 != (uint64_t)v2 + (uint64_t)v1 * 56 && *(uint64_u *)v5 == v3) {
            return v5 + 8;
        }
    }
    v8 = *(uint16_u *)&g_149e49900;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_149e498f8;
        v10 = local_20;
        v11 = v8;
        v12 = v9;
        do {
            v13 = v11 >> 1;
            v14 = (void *)v12 + (v13 << 4);
            v15 = *(uint64_u *)v14;
            v11 = v15 >= v10 ? v13 : ~v13 + v11;
            v12 = (struct s_141cedde0_33 *)(v15 < v10 ? (uint64_t)v14 + 16 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        if ((uint64_t)v12 != (uint64_t)v9 + ((uint32_t)v8 << 4) && v12->f0x0_64 == v10) {
            return (void *)v12->f0x8_64;
        }
    }
    if (sub_1407f26e0(a1->f0x30_8, a1->f0x9c_32) == 0) {
        return NULL;
    }
    v16 = *(uint32_u *)&g_149e4990c;
    v17 = (uint64_t)v16 * 48;
    *(uint32_u *)&g_149e4990c = v16 + 1;
    v18 = (void *)g_149e49910 + v17;
    *(uint64_u *)v18 = 0;
    *(uint32_u *)(g_149e49918 + v17) = 0;
    *(uint64_u *)(g_149e49920 + v17) = 0;
    *(uint32_u *)(g_149e49928 + v17) = 0;
    *(uint128_u *)(g_149e49930 + v17) = 0;
    *(uint8_t *)&g_149e498f0 = 0;
    if (v8 != *(uint16_u *)&g_149e49902) {
        v19 = v8;
    } else {
        sub_1438efb80((uint64_t)v8 + 16, v8);
        v19 = *(uint16_u *)&g_149e49900;
    }
    v20 = *(ptr_u *)&g_149e498f8;
    *(uint16_u *)&g_149e49900 = v19 + 1;
    v21 = local_20;
    v22 = v20 + ((uint32_t)(uint16_t)v19 << 4);
    *(uint64_u *)v22 = v21;
    *(ptr_u *)(v22 + 8) = v18;
    if (*(uint8_t *)&g_149e498f0 == 0) {
        v23 = *(uint16_u *)&g_149e49900;
        if (v23 != 0) {
            v24 = *(ptr_u *)&g_149e498f8;
            sub_1403d6fa0(v24, v24 + ((uint32_t)v23 << 4), v23);
        }
        *(uint8_t *)&g_149e498f0 = 1;
    }
    *(uint64_u *)v18 = v21;
    *(uint64_u *)(g_149e49938 + v17) = *(uint64_u *)(a1->f0x20_64 + 96);
    return v18;
}
