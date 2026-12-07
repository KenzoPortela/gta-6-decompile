#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497d8d0.h"
#include "americas/src/sub_story/game/scene/scene_1400fdd60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/network/network_14497d6d0.h"

uint64_t sub_14497d8d0(struct s_14497d8d0_0 *a1, struct s_14497d8d0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v5, v6, v14, v15, v16, v21, v26, v30, v32, v33;
    uint64_t v2, v7, v18, v19, v34;
    int64_t v8;
    void *v9, *v10, *v11, *v12, *v13, *v17, *v20, *v22, *v23, *v24, *v25, *v27, *v28, *v29, *v31;

    v1 = a2->f0x1c_32;
    v2 = sub_1400fdd60(a3 - 8, a1->f0x12c_32 + 2, a1->f0x30_32, v1 << 4);
    if ((int32_t)a2->f0xc_32 < 1) {
        return v2;
    }
    v3 = a1->f0x104_32;
    v4 = 2 - (v1 << 3);
    v5 = v3 << 4;
    v6 = 0x4000 - v3 * 80;
    v7 = 0;
    v8 = 0;
    do {
        v9 = a3 + (v7 << 3);
        v10 = *(ptr_u *)v9;
        v11 = *(ptr_u *)(v9 + 8);
        v12 = *(ptr_u *)(v9 - 8);
        v13 = *(ptr_u *)(v9 + 16);
        v7 = v7 + 2;
        v14 = *(uint8_t *)v13;
        v15 = *(uint8_t *)v11 + (uint32_t)*(uint8_t *)v10;
        v16 = *(uint8_t *)v12;
        v17 = *(ptr_u *)(a4 + (v8 << 3));
        v18 = (uint32_t)(v14 + v16 + (*(uint8_t *)(v13 + 2) + (uint32_t)*(uint8_t *)(v12 + 2)) + ((uint64_t)(*(uint8_t *)(v13 + 1) + v14 + *(uint8_t *)(v10 + 2) + (*(uint8_t *)(v12 + 1) + v16 + v15) + *(uint8_t *)(v11 + 2)) << 1)) * v5;
        *(uint8_t *)v17 = (uint8_t)(((*(uint8_t *)(v11 + 1) + (uint32_t)*(uint8_t *)(v10 + 1) + v15) * v6 + v18 + 0x8000) >> 16);
        v19 = 0;
        v20 = v17 + 1;
        v21 = v4;
        do {
            v22 = v10 + v19;
            v23 = v11 + v19;
            v24 = v13 + v19;
            v25 = v12 + v19;
            v19 = v19 + 2;
            v26 = ((uint32_t)(*(uint8_t *)(v25 + 4) + (uint32_t)*(uint8_t *)(v25 + 1) + ((uint64_t)(*(uint8_t *)(v23 + 4) + (*(uint8_t *)(v23 + 1) + (*(uint8_t *)(v22 + 4) + (uint32_t)*(uint8_t *)(v22 + 1)) + (*(uint8_t *)(v24 + 3) + (uint32_t)*(uint8_t *)(v24 + 2) + (*(uint8_t *)(v25 + 3) + (uint32_t)*(uint8_t *)(v25 + 2))))) << 1)) + (*(uint8_t *)(v24 + 4) + (uint32_t)*(uint8_t *)(v24 + 1))) * v5;
            *(uint8_t *)v20 = (uint8_t)(((*(uint8_t *)(v23 + 3) + (uint32_t)*(uint8_t *)(v23 + 2) + (*(uint8_t *)(v22 + 3) + (uint32_t)*(uint8_t *)(v22 + 2))) * v6 + (uint64_t)v26 + 0x8000) >> 16);
            v20 = v20 + 1;
            v21 = v21 + 1;
        } while (v21 != 0);
        v27 = v10 + v19;
        v28 = v11 + v19;
        v29 = v12 + v19;
        v30 = *(uint8_t *)(v29 + 3);
        v31 = v13 + v19;
        v8 = v8 + 1;
        v32 = *(uint8_t *)(v28 + 3) + (uint32_t)*(uint8_t *)(v27 + 3);
        v33 = *(uint8_t *)(v31 + 3);
        v34 = (uint32_t)(v33 + v30 + (*(uint8_t *)(v31 + 1) + (uint32_t)*(uint8_t *)(v29 + 1)) + ((uint64_t)(*(uint8_t *)(v31 + 2) + v33 + *(uint8_t *)(v27 + 1) + (*(uint8_t *)(v29 + 2) + v30 + v32) + *(uint8_t *)(v28 + 1)) << 1)) * v5;
        *(uint8_t *)v20 = (uint8_t)(((*(uint8_t *)(v28 + 2) + (uint32_t)*(uint8_t *)(v27 + 2) + v32) * v6 + v34 + 0x8000) >> 16);
    } while (v8 < (int32_t)a2->f0xc_32);
    return v5;
}
