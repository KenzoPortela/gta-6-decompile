#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5260.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"

void sub_1453b5260(struct s_1453b5260_0 *a1, struct s_1453b5260_1 *a2)
{
    struct s_1453b5260_32 *v1;
    int64_t v2, v6, v10, v12, v14, v16, v18, v22, v26, v28, v30, v32, v34, v38, v40, v42;
    uint8_t v3, v7, v11, v15, v19, v23, v27, v31, v35, v39;
    uint32_t v4, v20;
    void *v5, *v9, *v13, *v17, *v21, *v25, *v29, *v33, *v37, *v41;
    uint128_t v8, v24, v36, v43;
    int32_t v44;

    v1 = (struct s_1453b5260_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_148420a48 + ((uint32_t)((uint64_t)v1->f0xd14_16 * 3) << 4);
    v3 = *(uint8_t *)(v2 + 29);
    if (v3 == 0) {
        v4 = 0x3dcccccd;
    } else {
        v5 = (void *)v1->f0xc88_64;
        v6 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v3 << 4);
        v4 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v6 - 8) << 3)) + *(uint16_u *)(v5 + (uint64_t)*(uint16_u *)v5 * 24 + (uint64_t)*(uint16_u *)(v6 - 6) * 24 + 12));
    }
    v7 = *(uint8_t *)(v2 + 27);
    if (v7 == 0) {
        v8 = 0x3dcccccd;
    } else {
        v9 = (void *)v1->f0xc88_64;
        v10 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v7 << 4);
        v8 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v10 - 8) << 3)) + *(uint16_u *)(v9 + (uint64_t)*(uint16_u *)v9 * 24 + (uint64_t)*(uint16_u *)(v10 - 6) * 24 + 12));
    }
    v11 = *(uint8_t *)(v2 + 28);
    if (v11 == 0) {
        v12 = 0x3f80000000000000;
    } else {
        v13 = (void *)v1->f0xc88_64;
        v14 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v11 << 4);
        v12 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v14 - 8) << 3)) + *(uint16_u *)(v13 + (uint64_t)*(uint16_u *)v13 * 24 + (uint64_t)*(uint16_u *)(v14 - 6) * 24 + 12));
    }
    v15 = *(uint8_t *)(v2 + 30);
    if (__builtin_expect(!!(v15 == 0), 1)) {
        v16 = 0;
    } else {
        v17 = (void *)v1->f0xc88_64;
        v18 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v15 << 4);
        v16 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v18 - 8) << 3)) + *(uint16_u *)(v17 + (uint64_t)*(uint16_u *)v17 * 24 + (uint64_t)*(uint16_u *)(v18 - 6) * 24 + 12));
    }
    v19 = *(uint8_t *)(v2 + 31);
    if (v19 == 0) {
        v20 = 0;
    } else {
        v21 = (void *)v1->f0xc88_64;
        v22 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v19 << 4);
        v20 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v22 - 8) << 3)) + *(uint16_u *)(v21 + (uint64_t)*(uint16_u *)v21 * 24 + (uint64_t)*(uint16_u *)(v22 - 6) * 24 + 12));
    }
    v23 = *(uint8_t *)(v2 + 32);
    if (v23 == 0) {
        v24 = 0x3dcccccd;
    } else {
        v25 = (void *)v1->f0xc88_64;
        v26 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v23 << 4);
        v24 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v26 - 8) << 3)) + *(uint16_u *)(v25 + (uint64_t)*(uint16_u *)v25 * 24 + (uint64_t)*(uint16_u *)(v26 - 6) * 24 + 12));
    }
    v27 = *(uint8_t *)(v2 + 33);
    if (v27 == 0) {
        v28 = 0;
    } else {
        v29 = (void *)v1->f0xc88_64;
        v30 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v27 << 4);
        v28 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v30 - 8) << 3)) + *(uint16_u *)(v29 + (uint64_t)*(uint16_u *)v29 * 24 + (uint64_t)*(uint16_u *)(v30 - 6) * 24 + 12));
    }
    v31 = *(uint8_t *)(v2 + 34);
    if (v31 == 0) {
        v32 = 0x3f80000000000000;
    } else {
        v33 = (void *)v1->f0xc88_64;
        v34 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v31 << 4);
        v32 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v34 - 8) << 3)) + *(uint16_u *)(v33 + (uint64_t)*(uint16_u *)v33 * 24 + (uint64_t)*(uint16_u *)(v34 - 6) * 24 + 12));
    }
    v35 = *(uint8_t *)(v2 + 35);
    if (v35 == 0) {
        v36 = 0;
    } else {
        v37 = (void *)v1->f0xc88_64;
        v38 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v35 << 4);
        v36 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v38 - 8) << 3)) + *(uint16_u *)(v37 + (uint64_t)*(uint16_u *)v37 * 24 + (uint64_t)*(uint16_u *)(v38 - 6) * 24 + 12));
    }
    v39 = *(uint8_t *)(v2 + 36);
    if (v39 == 0) {
        v40 = 0;
    } else {
        v41 = (void *)v1->f0xc88_64;
        v42 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v39 << 4);
        v40 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v42 - 8) << 3)) + *(uint16_u *)(v41 + (uint64_t)*(uint16_u *)v41 * 24 + (uint64_t)*(uint16_u *)(v42 - 6) * 24 + 12));
    }
    v43 = insert128(v36, v40, 64, 64);
    *(uint128_u *)a2 = insert128(v8, v12, 64, 64);
    a2->f0x10_32 = v4;
    a2->f0x14_64 = v16;
    a2->f0x1c_32 = v20;
    *(uint128_u *)((void *)a2 + 32) = insert128(v24, v28, 64, 64);
    v44 = (uint8_t)sub_1453b5690(*(uint16_u *)(a1->f0x0_64 + 3348));
    a2->f0x30_64 = v32;
    a2->f0x38_f32 = (float)v44;
    a2->f0x3c_32 = 0;
    *(uint128_u *)((void *)a2 + 64) = v43;
    return;
}

int8_t sub_1453b5690(uint16_t a1)
{
    return (*(uint8_t *)(*(uint64_u *)&g_148420a48 + ((uint32_t)((uint64_t)a1 * 3) << 4) + 1) & 2) >> 1;
}
