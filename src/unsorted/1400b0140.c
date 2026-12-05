#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400b0140.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1400b0140(struct s_1400b0140_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1400b0140_32 *v1;
    void *v2, *v17, *v18, *v28, *v41;
    struct s_1400b0140_33 *v3;
    v256_t v4, v5, v6, v7, v8, v19, v20, v21, v22, v23, v24, v26, v27, v29, v30, v31, v33, v34, v35, v36,
        v37, v39, v40, v42, v43, v44;
    uint32_t v9, v10, v13, v14, v32, v38;
    uint64_t v11, v12, v15, v16, v25;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[124];

    v1 = (struct s_1400b0140_32 *)a6;
    v2 = (void *)a5;
    v3 = (struct s_1400b0140_33 *)a1->f0x80_64;
    if (v3 == NULL) {
        v4 = *(v256_u *)v1;
        v5 = *(v256_u *)((void *)v1 + 32);
        v6 = *(v256_u *)((void *)v1 + 64);
        *(v256_u *)&local_b8[92] = *(v256_u *)((void *)v1 + 92);
        *(v256_u *)&local_b8[64] = v6;
        *(v256_u *)&local_b8[32] = v5;
        *(v256_u *)local_b8 = v4;
        v7 = *(v256_u *)v2;
        v8 = *(v256_u *)(v2 + 32);
        v9 = v1->f0x7c_32;
        *(v256_u *)local_d8 = *(v256_u *)(v2 + 64);
        *(v256_u *)local_f8 = v8;
        *(v256_u *)local_118 = v7;
        v10 = a1->f0x74_32;
        if (v10 != a1->f0x70_32) {
            v11 = v10;
            v12 = a1->f0x78_64;
        } else {
            v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
            v12 = sub_144d9c140(16, ((uint64_t)v13 << 5) + ((uint64_t)v13 << 8));
            v14 = a1->f0x74_32;
            if (v14 != 0) {
                v15 = a1->f0x78_64 + 224;
                v16 = 0;
                do {
                    v17 = (void *)(v12 + v16);
                    if (v17 != NULL) {
                        v18 = (void *)(v15 + v16);
                        v19 = *(v256_u *)(v18 - 224);
                        v20 = *(v256_u *)(v18 - 192);
                        *(v256_u *)(v17 + 64) = *(v256_u *)(v18 - 160);
                        *(v256_u *)(v17 + 32) = v20;
                        *(v256_u *)v17 = v19;
                        v21 = *(v256_u *)(v18 - 128);
                        v22 = *(v256_u *)(v18 - 96);
                        v23 = *(v256_u *)(v18 - 64);
                        *(v256_u *)(v17 + 188) = *(v256_u *)(v18 - 36);
                        *(v256_u *)(v17 + 160) = v23;
                        *(v256_u *)(v17 + 128) = v22;
                        *(v256_u *)(v17 + 96) = v21;
                        *(uint32_u *)(v17 + 220) = *(uint32_u *)(v18 - 4);
                        v24 = *(v256_u *)v18;
                        *(v256_u *)(v17 + 245) = *(v256_u *)(v18 + 21);
                        *(v256_u *)(v17 + 224) = v24;
                    }
                    v16 = v16 + 288;
                } while (((uint64_t)v14 << 5) + ((uint64_t)v14 << 8) != v16);
            }
            v25 = a1->f0x78_64;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            a1->f0x78_64 = v12;
            a1->f0x70_32 = v13;
            v11 = a1->f0x74_32;
        }
        a1->f0x74_32 = v11 + 1;
        if (v12 == 0) {
            v2 = (void *)a1;
        } else {
            v26 = *(v256_u *)local_118;
            v27 = *(v256_u *)local_f8;
            v28 = (void *)(v12 + (uint64_t)(uint32_t)v11 * 288);
            *(v256_u *)(v28 + 64) = *(v256_u *)local_d8;
            *(v256_u *)(v28 + 32) = v27;
            *(v256_u *)v28 = v26;
            v29 = *(v256_u *)local_b8;
            v30 = *(v256_u *)&local_b8[64];
            v31 = *(v256_u *)&local_b8[92];
            *(v256_u *)(v28 + 128) = *(v256_u *)&local_b8[32];
            *(v256_u *)(v28 + 160) = v30;
            *(v256_u *)(v28 + 96) = v29;
            *(v256_u *)(v28 + 188) = v31;
            *(uint32_u *)(v28 + 220) = v9;
            *(uint64_u *)(v28 + 224) = a4;
            *(uint64_u *)(v28 + 232) = 0;
            *(uint64_u *)(v28 + 240) = a3;
            *(uint32_u *)(v28 + 248) = 0xbf800000;
            *(uint16_u *)(v28 + 252) = 0xffff;
            *(uint64_u *)(v28 + 256) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v28 + 264) = 0x7f7fffff7f7fffff;
            *(uint32_u *)(v28 + 272) = 0;
            *(uint8_t *)(v28 + 276) = 0;
            v2 = (void *)local_b8;
        }
    } else {
        v32 = v3->f0x4_32;
        if (v32 != v3->f0x0_32) {
            v33 = *(v256_u *)v1;
            v34 = *(v256_u *)((void *)v1 + 32);
            v35 = *(v256_u *)((void *)v1 + 64);
            *(v256_u *)&local_b8[92] = *(v256_u *)((void *)v1 + 92);
            *(v256_u *)&local_b8[64] = v35;
            *(v256_u *)&local_b8[32] = v34;
            *(v256_u *)local_b8 = v33;
            v36 = *(v256_u *)v2;
            v37 = *(v256_u *)(v2 + 32);
            v38 = v1->f0x7c_32;
            *(v256_u *)local_d8 = *(v256_u *)(v2 + 64);
            *(v256_u *)local_f8 = v37;
            *(v256_u *)local_118 = v36;
            v2 = (void *)v3->f0x8_64;
            v3->f0x4_32 = v32 + 1;
            if (v2 != NULL) {
                v39 = *(v256_u *)local_118;
                v40 = *(v256_u *)local_f8;
                v41 = v2 + (uint64_t)v32 * 288;
                *(v256_u *)(v41 + 64) = *(v256_u *)local_d8;
                *(v256_u *)(v41 + 32) = v40;
                *(v256_u *)v41 = v39;
                v42 = *(v256_u *)local_b8;
                v43 = *(v256_u *)&local_b8[64];
                v44 = *(v256_u *)&local_b8[92];
                *(v256_u *)(v41 + 128) = *(v256_u *)&local_b8[32];
                *(v256_u *)(v41 + 160) = v43;
                *(v256_u *)(v41 + 96) = v42;
                *(v256_u *)(v41 + 188) = v44;
                *(uint32_u *)(v41 + 220) = v38;
                *(uint64_u *)(v41 + 224) = a4;
                *(uint64_u *)(v41 + 232) = 0;
                *(uint64_u *)(v41 + 240) = a3;
                *(uint32_u *)(v41 + 248) = 0xbf800000;
                *(uint16_u *)(v41 + 252) = 0xffff;
                *(uint64_u *)(v41 + 256) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v41 + 264) = 0x7f7fffff7f7fffff;
                *(uint32_u *)(v41 + 272) = 0;
                *(uint8_t *)(v41 + 276) = 0;
            }
        }
    }
    *(uint64_u *)a2 = a3;
    return (uint64_t)v2;
}
