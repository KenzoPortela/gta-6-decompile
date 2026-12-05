#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f473d0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140196e10.h"
#include "unsorted/140692440.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145220e00.h"

void sub_140f473d0(struct s_140f473d0_0 *a1, struct s_140f473d0_1 *a2)
{
    uint128_t xmm7;
    uint32_t v1, v2, v6, v7, v8, v9, v14, v17, v19, v21, v22, v23, v25, v29, v30, v50, v52;
    struct s_140f473d0_32 *v3, *v12, *v20, *v31, *v49, *v51;
    uint64_t v4, v11, v15, v18, v24, v26, v28, v36, v39, v40, v43, v45, v46, v53, v54, v56, v57;
    void *v5, *v16, *v27;
    uint128_t v10, v34, v41;
    bool v13;
    v256_t v32, v33, v35, v37, v38, v42, v44, v47, v48;
    struct s_140f473d0_33 *v55;
    uint64_t local_a0;
    uint8_t local_98[32];

    v1 = a1->f0x238_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = (struct s_140f473d0_32 *)a1->f0x240_64;
        v4 = v2 & 0x8bb0339a;
        v5 = (void *)v3 + v4 * 112;
        v6 = *(uint32_u *)v5;
        if (v6 == 0x8bb0339a || v6 == 0) {
            v7 = v6;
        } else {
            do {
                v4 = ((uint32_t)((v4 * 112 + (uint64_t)&v3->f0x70_32 - (uint64_t)v3) >> 4) * 0xb6db6db7) & v2;
                v5 = (void *)v3 + v4 * 112;
                v8 = *(uint32_u *)v5;
            } while (v8 != 0 && v8 != 0x8bb0339a);
            v7 = v8;
        }
        if (v7 != 0) {
            v9 = (uint32_t)(((uint64_t)v5 - (uint64_t)v3) >> 4) * 0xb6db6db7;
            for (;;) {
                if (v1 == v9) break;
                if (*(uint32_u *)((void *)v3 + (uint64_t)v9 * 112) != 0) {
                    if (v9 == v1) break;
                    return;
                }
                v9 = v9 + 1;
            }
        }
    }
    v10 = v_eq32x4(xmm7, xmm7);
    local_a0 = (uint64_t)a2;
    *(v256_u *)local_98 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v11 = v1;
    for (;;) {
        v12 = (struct s_140f473d0_32 *)a1->f0x240_64;
        v13 = (uint32_t)v11 == 0;
        if (!v13) {
            v14 = v11 - 1;
            v15 = v14 & 0x8bb0339a;
            v16 = (void *)v12 + v15 * 112;
            v17 = *(uint32_u *)v16;
            if (v17 != 0x8bb0339a) {
                v18 = v17;
                while ((uint32_t)v18 != 0) {
                    v15 = ((uint32_t)(((uint64_t)v16 - (uint64_t)v12 + 112) >> 4) * 0xb6db6db7) & v14;
                    v16 = (void *)v12 + v15 * 112;
                    v19 = *(uint32_u *)v16;
                    if (v19 == 0x8bb0339a) goto L_b56;
                    v18 = v19;
                }
                if (a1->f0x23c_32 == (uint32_t)v11 * 75 / 100) goto L_b21;
                *(uint32_u *)v16 = 0x8bb0339a;
                a1->f0x23c_32 = a1->f0x23c_32 + 1;
                v20 = (struct s_140f473d0_32 *)a1->f0x240_64;
                v21 = a1->f0x238_32;
                v22 = (uint32_t)(((uint64_t)v16 - (uint64_t)v20) >> 4) * 0xb6db6db7;
                if (v21 != v22) {
                    v23 = v22;
                    for (;;) {
                        v24 = (uint64_t)v23 * 112;
                        if (*(uint32_u *)((void *)v20 + v24) != 0) break;
                        v25 = v23 + 1;
                        if (v21 == v25) {
                            v23 = v21;
                            break;
                        }
                        v23 = v25;
                    }
                } else {
                    v23 = v22;
                    v24 = v14;
                }
                v26 = a2->f0x0_64;
                v27 = (void *)v20 + (uint64_t)v23 * 112;
                if (v26 != 0) {
                    ((fn_t)a2->f0x10_64)(((uint64_t)v27 + 23) & 0xfffffffffffffff0, v26, v24, v18);
                    *(uint64_u *)(v27 + 88) = a2->f0x8_64;
                    *(uint64_u *)(v27 + 96) = a2->f0x10_64;
                    *(uint64_u *)(v27 + 104) = a2->f0x18_64;
                    return;
                }
                v28 = a2->f0x8_64;
                if (v28 == 0) {
                    *(uint128_u *)(v27 + 88) = 0;
                } else {
                    *(uint64_u *)(((uint64_t)v27 + 23) & 0xfffffffffffffff0) = v28;
                    *(ptr_u *)(v27 + 88) = (void *)sub_14095eb60;
                    *(ptr_u *)(v27 + 96) = (void *)sub_145220e00;
                }
                *(uint64_u *)(v27 + 104) = 0;
                return;
            }
        L_b56:
            if ((uint32_t)v11 == (uint32_t)v15) {
                return;
            }
            for (;;) {
                if (*(uint32_u *)((void *)v12 + (uint64_t)(uint32_t)v15 * 112) != 0) {
                    return;
                }
                if (v14 == (uint32_t)v15) {
                    return;
                }
                v15 = (uint32_t)(v15 + 1);
            }
        }
    L_b21:
        v29 = v11 << 1;
        v30 = v29 < 33 ? 32 : v29;
        v31 = (struct s_140f473d0_32 *)sub_144d9c140(8, (uint64_t)v30 * 112);
        a1->f0x240_64 = (uint64_t)v31;
        a1->f0x238_32 = v30;
        v32 = zext256_64((uint64_t)v30 - 1);
        v33 = v_shuffle64x4(v32, v32, 0, 0, 0, 0);
        v34 = trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000);
        v35 = xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v36 = 0;
        do {
            v37 = v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0);
            v38 = or256(v37, *(v256_u *)&g_145f43780);
            v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v34));
            v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v10);
            if (((uint8_t)v40 & 1) != 0) {
                v31->f0x0_32 = 0;
            }
            if (((uint8_t)(v40 >> 16) & 1) != 0) {
                v31->f0x70_32 = 0;
            }
            v41 = v_truncsats32to16x8(zext256_128(v34));
            v42 = concat256_128(v41, v_truncsats32to16x8(v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)));
            v43 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) ^ v10);
            if (((uint8_t)v43 & 1) != 0) {
                v31->f0xe0_32 = 0;
            }
            if (((uint8_t)(v43 >> 16) & 1) != 0) {
                v31->f0x150_32 = 0;
            }
            v44 = or256(v37, *(v256_u *)&g_145f437a0);
            v45 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000), v34));
            v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v10);
            if (((uint8_t)(v46 >> 32) & 1) != 0) {
                v31->f0x1c0_32 = 0;
            }
            if (((uint8_t)(v46 >> 48) & 1) != 0) {
                v31->f0x230_32 = 0;
            }
            v47 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35);
            v48 = concat256_128(v_truncsats32to16x8(v47), v41);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128) ^ v10) >> 32) & 1) != 0) {
                v31->f0x2a0_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v47, v47, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v10) >> 48) & 1) != 0) {
                v31->f0x310_32 = 0;
            }
            v36 = v36 + 8;
            v31 = (void *)v31 + 896;
        } while ((((uint64_t)v30 + 7) & 0xfffffffffffffff8) != v36);
        if (!v13) {
            v49 = v12;
            for (;;) {
                v50 = v49->f0x0_32;
                if (v50 == 0) goto continue_b52;
                v51 = (struct s_140f473d0_32 *)a1->f0x240_64;
                v52 = a1->f0x238_32 - 1;
                v53 = v52 & v50;
                v54 = v53 * 112;
                v55 = (void *)v51 + v54;
                if (v55->f0x0_32 != 0) {
                    do {
                        v53 = ((uint32_t)((v53 * 112 + (uint64_t)&v51->f0x70_32 - (uint64_t)v51) >> 4) * 0xb6db6db7) & v52;
                        v55 = (void *)v51 + v53 * 112;
                    } while (v55->f0x0_32 != 0);
                    v54 = (uint64_t)&v51->f0x70_32;
                }
                v55->f0x0_32 = v50;
                v56 = v49->f0x60_64;
                if (v56 != 0) {
                    ((fn_t)v56)(((uint64_t)v55 + 23) & 0xfffffffffffffff0, ((uint64_t)v49 + 23) & 0xfffffffffffffff0, v54);
                }
                v55->f0x58_64 = v49->f0x58_64;
                v55->f0x60_64 = v56;
                v57 = v49->f0x68_64;
                v55->f0x68_64 = v57;
                if (v57 != 0) {
                    ((fn_t)v57)(((uint64_t)v49 + 23) & 0xfffffffffffffff0);
                }
                v49->f0x0_32 = 0;
            continue_b52:
                if ((uint64_t)&v49->f0x70_32 != (uint64_t)(uint32_t)v11 * 112 + (uint64_t)v12) {
                    v49 = (void *)v49 + 112;
                } else {
                    break;
                }
            }
        }
        if (((v12 == NULL) | ((uint64_t)a1 + 584 == (uint64_t)v12)) == 0) {
            sub_144d9c130(v12);
        }
        v11 = a1->f0x238_32;
    }
}
