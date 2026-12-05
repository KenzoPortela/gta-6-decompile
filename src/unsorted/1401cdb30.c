#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401cdb30.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140869560.h"
#include "unsorted/140ef42f0.h"
#include "unsorted/14428ba90.h"
#include "unsorted/145088850.h"
#include "unsorted/1453da9b0.h"
#include "unsorted/1455db8cc.h"

uint128_t sub_1401cdb30(struct s_1401cdb30_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_1401cdb30_33 *v1, *v24, *v29;
    uint32_t v2, v10, v18, v23;
    v256_t v3, v11, v12, v13, v14, v15;
    int32_t v4, v19, v25;
    void *v5, *v20, *v22, *v26;
    uint64_t v6, v7, v8, v9, v16, v21, v27, v28;
    struct s_145088850_2 *v17;
    uint8_t local_354[28];
    uint8_t local_338[64];
    uint8_t local_2f8[96];
    uint8_t local_298[503];

    v1 = (struct s_1401cdb30_33 *)a1->f0x128_64;
    *(uint64_u *)&local_354[4] = a2;
    *(uint64_u *)&local_354[20] = a4;
    *(ptr_u *)&local_354[12] = a3;
    v2 = v1->f0x340_32;
    if (*(int32_u *)&g_149a9d630 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149a9d630);
        if (*(uint32_u *)&g_149a9d630 == -1) {
            v3 = *(v256_u *)&g_1465c3640;
            *(uint64_u *)&g_149a9d608 = 0x200000002;
            *(v256_u *)g_149a9d610 = v3;
            atexit(sub_1442a5930);
            sub_1455db934(&g_149a9d630);
        }
    }
    sub_140869730(a1->f0x128_64, 2.0f);
    v4 = a1->f0x8c_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x90_64;
        v6 = 0;
        do {
            v7 = (uint64_t)v5 + v6 + 308;
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xdf;
            v6 = v6 + 320;
        } while ((uint64_t)(((int64_t)v4 << 6) + ((int64_t)v4 << 8)) != v6);
    }
    if (*(uint32_u *)&g_149a9d60c != 0) {
        v8 = 0;
        do {
            v9 = v8 << 4;
            memcpy(local_298, *(uint64_u *)&local_354[20], 512);
            *(uint64_u *)local_338 = 0x3f800000;
            *(uint64_u *)&local_338[8] = 0;
            *(uint64_u *)&local_338[16] = 0x3f80000000000000;
            *(uint64_u *)&local_338[24] = 0;
            *(uint64_u *)&local_338[32] = 0;
            *(uint64_u *)&local_338[40] = 0x3f800000;
            *(uint128_t *)&local_338[48] = 0;
            v10 = *(uint32_u *)(g_149a9d618 + v9);
            *(uint32_u *)&local_298[24] = *(uint32_u *)(g_149a9d614 + v9);
            *(uint32_u *)&local_298[32] = v10;
            sub_1453da9b0(local_2f8, local_338);
            v11 = *(v256_u *)local_2f8;
            v12 = *(v256_u *)&local_2f8[32];
            v13 = *(v256_u *)&local_2f8[64];
            *(uint64_u *)local_338 = 0x3f800000;
            *(uint64_u *)&local_338[8] = 0;
            *(uint64_u *)&local_338[16] = 0x3f80000000000000;
            *(uint64_u *)&local_338[24] = 0;
            *(uint64_u *)&local_338[32] = 0;
            *(uint64_u *)&local_338[40] = 0x3f800000;
            *(uint128_t *)&local_338[48] = 0;
            *(v256_u *)&local_298[128] = v11;
            *(v256_u *)&local_298[160] = v12;
            *(v256_u *)&local_298[192] = v13;
            sub_1453da9b0(local_2f8, local_338);
            v14 = *(v256_u *)local_2f8;
            v15 = *(v256_u *)&local_2f8[64];
            v16 = *(uint64_u *)&local_354[4];
            v17 = *(ptr_u *)&local_354[12];
            *(v256_u *)&local_298[256] = *(v256_u *)&local_2f8[32];
            v18 = *(uint32_u *)(g_149a9d610 + v9);
            *(v256_u *)&local_298[224] = v14;
            *(v256_u *)&local_298[288] = v15;
            *(v256_u *)&local_298[432] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_298[500] = 257;
            *(uint8_t *)&local_298[502] = v8 == 0;
            *(uint32_u *)&local_298[496] = v18;
            sub_145088850(a1, v16, v17, local_298);
            if (*(uint8_t *)(g_149a9d61c + v9) != 1) goto continue_1401cddeb;
            v19 = a1->f0x8c_32;
            if (v19 == 0) goto continue_1401cddeb;
            v20 = (void *)a1->f0x90_64;
            v21 = 0;
            do {
                v22 = v20 + v21;
                v23 = *(uint32_u *)(v22 + 184);
                if ((uint8_t)sub_14508bf20(*(uint64_u *)(*(uint64_u *)(v22 + 176) + 760), v23) != 0) {
                    v24 = (struct s_1401cdb30_33 *)a1->f0x128_64;
                    sub_140019da0(v23, local_354);
                    sub_140ef42f0(v24, *(uint32_u *)local_354, 0x7fffffff);
                }
                v21 = v21 + 320;
            } while ((uint64_t)(((int64_t)v19 << 6) + ((int64_t)v19 << 8)) != v21);
        continue_1401cddeb:
            v8 = v8 + 1;
        } while (v8 < *(uint32_u *)&g_149a9d60c);
    }
    sub_140869730(a1->f0x128_64, v2);
    v25 = a1->f0x8c_32;
    if (v25 != 0) {
        v26 = (void *)a1->f0x90_64;
        v27 = 0;
        do {
            v28 = (uint64_t)v26 + v27 + 308;
            *(uint8_t *)v28 = *(uint8_t *)v28 | 0x28;
            v27 = v27 + 320;
        } while ((uint64_t)(((int64_t)v25 << 6) + ((int64_t)v25 << 8)) != v27);
    }
    v29 = (struct s_1401cdb30_33 *)a1->f0x128_64;
    *(uint64_u *)local_298 = 0x3f800000;
    *(uint64_u *)&local_298[8] = 0;
    *(uint64_u *)&local_298[16] = 0x3f80000000000000;
    *(uint64_u *)&local_298[24] = 0;
    *(uint64_u *)&local_298[32] = 0;
    *(uint64_u *)&local_298[40] = 0x3f800000;
    *(uint128_t *)&local_298[48] = 0;
    return sub_1408698d0(v29, local_298);
}
