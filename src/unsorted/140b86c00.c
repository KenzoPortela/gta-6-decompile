#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b86c00.h"
#include "unsorted/140001000.h"
#include "unsorted/140057970.h"
#include "unsorted/140169920.h"
#include "unsorted/14019bad0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/1407eb5e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145282900.h"
#include "unsorted/1453e3eb0.h"
#include "unsorted/145428f40.h"

void sub_140b86c00(struct s_140b86c00_0 *a1, uint8_t a2)
{
    uint128_t xmm7;
    uint128_t v1, v18, v26;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13, v35, v37, v41, v43, v44, v45, v49, v50;
    struct s_140b86c00_32 *v3, *v34;
    bool v4;
    uint64_t v7, v14, v20, v24, v25, v28, v30, v31, v36, v38, v40, v42, v47, v51;
    void *v8, *v21, *v46, *v48;
    v256_t v15, v16, v17, v19, v22, v23, v27, v29, v32, v33;
    struct s_140b86c00_33 *v39;
    uint8_t local_c0[56];

    sub_1453e3eb0(&g_14ab5d228, local_c0, (void *)a1 + 20);
    if (*(uint8_t *)&local_c0[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_c0 + ((uint64_t)*(uint32_u *)&local_c0[12] << 4) + 8) = a1;
    }
    if (a1->f0x10_32 != 0) {
        v1 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)&local_c0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        for (;;) {
            v2 = *(uint32_u *)&g_14ab5d238;
            v3 = *(ptr_u *)&g_14ab5d240;
            v4 = v2 == 0;
            if (!v4) {
                v5 = a1->f0x10_32;
                v6 = v2 - 1;
                v7 = v5 & v6;
                v8 = (void *)v3 + (v7 << 4);
                v9 = *(uint32_u *)v8;
                if (v9 != v5) {
                    v10 = v9;
                    while (v10 != 0) {
                        v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3 + 16) >> 4) & v6;
                        v8 = (void *)v3 + (v7 << 4);
                        v11 = *(uint32_u *)v8;
                        if (v11 == v5) goto L_b41;
                        v10 = v11;
                    }
                    if (*(uint32_u *)&g_14ab5d23c != v2 * 75 / 100) break;
                    goto L_b11;
                }
            L_b41:
                if (v2 == (uint32_t)v7) goto L_b45;
                for (;;) {
                    if (*(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v7 << 4)) != 0) goto L_b45;
                    if (v6 == (uint32_t)v7) goto L_b45;
                    v7 = (uint32_t)(v7 + 1);
                }
            }
        L_b11:
            v12 = v2 << 1;
            v13 = v12 < 33 ? 32 : v12;
            v14 = sub_144d9c140(8, (uint64_t)v13 << 4);
            v15 = *(v256_u *)&local_c0[24];
            *(uint64_u *)&g_14ab5d240 = v14;
            *(uint32_u *)&g_14ab5d238 = v13;
            v16 = zext256_64((uint64_t)v13 - 1);
            v17 = v_shuffle64x4(v16, v16, 0, 0, 0, 0);
            v18 = trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000);
            v19 = xor256(v15, v17);
            v20 = 0;
            v21 = (void *)(v14 + 112);
            do {
                v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
                v23 = or256(v22, v256(0x3, 0x2, 0x1, 0x0));
                v24 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
                v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v1);
                if (((uint8_t)v25 & 1) != 0) {
                    *(uint32_u *)(v21 - 112) = 0;
                }
                if (((uint8_t)(v25 >> 16) & 1) != 0) {
                    *(uint32_u *)(v21 - 96) = 0;
                }
                v26 = v_truncsats32to16x8(zext256_128(v18));
                v27 = concat256_128(v26, v_truncsats32to16x8(v_sgt64x4(xor256(v15, v23), v19)));
                v28 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128) ^ v1);
                if (((uint8_t)v28 & 1) != 0) {
                    *(uint32_u *)(v21 - 80) = 0;
                }
                if (((uint8_t)(v28 >> 16) & 1) != 0) {
                    *(uint32_u *)(v21 - 64) = 0;
                }
                v29 = or256(v22, v256(0x7, 0x6, 0x5, 0x4));
                v30 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
                v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v1);
                if (((uint8_t)(v31 >> 32) & 1) != 0) {
                    *(uint32_u *)(v21 - 48) = 0;
                }
                if (((uint8_t)(v31 >> 48) & 1) != 0) {
                    *(uint32_u *)(v21 - 32) = 0;
                }
                v32 = v_sgt64x4(xor256(v15, v29), v19);
                v33 = concat256_128(v_truncsats32to16x8(v32), v26);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                    *(uint32_u *)(v21 - 16) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v32, v32, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                    *(uint32_u *)v21 = 0;
                }
                v20 = v20 + 8;
                v21 = v21 + 128;
            } while ((((uint64_t)v13 + 7) & 0xfffffffffffffff8) != v20);
            if (!v4) {
                v34 = v3;
                do {
                    v35 = v34->f0x0_32;
                    if (v35 == 0) goto continue_b38;
                    v36 = *(uint64_u *)&g_14ab5d240;
                    v37 = *(uint32_u *)&g_14ab5d238 - 1;
                    v38 = v37 & v35;
                    v39 = (struct s_140b86c00_33 *)(v36 + (v38 << 4));
                    if (v39->f0x0_32 != 0) {
                        do {
                            v38 = (uint32_t)(((v38 << 4) + (v36 + 16) - v36) >> 4) & v37;
                            v39 = (struct s_140b86c00_33 *)(v36 + (v38 << 4));
                        } while (v39->f0x0_32 != 0);
                    }
                    v39->f0x0_32 = v35;
                    v39->f0x8_64 = v34->f0x8_64;
                    v34->f0x0_32 = 0;
                continue_b38:
                    v34 = (void *)v34 + 16;
                } while ((uint64_t)v34 != ((uint64_t)v2 << 4) + (uint64_t)v3);
            }
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
        }
        *(uint32_u *)v8 = v5;
        *(uint32_u *)&g_14ab5d23c = *(uint32_u *)&g_14ab5d23c + 1;
        v40 = *(uint64_u *)&g_14ab5d240;
        v41 = *(uint32_u *)&g_14ab5d238;
        v42 = (uint64_t)v8 - v40;
        v43 = v42 >> 4;
        if (v41 != (uint32_t)(v42 >> 4)) {
            for (;;) {
                if (*(uint32_u *)(v40 + ((uint64_t)v43 << 4)) != 0) break;
                v44 = v43 + 1;
                if (v41 == v44) {
                    v43 = v41;
                    break;
                }
                v43 = v44;
            }
        }
        *(ptr_u *)(v40 + ((uint64_t)v43 << 4) + 8) = a1;
    }
L_b45:
    sub_1407eb5e0(a1);
    sub_145282900(a1);
    if (a2 == 0) {
        return;
    }
    v45 = a1->f0x24_32;
    if (v45 == 0) {
        return;
    }
    v46 = (void *)a1->f0x28_64;
    v47 = 0;
    do {
        v48 = *(ptr_u *)(v46 + v47);
        if (v48 == NULL) goto continue_b51;
        v49 = (uint32_t)VCALL(v48, 4)(v48);
        if (v49 <= 208) {
            v50 = *(uint32_u *)&g_14abbef40;
            v51 = (uint64_t)v49 * 296;
            *(uint32_u *)(g_14ab5d6c8 + v51) = v50;
            *(uint32_u *)(g_14ab5d6cc + v51) = v50;
            sub_145428f40(v51 + 0x14ab5d5c8, a1, v48);
        }
    continue_b51:
        v47 = v47 + 8;
    } while ((uint64_t)v45 << 3 != v47);
    return;
}
