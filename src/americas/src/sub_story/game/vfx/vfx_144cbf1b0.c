#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144cbf1b0.h"

int32_t class_146721410__vf7(uint64_t a1, void *a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v11, *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v22,
        *v23, *v26, *v27;
    uint8_t v2, v9, v13, v21, v24;
    uint64_t v10;
    uint32_t v25;

    v1 = a2 + 512;
    v2 = *(uint8_t *)v1;
    v3 = a2 + ((uint64_t)v2 << 3);
    *(uint32_u *)v3 = 0;
    *(uint8_t *)(v3 + 4) = 0;
    v4 = v3 + 6;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfc;
    v5 = a2 + 515;
    *(uint8_t *)(v3 + 5) = *(uint8_t *)v5;
    v6 = a2 + 513;
    *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    v7 = a2 + ((uint64_t)(uint8_t)(v2 + 1) << 3);
    *(uint32_u *)v7 = 0;
    *(uint8_t *)(v7 + 4) = 0;
    v8 = v7 + 6;
    *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xfc) | 2;
    v9 = *(uint8_t *)v5;
    *(uint8_t *)(v7 + 5) = v9;
    v10 = (uint64_t)v2 + 2;
    *(uint8_t *)v5 = v9 + 1;
    v11 = a2 + ((uint64_t)(uint8_t)v10 << 3);
    *(uint32_u *)v11 = 0x20002;
    *(uint8_t *)(v11 + 4) = 6;
    v12 = v11 + 6;
    *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xfc) | 2;
    v13 = *(uint8_t *)v5;
    *(uint8_t *)(v11 + 5) = v13;
    *(uint8_t *)v5 = v13 + 1;
    v14 = a2 + ((uint64_t)(uint8_t)(v2 + 3) << 3);
    *(uint32_u *)v14 = 0;
    *(uint8_t *)(v14 + 4) = 0;
    v15 = v14 + 6;
    *(uint8_t *)v15 = (*(uint8_t *)v15 & 0xfc) + 1;
    *(uint8_t *)(v14 + 5) = *(uint8_t *)v5;
    v16 = a2 + 514;
    *(uint8_t *)v16 = *(uint8_t *)v16 + 1;
    v17 = a2 + ((uint64_t)(uint8_t)(v2 + 4) << 3);
    *(uint32_u *)v17 = 1;
    *(uint8_t *)(v17 + 4) = 0;
    v18 = v17 + 6;
    *(uint8_t *)v18 = *(uint8_t *)v18 & 0xfc;
    *(uint8_t *)(v17 + 5) = *(uint8_t *)v5;
    *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    v19 = a2 + ((uint64_t)(uint8_t)(v2 + 5) << 3);
    *(uint32_u *)v19 = 0x10001;
    *(uint8_t *)(v19 + 4) = 0;
    v20 = v19 + 6;
    *(uint8_t *)v20 = (*(uint8_t *)v20 & 0xfc) | 2;
    v21 = *(uint8_t *)v5;
    *(uint8_t *)(v19 + 5) = v21;
    *(uint8_t *)v5 = v21 + 1;
    v22 = a2 + ((uint64_t)(uint8_t)(v2 + ((v10 & 0xffffffffffffff00) | 6)) << 3);
    *(uint32_u *)v22 = 0x30003;
    *(uint8_t *)(v22 + 4) = 6;
    v23 = v22 + 6;
    *(uint8_t *)v23 = (*(uint8_t *)v23 & 0xfc) | 2;
    v24 = *(uint8_t *)v5;
    *(uint8_t *)(v22 + 5) = v24;
    v25 = (uint32_t)v2 + 8;
    *(uint8_t *)v5 = v24 + 1;
    v26 = a2 + ((uint64_t)(uint8_t)(v2 + 7) << 3);
    *(uint32_u *)v26 = 0;
    *(uint8_t *)(v26 + 4) = 0;
    v27 = v26 + 6;
    *(uint8_t *)v27 = (*(uint8_t *)v27 & 0xfc) + 1;
    *(uint8_t *)(v26 + 5) = *(uint8_t *)v5;
    *(uint8_t *)v16 = *(uint8_t *)v16 + 1;
    *(uint8_t *)v1 = v25;
    return v25;
}
