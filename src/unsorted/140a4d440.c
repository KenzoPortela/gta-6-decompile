#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a4d440.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140465670.h"
#include "unsorted/142d60f30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452340d0.h"
#include "unsorted/1455b72d0.h"
#include "unsorted/145ecab70.h"

struct s_140a4d440_16 *sub_140a4d440(struct s_140a4d440_0 *a1, uint32_t a2, float a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4, v5, v13, v29, v34, v40, v42, v44, v46, v47, v54, v56, v58;
    uint64_t v2, v11, v12, v15, v17, v21, v22, v24, v26, v36, v38, v43, v45, v49, v53;
    struct s_140a4d440_16 *v3;
    bool v6, v35, v55, v60, v64;
    struct s_140a4d440_32 *v7;
    uint16_t v8, v23, v30, v32, v51;
    struct s_140a4d440_33 *v9, *v10, *v14, *v31;
    void *v16, *v18, *v19, *v20, *v25, *v39, *v50;
    int32_t v27;
    struct s_140a4d440_34 *v28;
    struct s_140a4d440_35 *v33, *v37, *v48, *v52;
    uint128_t v41;
    int64_t v57, v59, v61, v62, v63;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[16];

    v1 = a6;
    v2 = a5;
    v3 = (struct s_140a4d440_16 *)sub_142d60f30(a2);
    if (v3 == NULL) {
        return v3;
    }
    local_94 = a4;
    *(uint64_u *)&local_88[8] = v2;
    v4 = a1->f0x38_32;
    local_90 = (uint64_t)a1;
    for (;;) {
        if ((v4 & 0x10000ff) == 0) {
            v5 = a1->f0x38_32;
            v6 = v4 == v5;
            a1->f0x38_32 = v6 ? v4 | 0x1000000 : v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            v7 = (struct s_140a4d440_32 *)local_90;
            v8 = v7->f0x30_16;
            v9 = (struct s_140a4d440_33 *)v7->f0x28_64;
            if (v8 != 0) {
                v10 = v9;
                v11 = v8;
                do {
                    if (v10->f0x0_64 == (uint64_t)v3) goto L_b40;
                    v10 = (void *)v10 + 64;
                    v11 = v11 - 1;
                } while (v11 != 0);
            }
            if (v8 != v7->f0x32_16) {
                v12 = v8;
            } else {
                v13 = (uint64_t)v8 + 16;
                v14 = (struct s_140a4d440_33 *)sub_144d9c140(8, v13 << 6);
                if (v8 != 0) {
                    v7 = (struct s_140a4d440_32 *)local_90;
                    v15 = 0;
                    for (;;) {
                        v16 = (void *)v14 + v15;
                        if (v16 != NULL) {
                            v17 = (uint64_t)v9 + 56 + v15;
                            *(v256_u *)v16 = *(v256_u *)(v17 - 56);
                            v18 = (void *)(v17 - 24);
                            *(uint8_t *)(v16 + 32) = *(uint8_t *)v18;
                            v19 = (void *)(v17 - 16);
                            *(uint64_u *)(v16 + 40) = *(uint64_u *)v19;
                            v20 = (void *)(v17 - 8);
                            *(uint32_u *)(v16 + 48) = *(uint32_u *)v20;
                            *(uint64_u *)v19 = 0;
                            *(uint32_u *)v20 = 0;
                            *(uint8_t *)v18 = 1;
                            *(uint8_t *)(v16 + 56) = *(uint8_t *)v17;
                        }
                        v15 = v15 + 64;
                        if ((uint32_t)v8 << 6 == v15) break;
                    }
                }
                v21 = 0;
                do {
                    v22 = (uint64_t)v14 + ((uint32_t)v8 << 6) + v21;
                    if (v22 != 0) {
                        *(uint32_u *)(v22 + 16) = 0;
                        *(uint128_u *)v22 = 0;
                        *(uint64_u *)(v22 + 20) = 2000;
                        *(uint32_u *)(v22 + 28) = 0;
                        *(uint64_u *)(v22 + 40) = 0;
                        *(uint32_u *)(v22 + 48) = 0;
                        *(uint8_t *)(v22 + 32) = 1;
                        *(uint8_t *)(v22 + 56) = 1;
                    }
                    v21 = v21 + 64;
                } while (v21 != 1024);
                v23 = v7->f0x32_16;
                if (v23 != 0) {
                    v24 = 0;
                    do {
                        v25 = (void *)v9 + v24;
                        if (*(uint16_u *)(v25 + 50) == 0) goto continue_b30;
                        v26 = *(uint64_u *)(v25 + 40);
                        if (v26 != 0) {
                            sub_144d9c130(v26);
                        }
                    continue_b30:
                        v24 = v24 + 64;
                    } while ((uint32_t)v23 << 6 != v24);
                }
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                v7 = (struct s_140a4d440_32 *)local_90;
                v7->f0x32_16 = v13;
                v7->f0x28_64 = (uint64_t)v14;
                v12 = v7->f0x30_16;
                v9 = v14;
            }
            v7->f0x30_16 = v12 + 1;
            v7->f0x348_8 = 1;
            v10 = (void *)v9 + ((uint32_t)(uint16_t)v12 << 6);
        L_b40:
            v10->f0x0_64 = (uint64_t)v3;
            v27 = local_94;
            v28 = *(ptr_u *)&local_88[8];
            v29 = *(uint32_u *)&g_14abbef40;
            v10->f0x10_32 = v29;
            v10->f0x14_32 = v27;
            v10->f0x8_f32 = f32_max_x86(a3, v10->f0x8_f32);
            if (v28 == NULL) {
                v30 = v7->f0x30_16;
                v31 = (struct s_140a4d440_33 *)v7->f0x28_64;
                sub_1455b72d0(v31, (void *)v31 + ((uint32_t)v30 << 6), v30, sub_145ecab70);
                return sub_140465670((void *)a1 + 56);
            }
            v32 = v10->f0x30_16;
            v33 = (struct s_140a4d440_35 *)v10->f0x28_64;
            v34 = v27 > 0 ? v29 + v27 : 0;
            v35 = v32 == 0;
            if (!v35) {
                v36 = v32;
                v37 = v33;
                do {
                    v38 = v36 >> 1;
                    v39 = (void *)v37 + (v38 << 6);
                    v40 = *(uint32_u *)v39;
                    v36 = v40 >= v1 ? v38 : ~v38 + v36;
                    v37 = (struct s_140a4d440_35 *)(v40 < v1 ? (uint64_t)v39 + 64 : (uint64_t)v37);
                } while ((int64_t)v36 > 0);
                if ((uint64_t)v37 != ((uint32_t)v32 << 6) + (uint64_t)v33 && v37->f0x0_32 == v1) {
                    *(v256_u *)((void *)v37 + 16) = *(v256_u *)v28;
                    v37->f0x34_32 = v34;
                    v30 = v7->f0x30_16;
                    v31 = (struct s_140a4d440_33 *)v7->f0x28_64;
                    sub_1455b72d0(v31, (void *)v31 + ((uint32_t)v30 << 6), v30, sub_145ecab70);
                    return sub_140465670((void *)a1 + 56);
                }
            }
            v41 = *(uint128_t *)v28;
            v42 = v28->f0x14_32;
            v43 = v28->f0x18_64;
            v44 = v28->f0x10_32;
            v10->f0x20_8 = 0;
            if (v32 != v10->f0x32_16) {
                v45 = v32;
                v46 = v44;
            } else {
                v47 = (uint64_t)v32 + 16;
                *(uint32_u *)&local_88[8] = v44;
                local_94 = v47;
                v48 = (struct s_140a4d440_35 *)sub_144d9c140(16, v47 << 6);
                if (!v35) {
                    memcpy(v48, v33, (uint32_t)v32 << 6);
                }
                v49 = ((uint32_t)v32 << 6) + (uint64_t)v48;
                if (v48 != NULL) {
                    *(uint128_t *)(v49 + 16) = 0;
                    *(uint64_u *)(v49 + 32) = 0x412000000001ffff;
                    *(uint128_u *)(v49 + 40) = 0;
                    *(uint64_u *)(v49 + 56) = 0;
                }
                *(uint128_t *)(v49 + 80) = 0;
                *(uint64_u *)(v49 + 96) = 0x412000000001ffff;
                *(uint128_u *)(v49 + 104) = 0;
                *(uint64_u *)(v49 + 120) = 0;
                *(uint128_t *)(v49 + 144) = 0;
                *(uint64_u *)(v49 + 160) = 0x412000000001ffff;
                *(uint128_u *)(v49 + 168) = 0;
                *(uint64_u *)(v49 + 184) = 0;
                *(uint128_t *)(v49 + 208) = 0;
                *(uint64_u *)(v49 + 224) = 0x412000000001ffff;
                *(uint128_u *)(v49 + 232) = 0;
                *(uint64_u *)(v49 + 248) = 0;
                *(uint128_t *)(v49 + 272) = 0;
                *(uint64_u *)(v49 + 288) = 0x412000000001ffff;
                *(uint128_u *)(v49 + 296) = 0;
                *(uint64_u *)(v49 + 312) = 0;
                *(uint128_t *)(v49 + 336) = 0;
                *(uint64_u *)(v49 + 352) = 0x412000000001ffff;
                *(uint64_u *)(v49 + 376) = 0;
                *(uint128_u *)(v49 + 360) = 0;
                *(uint128_t *)(v49 + 400) = 0;
                *(uint64_u *)(v49 + 416) = 0x412000000001ffff;
                *(uint128_u *)(v49 + 424) = 0;
                *(uint64_u *)(v49 + 440) = 0;
                *(uint128_t *)(v49 + 464) = 0;
                *(uint64_u *)(v49 + 480) = 0x412000000001ffff;
                *(uint128_u *)(v49 + 488) = 0;
                *(uint64_u *)(v49 + 504) = 0;
                *(uint128_t *)(v49 + 528) = 0;
                *(uint64_u *)(v49 + 544) = 0x412000000001ffff;
                *(uint128_u *)(v49 + 552) = 0;
                *(uint64_u *)(v49 + 568) = 0;
                *(uint128_t *)(v49 + 592) = 0;
                *(uint64_u *)(v49 + 608) = 0x412000000001ffff;
                *(uint128_u *)(v49 + 616) = 0;
                *(uint64_u *)(v49 + 632) = 0;
                *(uint128_t *)(v49 + 656) = 0;
                *(uint64_u *)(v49 + 672) = 0x412000000001ffff;
                *(uint64_u *)(v49 + 696) = 0;
                *(uint128_u *)(v49 + 680) = 0;
                *(uint128_t *)(v49 + 720) = 0;
                *(uint64_u *)(v49 + 736) = 0x412000000001ffff;
                *(uint64_u *)(v49 + 760) = 0;
                *(uint128_u *)(v49 + 744) = 0;
                *(uint128_t *)(v49 + 784) = 0;
                *(uint64_u *)(v49 + 800) = 0x412000000001ffff;
                *(uint64_u *)(v49 + 824) = 0;
                *(uint128_u *)(v49 + 808) = 0;
                *(uint128_t *)(v49 + 848) = 0;
                *(uint64_u *)(v49 + 864) = 0x412000000001ffff;
                *(uint64_u *)(v49 + 888) = 0;
                *(uint128_u *)(v49 + 872) = 0;
                *(uint128_t *)(v49 + 912) = 0;
                *(uint64_u *)(v49 + 928) = 0x412000000001ffff;
                *(uint64_u *)(v49 + 952) = 0;
                *(uint128_u *)(v49 + 936) = 0;
                *(uint128_t *)(v49 + 976) = 0;
                *(uint64_u *)(v49 + 992) = 0x412000000001ffff;
                *(uint64_u *)(v49 + 1016) = 0;
                *(uint128_u *)(v49 + 1000) = 0;
                if (v33 != NULL) {
                    sub_144d9c130(v33);
                }
                v7 = (struct s_140a4d440_32 *)local_90;
                v46 = *(uint32_u *)&local_88[8];
                v10->f0x32_16 = local_94;
                v10->f0x28_64 = (uint64_t)v48;
                v45 = v10->f0x30_16;
                v33 = v48;
            }
            v10->f0x30_16 = v45 + 1;
            v50 = (void *)v33 + ((uint32_t)(uint16_t)v45 << 6);
            *(uint32_u *)v50 = v1;
            *(uint128_t *)(v50 + 16) = v41;
            *(uint32_u *)(v50 + 32) = v46;
            *(uint32_u *)(v50 + 36) = v42;
            *(uint64_u *)(v50 + 40) = v43;
            *(uint32_u *)(v50 + 48) = 0;
            *(uint32_u *)(v50 + 52) = v34;
            *(uint64_u *)(v50 + 56) = 0;
            if (v10->f0x20_8 == 0) {
                v51 = v10->f0x30_16;
                if (v51 != 0) {
                    v52 = (struct s_140a4d440_35 *)v10->f0x28_64;
                    sub_145234d50(v52, (void *)v52 + ((uint32_t)v51 << 6), v51);
                }
                v10->f0x20_8 = 1;
            }
            if (v3->f0x37_8 == 1) {
                v7->f0x349_8 = 1;
            }
            v30 = v7->f0x30_16;
            v31 = (struct s_140a4d440_33 *)v7->f0x28_64;
            sub_1455b72d0(v31, (void *)v31 + ((uint32_t)v30 << 6), v30, sub_145ecab70);
            return sub_140465670((void *)a1 + 56);
        }
        v53 = v4;
        v54 = a1->f0x38_32;
        v55 = v4 == v54;
        a1->f0x38_32 = v55 ? v4 + 0x10000 : v54;
        if (v4 != v54) {
            v4 = v55 ? v53 : (uint64_t)v54;
            continue;
        }
        v56 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
        v57 = a1->f0x48_64;
        v58 = v56;
        while (v58 != 0) {
            if (v57 < 4294967296) {
                pause();
                v57 = a1->f0x48_64;
            } else {
                v59 = a1->f0x48_64;
                v60 = v57 == v59;
                a1->f0x48_64 = v60 ? v57 + -4294967296 : v59;
                v61 = v60 ? v57 : v59;
                if (v57 == v61) goto L_b17;
                v57 = v61;
            }
            v58 = v58 - 1;
        }
        v62 = a1->f0x48_64;
        do {
            *(uint64_u *)local_88 = v62;
            for (; v62 <= 4294967295; v62 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180((void *)a1 + 72, 1, local_88) != 0) goto L_b17;
            }
            v63 = a1->f0x48_64;
            v64 = v62 == v63;
            a1->f0x48_64 = v64 ? v62 + -4294967296 : v63;
            v62 = v64 ? v62 : v63;
        } while (*(uint64_u *)local_88 != (uint64_t)v62);
    L_b17:
        v4 = v53;
    }
}
