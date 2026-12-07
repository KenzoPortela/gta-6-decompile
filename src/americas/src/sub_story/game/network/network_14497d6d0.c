#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497d6d0.h"
#include "americas/src/sub_story/game/scene/scene_1400fdd60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"

uint64_t sub_14497d6d0(struct s_14497d6d0_0 *a1, struct s_14497d6d0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v5, v13, v15, v16, v17, v21, v22, v23;
    uint64_t v2, v7, v18, v19;
    int64_t v6;
    void *v8, *v9, *v10, *v11, *v12, *v20;
    uint8_t v14;

    v1 = a2->f0x1c_32 << 3;
    v2 = sub_1400fdd60(a3 - 8, a1->f0x12c_32 + 2, a1->f0x30_32, v1);
    if ((int32_t)a2->f0xc_32 < 1) {
        return v2;
    }
    v3 = a1->f0x104_32;
    v4 = v3 << 6;
    v5 = 0x10000 - (v3 << 9);
    v6 = 0;
    do {
        v7 = v6 << 3;
        v8 = a3 + v7;
        v9 = *(ptr_u *)(v8 - 8);
        v10 = *(ptr_u *)(v8 + 8);
        v11 = *(ptr_u *)v8;
        v12 = *(ptr_u *)(a4 + v7);
        v6 = v6 + 1;
        v13 = *(uint8_t *)v10 + (uint32_t)*(uint8_t *)v9;
        v14 = *(uint8_t *)v11;
        v15 = v13 + (uint64_t)v14;
        v16 = *(uint8_t *)(v11 + 1) + (*(uint8_t *)(v10 + 1) + (uint32_t)*(uint8_t *)(v9 + 1));
        *(uint8_t *)v12 = (uint8_t)((v14 * v5 + (uint64_t)((v13 + v15 + v16) * v4) + 0x8000) >> 16);
        v17 = v16;
        v18 = 0;
        do {
            v19 = v17;
            v20 = v11 + v18;
            v21 = *(uint8_t *)(v20 + 1);
            v22 = *(uint8_t *)(v20 + 2) + (*(uint8_t *)(v10 + v18 + 2) + (uint32_t)*(uint8_t *)(v9 + v18 + 2));
            *(uint8_t *)(v12 + v18 + 1) = (uint8_t)((v21 * v5 + (uint64_t)((v15 + v17 - v21 + v22) * v4) + 0x8000) >> 16);
            v18 = v18 + 1;
            v17 = v22;
            v15 = v19;
        } while (v1 - 2 != (uint32_t)v18);
        v23 = *(uint8_t *)(v11 + v18 + 1);
        *(uint8_t *)(v12 + v18 + 1) = (uint8_t)((v23 * v5 + (uint64_t)(((uint32_t)(v19 + ((uint64_t)v22 << 1)) - v23) * v4) + 0x8000) >> 16);
    } while (v6 < (int32_t)a2->f0xc_32);
    return v4;
}
