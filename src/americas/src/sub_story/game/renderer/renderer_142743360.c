#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142743360.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1427427b0.h"
#include "americas/src/sub_story/game/physics/physics_145ba57d0.h"

struct s_142743360_0 *sub_142743360(struct s_142743360_0 *a1)
{
    void *v1, *v8, *v9, *v12, *v13, *v14;
    uint128_t v2, v3, v4, v5, v23, v24, v35, v36;
    uint32_t v6, v10, v25, v37;
    uint64_t v7, v11, v15, v17, v18, v19, v21, v22, v26, v27, v29, v30, v31, v33, v34, v38, v39, v40,
        v41, v42;
    uint8_t v16, v20, v28, v32;
    uint8_t local_148[42];
    uint8_t local_11e[6];
    uint128_t local_118;
    uint8_t local_100[17];
    uint8_t local_e8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_68[24];
    uint8_t local_50[8];

    sub_145ba57d0();
    v1 = (void *)a1 + 32;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1401bd1f0((void *)a1 + 224, 0, 0);
    a1->f0xf0_64 = 0xffffffff000002aa;
    a1->f0xf8_64 = 0;
    a1->f0xfd_64 = 0;
    a1->f0x105_32 = 1;
    a1->f0x109_8 = 1;
    a1->f0x10c_64 = 0;
    a1->f0x118_64 = 0;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    a1->f0x120_32 = 0;
    a1->f0x12c_8 = 0;
    sub_1401bd1f0(local_88, "common:", 7);
    sub_1401bd1f0(local_e8, "$(common)", 9);
    v2 = *(uint128_t *)local_e8;
    v3 = *(uint128_t *)local_88;
    *(uint128_t *)local_e8 = 0;
    *(uint128_t *)local_88 = 0;
    *(uint128_t *)local_c8 = v2;
    *(uint128_t *)local_b8 = v3;
    sub_1401bd1f0(&local_118, "platform:", 9);
    sub_1401bd1f0(local_68, "$(target)", 9);
    v4 = *(uint128_t *)local_68;
    v5 = local_118;
    local_118 = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)local_a8 = v4;
    *(uint128_t *)local_98 = v5;
    sub_142742ba0(v1, local_100, local_c8);
    if (*(uint8_t *)&local_100[16] == 1) {
        v6 = *(uint32_u *)&local_100[12];
        v7 = ((v6 & 0xf) << 5) + ((uint64_t)(v6 >> 4) * 528 + *(uint64_u *)local_100);
        v8 = (void *)(v7 + 16);
        if (*(int8_t *)&local_c8[15] < 0) {
            *(uint128_u *)v8 = *(uint128_t *)local_c8;
        } else {
            sub_1401bd1f0(v8, *(uint64_u *)local_c8, *(uint16_u *)&local_c8[8]);
        }
        v9 = (void *)(v7 + 32);
        if (*(int8_t *)&local_b8[15] < 0) {
            *(uint128_u *)v9 = *(uint128_u *)local_b8;
        } else {
            sub_1401bd1f0(v9, *(uint64_u *)local_b8, *(uint16_u *)&local_b8[8]);
        }
    }
    sub_142742ba0(v1, local_100, local_a8);
    if (*(uint8_t *)&local_100[16] == 1) {
        v10 = *(uint32_u *)&local_100[12];
        v11 = ((v10 & 0xf) << 5) + ((uint64_t)(v10 >> 4) * 528 + *(uint64_u *)local_100);
        v12 = (void *)(v11 + 16);
        if (*(int8_t *)&local_a8[15] < 0) {
            *(uint128_u *)v12 = *(uint128_u *)local_a8;
        } else {
            sub_1401bd1f0(v12, *(uint64_u *)local_a8, *(uint16_u *)&local_a8[8]);
        }
        v13 = (void *)(v11 + 32);
        if (*(int8_t *)&local_98[15] < 0) {
            *(uint128_u *)v13 = *(uint128_u *)local_98;
        } else {
            sub_1401bd1f0(v13, *(uint64_u *)local_98, *(uint16_u *)&local_98[8]);
        }
    }
    v14 = (void *)a1 + 48;
    sub_1403c9020(local_98);
    sub_1403c9020(local_a8);
    sub_1403c9020(local_b8);
    sub_1403c9020(local_c8);
    sub_1403c9020(local_68);
    sub_1403c9020(&local_118);
    sub_1403c9020(local_e8);
    sub_1403c9020(local_88);
    *(uint16_u *)&local_88[8] = 0xf921;
    *(uint32_u *)&local_148[36] = 0xabbca8aa;
    *(uint16_u *)&local_148[40] = 74;
    *(uint64_u *)local_88 = 0x6b665e6656651914;
    *(uint64_u *)local_e8 = 0x6f97cfe0ccce918c;
    *(uint8_t *)&local_e8[8] = 0;
    *(uint8_t *)&local_88[10] = 0;
    *(uint32_u *)&local_68[19] = 0x66d9d4cc;
    *(uint32_u *)&local_68[16] = 0xccd4c4d3;
    *(uint8_t *)&local_68[23] = 1;
    v15 = 0xfffffffffffffff9;
    v16 = 160;
    do {
        v17 = (uint64_t)local_148 + v15;
        *(uint8_t *)(v17 + 255) = *(uint8_t *)(v17 + 247) + v16;
        v15 = v15 + 1;
        v16 = v16 - 1;
    } while (v15 != 0);
    v18 = strlen(local_50);
    sub_1401bd1f0(&local_118, local_50, (uint32_t)v18);
    *(uint8_t *)&local_88[10] = 1;
    v19 = 0;
    v20 = 16;
    do {
        v21 = (uint64_t)local_148 + v19;
        *(uint8_t *)(v21 + 203) = *(uint8_t *)(v21 + 192) + v20;
        v19 = v19 + 1;
        v20 = v20 - 1;
    } while (v19 != 10);
    v22 = strlen(&local_88[11]);
    sub_1401bd1f0(local_68, &local_88[11], (uint32_t)v22);
    v23 = *(uint128_t *)local_68;
    v24 = local_118;
    *(uint128_t *)local_68 = 0;
    local_118 = 0;
    *(uint128_t *)local_c8 = v23;
    *(uint128_t *)local_b8 = v24;
    sub_142742ba0(v14, local_100, local_c8);
    if (*(uint8_t *)&local_100[16] == 1) {
        v25 = *(uint32_u *)&local_100[12];
        v26 = ((v25 & 0xf) << 5) + ((uint64_t)(v25 >> 4) * 528 + *(uint64_u *)local_100);
        *(uint128_u *)(v26 + 16) = *(uint128_t *)local_c8;
        *(uint128_t *)local_c8 = 0;
        *(uint128_u *)(v26 + 32) = *(uint128_u *)local_b8;
        *(uint128_u *)local_b8 = 0;
    }
    sub_1403c9020(local_b8);
    sub_1403c9020(local_c8);
    sub_1403c9020(local_68);
    sub_1403c9020(&local_118);
    *(uint8_t *)&local_148[41] = 1;
    v27 = 0;
    v28 = 186;
    do {
        v29 = (uint64_t)local_148 + v27;
        *(uint8_t *)(v29 + 42) = *(uint8_t *)(v29 + 36) + v28;
        v27 = v27 + 1;
        v28 = v28 - 1;
    } while (v27 != 5);
    v30 = strlen(local_11e);
    sub_1401bd1f0(&local_118, local_11e, (uint32_t)v30);
    *(uint8_t *)&local_e8[8] = 1;
    v31 = 0;
    v32 = 152;
    do {
        v33 = (uint64_t)local_148 + v31;
        *(uint8_t *)(v33 + 105) = *(uint8_t *)(v33 + 96) + v32;
        v31 = v31 + 1;
        v32 = v32 - 1;
    } while (v31 != 8);
    v34 = strlen(&local_e8[9]);
    sub_1401bd1f0(local_68, &local_e8[9], (uint32_t)v34);
    v35 = *(uint128_t *)local_68;
    v36 = local_118;
    *(uint128_t *)local_68 = 0;
    local_118 = 0;
    *(uint128_t *)local_c8 = v35;
    *(uint128_t *)local_b8 = v36;
    sub_142742ba0(v14, local_100, local_c8);
    if (*(uint8_t *)&local_100[16] == 1) {
        v37 = *(uint32_u *)&local_100[12];
        v38 = ((v37 & 0xf) << 5) + ((uint64_t)(v37 >> 4) * 528 + *(uint64_u *)local_100);
        *(uint128_u *)(v38 + 16) = *(uint128_t *)local_c8;
        *(uint128_t *)local_c8 = 0;
        *(uint128_u *)(v38 + 32) = *(uint128_u *)local_b8;
        *(uint128_u *)local_b8 = 0;
    }
    sub_1403c9020(local_b8);
    sub_1403c9020(local_c8);
    sub_1403c9020(local_68);
    sub_1403c9020(&local_118);
    if (*(uint8_t *)&local_148[41] == 1) {
        v39 = 0xfffffffffffffffb;
        do {
            *(uint8_t *)(local_148 + v39 + 47) = 0;
            v39 = v39 + 1;
        } while (v39 != 0);
    }
    if (*(uint8_t *)&local_68[23] == 1) {
        v40 = 0xfffffffffffffff9;
        do {
            *(uint8_t *)(local_148 + v40 + 255) = 0;
            v40 = v40 + 1;
        } while (v40 != 0);
    }
    if (*(uint8_t *)&local_e8[8] == 1) {
        v41 = 0;
        do {
            *(uint8_t *)(local_148 + v41 + 105) = 0;
            v41 = v41 + 1;
        } while (v41 != 8);
    }
    if (*(uint8_t *)&local_88[10] == 1) {
        v42 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(local_148 + v42 + 213) = 0;
            v42 = v42 + 1;
        } while (v42 != 0);
    }
    return a1;
}
