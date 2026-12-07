#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ab2a0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/audio/audio_1443aac50.h"
#include "americas/src/sub_story/game/audio/audio_1443aac60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"

void sub_1443ab2a0(struct s_1443ab2a0_0 *a1, struct s_1443ab2a0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v15, v16, v18, v20, v21, v23, v30, v31, v33, v34;
    void *v3, *v6, *v9, *v11, *v12, *v13, *v17, *v19, *v22, *v24, *v25, *v27, *v29, *v32, *v35;
    uint64_t v10, v37;
    v256_t v14, v26;
    struct s_1443ab2a0_32 *v28;
    struct s_1443ab2a0_33 *v36;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[32];
    uint8_t local_b0[48];
    uint8_t local_80[41];
    uint8_t local_50[9];

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    if (((v2 != 0) | (v1 == 0)) != 1) {
        v3 = (void *)a1->f0x8_64;
        memcpy(0, v3, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4));
    } else {
        v3 = (void *)a1->f0x8_64;
    }
    *(uint32_u *)local_d0 = v2;
    *(uint32_u *)&local_d0[4] = v1;
    a1->f0x4_32 = 0;
    *(ptr_u *)&local_d0[8] = v3;
    a1->f0x0_32 = 0;
    v4 = a1->f0x14_32;
    v5 = a1->f0x10_32;
    if (((v5 != 0) | (v4 == 0)) != 1) {
        v6 = (void *)a1->f0x18_64;
        memcpy(0, v6, (uint64_t)v4 << 2);
    } else {
        v6 = (void *)a1->f0x18_64;
    }
    *(uint32_u *)&local_d0[16] = v5;
    *(uint32_u *)&local_d0[20] = v4;
    a1->f0x14_32 = 0;
    *(ptr_u *)&local_d0[24] = v6;
    a1->f0x10_32 = 0;
    *(uint64_u *)local_b0 = 0;
    v7 = a1->f0x24_32;
    v8 = a1->f0x20_32;
    if (((v8 != 0) | (v7 == 0)) != 1) {
        v9 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        *(ptr_u *)&local_b0[8] = v9;
        if (v9 == NULL) {
            __trap("bp");
        }
        memcpy(v9, a1->f0x28_64, (uint64_t)a1->f0x24_32 << 2);
        v10 = a1->f0x20_64;
        a1->f0x20_32 = 0;
        *(uint64_u *)local_b0 = v10;
        a1->f0x24_32 = 0;
        sub_144d9c130(v9);
    } else {
        *(uint32_u *)local_b0 = v8;
        *(uint32_u *)&local_b0[4] = v7;
        a1->f0x24_32 = 0;
    }
    v11 = (void *)a1 + 80;
    v12 = (void *)a1 + 48;
    *(uint64_u *)&local_b0[8] = a1->f0x28_64;
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    *(v256_u *)&local_b0[16] = *(v256_u *)v12;
    sub_1443aac50(local_80, v11);
    v13 = (void *)a1 + 84;
    v14 = *(v256_u *)v13;
    local_d8 = (uint64_t)&a1->f0x80_64;
    *(v256_u *)&local_80[4] = v14;
    *(uint64_u *)&local_80[33] = a1->f0x71_64;
    *(uint64_u *)local_50 = a1->f0x80_64;
    *(uint8_t *)&local_50[8] = a1->f0x88_8;
    if ((void *)a2 != a1) {
        local_e0 = (uint64_t)v12;
        *(uint128_u *)a1 = 0;
        v15 = a2->f0x4_32;
        v16 = a2->f0x0_32;
        if (((v16 != 0) | (v15 == 0)) != 1) {
            a1->f0x0_32 = v15;
            local_e8 = (uint64_t)&a1->f0x10_32;
            v17 = (void *)a2->f0x8_64;
            memcpy(0, v17, ((uint64_t)v15 << 2) + ((uint64_t)v15 << 4));
            v18 = a2->f0x0_32;
            v19 = (void *)local_e8;
        } else {
            v18 = v16;
            v17 = (void *)a2->f0x8_64;
            v19 = (void *)a1 + 16;
        }
        a1->f0x0_32 = v18;
        a1->f0x4_32 = v15;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = (uint64_t)v17;
        a2->f0x0_32 = 0;
        *(uint128_u *)v19 = 0;
        v20 = a2->f0x14_32;
        v21 = a2->f0x10_32;
        if (((v21 != 0) | (v20 == 0)) != 1) {
            *(uint32_u *)v19 = v20;
            v22 = (void *)a2->f0x18_64;
            memcpy(0, v22, (uint64_t)v20 << 2);
            v23 = a2->f0x10_32;
        } else {
            v23 = v21;
            v22 = (void *)a2->f0x18_64;
        }
        a1->f0x10_32 = v23;
        a1->f0x14_32 = v20;
        v12 = (void *)local_e0;
        a2->f0x14_32 = 0;
        a1->f0x18_64 = (uint64_t)v22;
        a2->f0x10_32 = 0;
    }
    v24 = (void *)a2 + 32;
    local_e0 = (uint64_t)local_50;
    sub_140641050((void *)a1 + 32, v24);
    v25 = (void *)a2 + 48;
    v26 = *(v256_u *)v25;
    local_e8 = (uint64_t)v25;
    *(v256_u *)v12 = v26;
    v27 = (void *)a2 + 80;
    sub_1443aac60(v11, v27);
    v28 = (struct s_1443ab2a0_32 *)local_d8;
    v29 = (void *)a2 + 84;
    a1->f0x71_64 = a2->f0x71_64;
    *(v256_u *)v13 = *(v256_u *)v29;
    v28->f0x0_64 = a2->f0x80_64;
    v28->f0x8_8 = a2->f0x88_8;
    if ((void *)local_d0 != a2) {
        *(uint128_u *)a2 = 0;
        v30 = *(uint32_u *)&local_d0[4];
        v31 = *(uint32_u *)local_d0;
        if (((v31 != 0) | (v30 == 0)) != 1) {
            a2->f0x0_32 = v30;
            v32 = *(ptr_u *)&local_d0[8];
            memcpy(0, v32, ((uint64_t)v30 << 2) + ((uint64_t)v30 << 4));
        } else {
            v32 = *(ptr_u *)&local_d0[8];
        }
        a2->f0x0_32 = v31;
        a2->f0x4_32 = v30;
        *(uint32_u *)&local_d0[4] = 0;
        a2->f0x8_64 = (uint64_t)v32;
        *(uint32_u *)local_d0 = 0;
        *(uint128_u *)&a2->f0x10_32 = 0;
        v33 = *(uint32_u *)&local_d0[20];
        v34 = *(uint32_u *)&local_d0[16];
        if (((v34 != 0) | (v33 == 0)) != 1) {
            a2->f0x10_32 = v33;
            v35 = *(ptr_u *)&local_d0[24];
            memcpy(0, v35, (uint64_t)v33 << 2);
        } else {
            v35 = *(ptr_u *)&local_d0[24];
        }
        a2->f0x10_32 = v34;
        a2->f0x14_32 = v33;
        *(uint32_u *)&local_d0[20] = 0;
        a2->f0x18_64 = (uint64_t)v35;
        *(uint32_u *)&local_d0[16] = 0;
    }
    sub_140641050(v24, local_b0);
    *(v256_u *)local_e8 = *(v256_u *)&local_b0[16];
    sub_1443aac60(v27, local_80);
    v36 = (struct s_1443ab2a0_33 *)local_e0;
    a2->f0x71_64 = *(uint64_u *)&local_80[33];
    *(v256_u *)v29 = *(v256_u *)&local_80[4];
    a2->f0x80_64 = v36->f0x0_64;
    a2->f0x88_8 = v36->f0x8_8;
    sub_1450267e0(local_80);
    *(uint32_u *)&local_b0[4] = 0;
    v37 = *(uint64_u *)&local_b0[8];
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    return;
}
