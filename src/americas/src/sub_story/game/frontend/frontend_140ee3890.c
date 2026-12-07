#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3890.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"

void sub_140ee3890(struct s_140ee3890_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32;

    *(uint128_u *)a2 = 0;
    if (a1->f0x88_32 != 0) {
        v1 = a1->f0x94_32;
        v2 = a2 + ((uint64_t)(v1 >> 5) << 2);
        *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
    }
    if (a1->f0xa4_32 != 0) {
        v3 = a1->f0xb0_32;
        v4 = a2 + ((uint64_t)(v3 >> 5) << 2);
        *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
    }
    if (a1->f0xc0_32 != 0) {
        v5 = a1->f0xcc_32;
        v6 = a2 + ((uint64_t)(v5 >> 5) << 2);
        *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
    }
    if (a1->f0xdc_32 != 0) {
        v7 = a1->f0xe8_32;
        v8 = a2 + ((uint64_t)(v7 >> 5) << 2);
        *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
    }
    if (a1->f0xf8_32 != 0) {
        v9 = a1->f0x104_32;
        v10 = a2 + ((uint64_t)(v9 >> 5) << 2);
        *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
    }
    if (a1->f0x114_32 != 0) {
        v11 = a1->f0x120_32;
        v12 = a2 + ((uint64_t)(v11 >> 5) << 2);
        *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v11 & 0x1f));
    }
    if (a1->f0x130_32 != 0) {
        v13 = a1->f0x13c_32;
        v14 = a2 + ((uint64_t)(v13 >> 5) << 2);
        *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
    }
    if (a1->f0x14c_32 != 0) {
        v15 = a1->f0x158_32;
        v16 = a2 + ((uint64_t)(v15 >> 5) << 2);
        *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v15 & 0x1f));
    }
    if (a1->f0x168_32 != 0) {
        v17 = a1->f0x174_32;
        v18 = a2 + ((uint64_t)(v17 >> 5) << 2);
        *(uint32_u *)v18 = *(uint32_u *)v18 | ((uint32_t)1 << ((uint8_t)v17 & 0x1f));
    }
    if (a1->f0x184_32 != 0) {
        v19 = a1->f0x190_32;
        v20 = a2 + ((uint64_t)(v19 >> 5) << 2);
        *(uint32_u *)v20 = *(uint32_u *)v20 | ((uint32_t)1 << ((uint8_t)v19 & 0x1f));
    }
    if (a1->f0x1a0_32 != 0) {
        v21 = a1->f0x1ac_32;
        v22 = a2 + ((uint64_t)(v21 >> 5) << 2);
        *(uint32_u *)v22 = *(uint32_u *)v22 | ((uint32_t)1 << ((uint8_t)v21 & 0x1f));
    }
    if (a1->f0x1bc_32 != 0) {
        v23 = a1->f0x1c8_32;
        v24 = a2 + ((uint64_t)(v23 >> 5) << 2);
        *(uint32_u *)v24 = *(uint32_u *)v24 | ((uint32_t)1 << ((uint8_t)v23 & 0x1f));
    }
    if (a1->f0x1d8_32 != 0) {
        v25 = a1->f0x1e4_32;
        v26 = a2 + ((uint64_t)(v25 >> 5) << 2);
        *(uint32_u *)v26 = *(uint32_u *)v26 | ((uint32_t)1 << ((uint8_t)v25 & 0x1f));
    }
    if (a1->f0x1f4_32 != 0) {
        v27 = a1->f0x200_32;
        v28 = a2 + ((uint64_t)(v27 >> 5) << 2);
        *(uint32_u *)v28 = *(uint32_u *)v28 | ((uint32_t)1 << ((uint8_t)v27 & 0x1f));
    }
    if (a1->f0x210_32 != 0) {
        v29 = a1->f0x21c_32;
        v30 = a2 + ((uint64_t)(v29 >> 5) << 2);
        *(uint32_u *)v30 = *(uint32_u *)v30 | ((uint32_t)1 << ((uint8_t)v29 & 0x1f));
    }
    if (a1->f0x22c_32 != 0) {
        v31 = a1->f0x238_32;
        v32 = a2 + ((uint64_t)(v31 >> 5) << 2);
        *(uint32_u *)v32 = *(uint32_u *)v32 | ((uint32_t)1 << ((uint8_t)v31 & 0x1f));
    }
    return;
}
