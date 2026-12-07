#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14175ba70.h"
#include "americas/src/sub_story/game/camera/camera_140ee7860.h"

void sub_14175ba70(void *a1)
{
    uint8_t local_20[16];

    sub_140ee7860(local_20);
    sub_14175bae0(a1, local_20);
    return;
}

struct s_14175baa0_0 *sub_14175baa0(struct s_14175baa0_0 *a1)
{
    a1->f0x0_64 = 0x500000005;
    a1->f0x8_32 = 0xbf800000;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x10_64 = 0;
    a1->f0x16_64 = 0;
    a1->f0x30_32 = 0xbf800000;
    return a1;
}

void sub_14175bae0(void *a1, struct s_14175bae0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    int8_t v7, v8, v9, v10;

    v2 = a2->f0x4_32;
    v1 = a2->f0x0_32;
    v3 = a2->f0x8_32;
    v4 = v1 | v2 | v3;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = a2->f0xc_32;
        if (v5 == 0) {
            v6 = 0;
            *(uint64_u *)a1 = v6;
            return;
        }
        v7 = v5;
        v8 = v5 >> 8;
        v9 = v5 >> 16;
        v10 = v5 >> 24;
    } else {
        v7 = a2->f0xc_8;
        v8 = a2->f0xd_8;
        v9 = a2->f0xe_8;
        v10 = a2->f0xf_8;
    }
    v11 = ((uint64_t)v10 << 56) | (((uint64_t)v9 << 48) | (((uint64_t)v8 << 40) | (((uint64_t)v7 << 32) | v3)));
    v12 = ((uint64_t)(v2 >> 24) << 56) | (((uint64_t)((v2 >> 16) & 0xff) << 48) | (((uint64_t)((v2 >> 8) & 0xff) << 40) | (((uint64_t)(v2 & 0xff) << 32) | v1)));
    v13 = ror64((((v12 * 0x87c37b91114253d5) >> 33) | (v12 * 0x88a129ea80000000)) * 0x4cf5ad432745937f, 37) * 5;
    v14 = ((ror64((((v11 * 0x4cf5ad432745937f) >> 31) | (v11 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5, 33) + v13 + 0x52dce729) * 5 + 0x38495ab5) ^ 0x10;
    v15 = ((v13 + 0x52dce729) ^ 0x10) + v14;
    v17 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
    v16 = v14 + v15;
    v18 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
    v19 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
    v20 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
    v6 = ((v20 >> 33) ^ v20) + ((v19 >> 33) ^ v19);
    *(uint64_u *)a1 = v6;
    return;
}
