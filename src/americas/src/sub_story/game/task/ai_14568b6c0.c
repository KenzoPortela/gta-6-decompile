#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14568b6c0.h"
#include "americas/src/sub_story/game/task/ai_140148770.h"
#include "americas/src/sub_story/game/task/ai_14567a28a.h"

struct s_14568b6c0_0 *sub_14568b6c0(struct s_14568b6c0_0 *a1, struct s_14568b6c0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49;
    uint8_t v6;

    v1 = a2->f0x158_64;
    v2 = a2->f0x160_64;
    v3 = a2->f0x168_64;
    v4 = a2->f0x170_64;
    v5 = a2->f0x178_64;
    v6 = a3 & 0x3f;
    a1->f0x160_64 = (uint64_t)(shl128(((uint128_t)v2 << 64) | v1, v6) >> 64);
    a1->f0x168_64 = (uint64_t)(shl128(((uint128_t)v3 << 64) | v2, v6) >> 64);
    a1->f0x170_64 = (uint64_t)(shl128(((uint128_t)v4 << 64) | v3, v6) >> 64);
    a1->f0x178_64 = (uint64_t)(shl128(((uint128_t)v5 << 64) | v4, v6) >> 64);
    a1->f0x180_64 = (uint64_t)(shl128((uint128_t)v5, v6) >> 64);
    v7 = a2->f0x138_64;
    v8 = a2->f0x140_64;
    v9 = a2->f0x148_64;
    v10 = a2->f0x150_64;
    a1->f0x140_64 = (uint64_t)(shl128(((uint128_t)v8 << 64) | v7, v6) >> 64);
    a1->f0x148_64 = (uint64_t)(shl128(((uint128_t)v9 << 64) | v8, v6) >> 64);
    a1->f0x150_64 = (uint64_t)(shl128(((uint128_t)v10 << 64) | v9, v6) >> 64);
    a1->f0x158_64 = (uint64_t)(shl128(((uint128_t)v1 << 64) | v10, v6) >> 64);
    v11 = a2->f0x118_64;
    v12 = a2->f0x120_64;
    v13 = a2->f0x128_64;
    v14 = a2->f0x130_64;
    a1->f0x120_64 = (uint64_t)(shl128(((uint128_t)v12 << 64) | v11, v6) >> 64);
    a1->f0x128_64 = (uint64_t)(shl128(((uint128_t)v13 << 64) | v12, v6) >> 64);
    a1->f0x130_64 = (uint64_t)(shl128(((uint128_t)v14 << 64) | v13, v6) >> 64);
    a1->f0x138_64 = (uint64_t)(shl128(((uint128_t)v7 << 64) | v14, v6) >> 64);
    v15 = a2->f0xf8_64;
    v16 = a2->f0x100_64;
    v17 = a2->f0x108_64;
    v18 = a2->f0x110_64;
    a1->f0x100_64 = (uint64_t)(shl128(((uint128_t)v16 << 64) | v15, v6) >> 64);
    a1->f0x108_64 = (uint64_t)(shl128(((uint128_t)v17 << 64) | v16, v6) >> 64);
    a1->f0x110_64 = (uint64_t)(shl128(((uint128_t)v18 << 64) | v17, v6) >> 64);
    a1->f0x118_64 = (uint64_t)(shl128(((uint128_t)v11 << 64) | v18, v6) >> 64);
    v19 = a2->f0xd8_64;
    v20 = a2->f0xe0_64;
    v21 = a2->f0xe8_64;
    v22 = a2->f0xf0_64;
    a1->f0xe0_64 = (uint64_t)(shl128(((uint128_t)v20 << 64) | v19, v6) >> 64);
    a1->f0xe8_64 = (uint64_t)(shl128(((uint128_t)v21 << 64) | v20, v6) >> 64);
    a1->f0xf0_64 = (uint64_t)(shl128(((uint128_t)v22 << 64) | v21, v6) >> 64);
    a1->f0xf8_64 = (uint64_t)(shl128(((uint128_t)v15 << 64) | v22, v6) >> 64);
    v23 = a2->f0xb8_64;
    v24 = a2->f0xc0_64;
    v25 = a2->f0xc8_64;
    v26 = a2->f0xd0_64;
    a1->f0xc0_64 = (uint64_t)(shl128(((uint128_t)v24 << 64) | v23, v6) >> 64);
    a1->f0xc8_64 = (uint64_t)(shl128(((uint128_t)v25 << 64) | v24, v6) >> 64);
    a1->f0xd0_64 = (uint64_t)(shl128(((uint128_t)v26 << 64) | v25, v6) >> 64);
    a1->f0xd8_64 = (uint64_t)(shl128(((uint128_t)v19 << 64) | v26, v6) >> 64);
    v27 = a2->f0x98_64;
    v28 = a2->f0xa0_64;
    v29 = a2->f0xa8_64;
    v30 = a2->f0xb0_64;
    a1->f0xa0_64 = (uint64_t)(shl128(((uint128_t)v28 << 64) | v27, v6) >> 64);
    a1->f0xa8_64 = (uint64_t)(shl128(((uint128_t)v29 << 64) | v28, v6) >> 64);
    a1->f0xb0_64 = (uint64_t)(shl128(((uint128_t)v30 << 64) | v29, v6) >> 64);
    a1->f0xb8_64 = (uint64_t)(shl128(((uint128_t)v23 << 64) | v30, v6) >> 64);
    v31 = a2->f0x78_64;
    v32 = a2->f0x80_64;
    v33 = a2->f0x88_64;
    v34 = a2->f0x90_64;
    a1->f0x80_64 = (uint64_t)(shl128(((uint128_t)v32 << 64) | v31, v6) >> 64);
    a1->f0x88_64 = (uint64_t)(shl128(((uint128_t)v33 << 64) | v32, v6) >> 64);
    a1->f0x90_64 = (uint64_t)(shl128(((uint128_t)v34 << 64) | v33, v6) >> 64);
    a1->f0x98_64 = (uint64_t)(shl128(((uint128_t)v27 << 64) | v34, v6) >> 64);
    v35 = a2->f0x58_64;
    v36 = a2->f0x60_64;
    v37 = a2->f0x68_64;
    v38 = a2->f0x70_64;
    a1->f0x60_64 = (uint64_t)(shl128(((uint128_t)v36 << 64) | v35, v6) >> 64);
    a1->f0x68_64 = (uint64_t)(shl128(((uint128_t)v37 << 64) | v36, v6) >> 64);
    a1->f0x70_64 = (uint64_t)(shl128(((uint128_t)v38 << 64) | v37, v6) >> 64);
    a1->f0x78_64 = (uint64_t)(shl128(((uint128_t)v31 << 64) | v38, v6) >> 64);
    v39 = a2->f0x38_64;
    v40 = a2->f0x40_64;
    v41 = a2->f0x48_64;
    v42 = a2->f0x50_64;
    a1->f0x40_64 = (uint64_t)(shl128(((uint128_t)v40 << 64) | v39, v6) >> 64);
    a1->f0x48_64 = (uint64_t)(shl128(((uint128_t)v41 << 64) | v40, v6) >> 64);
    a1->f0x50_64 = (uint64_t)(shl128(((uint128_t)v42 << 64) | v41, v6) >> 64);
    a1->f0x58_64 = (uint64_t)(shl128(((uint128_t)v35 << 64) | v42, v6) >> 64);
    v43 = a2->f0x18_64;
    v44 = a2->f0x20_64;
    v45 = a2->f0x28_64;
    v46 = a2->f0x30_64;
    a1->f0x20_64 = (uint64_t)(shl128(((uint128_t)v44 << 64) | v43, v6) >> 64);
    a1->f0x28_64 = (uint64_t)(shl128(((uint128_t)v45 << 64) | v44, v6) >> 64);
    a1->f0x30_64 = (uint64_t)(shl128(((uint128_t)v46 << 64) | v45, v6) >> 64);
    a1->f0x38_64 = (uint64_t)(shl128(((uint128_t)v39 << 64) | v46, v6) >> 64);
    v47 = a2->f0x0_64;
    v48 = a2->f0x8_64;
    v49 = a2->f0x10_64;
    a1->f0x0_64 = shl64(v47, v6);
    a1->f0x8_64 = (uint64_t)(shl128(((uint128_t)v48 << 64) | v47, v6) >> 64);
    a1->f0x10_64 = (uint64_t)(shl128(((uint128_t)v49 << 64) | v48, v6) >> 64);
    a1->f0x18_64 = (uint64_t)(shl128(((uint128_t)v43 << 64) | v49, v6) >> 64);
    return a1;
}
