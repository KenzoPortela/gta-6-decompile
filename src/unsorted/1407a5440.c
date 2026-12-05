#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407a5440.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1407a5130.h"
#include "unsorted/141f8f280.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_1407a5440(struct s_1407a5440_0 *a1, uint32_t a2)
{
    struct s_1407a5440_33 *v1, *v3, *v6, *v7;
    uint32_t v2, v12, v13, v15, v24, v25, v27, v36, v37, v39, v49, v50, v52, v53, v57, v58, v60, v61,
        v65, v66, v68, v69;
    uint64_t v4, v5, v17, v29, v41, v44, v47, v55, v63, v70;
    v256_t v8, v9, v20, v21, v32, v33;
    void *v10, *v11, *v14, *v16, *v18, *v19, *v22, *v23, *v26, *v28, *v30, *v31, *v34, *v35, *v38, *v40,
        *v42, *v43, *v45, *v46, *v54, *v62;
    struct s_1407a5440_38 *v48;
    struct s_1407a5440_39 *v51;
    struct s_1407a5440_40 *v56;
    struct s_1407a5440_41 *v59;
    struct s_1407a5440_42 *v64;
    struct s_1407a5440_43 *v67;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_1407a5440_33 *)sub_144d9c140(8, (uint64_t)a2 * 504);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1407a5440_33 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 504;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = v1;
        v7 = v3;
        do {
            if (v6 == NULL) goto continue_b21;
            v6->f0x60_32 = v7->f0x60_32;
            v8 = *(v256_u *)v7;
            v9 = *(v256_u *)((void *)v7 + 32);
            *(v256_u *)((void *)v6 + 64) = *(v256_u *)((void *)v7 + 64);
            *(v256_u *)((void *)v6 + 32) = v9;
            *(v256_u *)v6 = v8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_60 = (uint64_t)v1;
                local_68 = v4;
                sub_1455db994();
            }
            if (*(uint64_u *)v5 == 0) {
                v6->f0x64_32 = 0;
            }
            v6->f0x64_32 = v7->f0x64_32;
            v10 = (void *)v7 + 104;
            *(uint128_u *)((void *)v6 + 104) = *(uint128_u *)v10;
            *(uint128_u *)v10 = 0;
            v11 = (void *)v7 + 120;
            *(uint128_u *)((void *)v6 + 120) = *(uint128_u *)v11;
            *(uint128_u *)v11 = 0;
            *(uint128_u *)&v6->f0x88_32 = 0;
            v12 = v7->f0x8c_32;
            v13 = v7->f0x88_32;
            if (((v13 != 0) | (v12 == 0)) != 1) {
                local_68 = v4;
                local_60 = (uint64_t)v1;
                sub_141f8f280((void *)v6 + 136, v12);
                v14 = (void *)v6->f0x90_64;
                v15 = v7->f0x8c_32;
                if (v15 != 0) {
                    v16 = (void *)v7->f0x90_64;
                    v17 = 0;
                    do {
                        v18 = v14 + v17;
                        if (v18 != NULL) {
                            v19 = v16 + v17;
                            *(uint64_u *)v18 = *(uint64_u *)v19;
                            *(uint64_u *)(v18 + 8) = *(uint64_u *)(v19 + 8);
                        }
                        v17 = v17 + 16;
                    } while ((uint64_t)v15 << 4 != v17);
                }
                v6->f0x88_32 = v7->f0x88_32;
                v7->f0x88_32 = 0;
                v6->f0x8c_32 = v15;
                v7->f0x8c_32 = 0;
                if (v14 != NULL) {
                    sub_144d9c130(v14);
                }
            } else {
                v6->f0x88_32 = v13;
                v6->f0x8c_32 = v12;
                v7->f0x8c_32 = 0;
            }
            v6->f0x90_64 = 0;
            v6->f0x90_64 = v7->f0x90_64;
            v7->f0x90_64 = 0;
            v7->f0x88_32 = 0;
            v6->f0x9c_16 = v7->f0x9c_16;
            v6->f0x98_32 = v7->f0x98_32;
            v6->f0x100_32 = v7->f0x100_32;
            v20 = *(v256_u *)((void *)v7 + 160);
            v21 = *(v256_u *)((void *)v7 + 192);
            *(v256_u *)((void *)v6 + 224) = *(v256_u *)((void *)v7 + 224);
            *(v256_u *)((void *)v6 + 192) = v21;
            *(v256_u *)((void *)v6 + 160) = v20;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_60 = (uint64_t)v1;
                local_68 = v4;
                sub_1455db994();
            }
            if (*(uint64_u *)v5 == 0) {
                v6->f0x104_32 = 0;
            }
            v6->f0x104_32 = v7->f0x104_32;
            v22 = (void *)v7 + 264;
            *(uint128_u *)((void *)v6 + 264) = *(uint128_u *)v22;
            *(uint128_u *)v22 = 0;
            v23 = (void *)v7 + 280;
            *(uint128_u *)((void *)v6 + 280) = *(uint128_u *)v23;
            *(uint128_u *)v23 = 0;
            *(uint128_u *)&v6->f0x128_32 = 0;
            v24 = v7->f0x12c_32;
            v25 = v7->f0x128_32;
            if (((v25 != 0) | (v24 == 0)) != 1) {
                local_68 = v4;
                local_60 = (uint64_t)v1;
                sub_141f8f280((void *)v6 + 296, v24);
                v26 = (void *)v6->f0x130_64;
                v27 = v7->f0x12c_32;
                if (v27 != 0) {
                    v28 = (void *)v7->f0x130_64;
                    v29 = 0;
                    do {
                        v30 = v26 + v29;
                        if (v30 != NULL) {
                            v31 = v28 + v29;
                            *(uint64_u *)v30 = *(uint64_u *)v31;
                            *(uint64_u *)(v30 + 8) = *(uint64_u *)(v31 + 8);
                        }
                        v29 = v29 + 16;
                    } while ((uint64_t)v27 << 4 != v29);
                }
                v6->f0x128_32 = v7->f0x128_32;
                v7->f0x128_32 = 0;
                v6->f0x12c_32 = v27;
                v7->f0x12c_32 = 0;
                if (v26 != NULL) {
                    sub_144d9c130(v26);
                }
            } else {
                v6->f0x128_32 = v25;
                v6->f0x12c_32 = v24;
                v7->f0x12c_32 = 0;
            }
            v6->f0x130_64 = 0;
            v6->f0x130_64 = v7->f0x130_64;
            v7->f0x130_64 = 0;
            v7->f0x128_32 = 0;
            v6->f0x13c_16 = v7->f0x13c_16;
            v6->f0x138_32 = v7->f0x138_32;
            v6->f0x1a0_32 = v7->f0x1a0_32;
            v32 = *(v256_u *)((void *)v7 + 320);
            v33 = *(v256_u *)((void *)v7 + 352);
            *(v256_u *)((void *)v6 + 384) = *(v256_u *)((void *)v7 + 384);
            *(v256_u *)((void *)v6 + 352) = v33;
            *(v256_u *)((void *)v6 + 320) = v32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_60 = (uint64_t)v1;
                local_68 = v4;
                sub_1455db994();
            }
            if (*(uint64_u *)v5 == 0) {
                v6->f0x1a4_32 = 0;
            }
            v6->f0x1a4_32 = v7->f0x1a4_32;
            v34 = (void *)v7 + 424;
            *(uint128_u *)((void *)v6 + 424) = *(uint128_u *)v34;
            *(uint128_u *)v34 = 0;
            v35 = (void *)v7 + 440;
            *(uint128_u *)((void *)v6 + 440) = *(uint128_u *)v35;
            *(uint128_u *)v35 = 0;
            *(uint128_u *)&v6->f0x1c8_32 = 0;
            v36 = v7->f0x1cc_32;
            v37 = v7->f0x1c8_32;
            if (((v37 != 0) | (v36 == 0)) != 1) {
                local_68 = v4;
                local_60 = (uint64_t)v1;
                sub_141f8f280((void *)v6 + 456, v36);
                v38 = (void *)v6->f0x1d0_64;
                v39 = v7->f0x1cc_32;
                if (v39 != 0) {
                    v40 = (void *)v7->f0x1d0_64;
                    v41 = 0;
                    do {
                        v42 = v38 + v41;
                        if (v42 != NULL) {
                            v43 = v40 + v41;
                            *(uint64_u *)v42 = *(uint64_u *)v43;
                            *(uint64_u *)(v42 + 8) = *(uint64_u *)(v43 + 8);
                        }
                        v41 = v41 + 16;
                    } while ((uint64_t)v39 << 4 != v41);
                }
                v6->f0x1c8_32 = v7->f0x1c8_32;
                v7->f0x1c8_32 = 0;
                v6->f0x1cc_32 = v39;
                v7->f0x1cc_32 = 0;
                if (v38 != NULL) {
                    sub_144d9c130(v38);
                }
            } else {
                v6->f0x1c8_32 = v37;
                v6->f0x1cc_32 = v36;
                v7->f0x1cc_32 = 0;
            }
            v6->f0x1d0_64 = 0;
            v6->f0x1d0_64 = v7->f0x1d0_64;
            v7->f0x1d0_64 = 0;
            v7->f0x1c8_32 = 0;
            v6->f0x1dc_16 = v7->f0x1dc_16;
            v6->f0x1d8_32 = v7->f0x1d8_32;
            *(uint128_u *)((void *)v6 + 480) = *(uint128_u *)((void *)v7 + 480);
            v6->f0x1f0_8 = v7->f0x1f0_8;
        continue_b21:
            v7 = (void *)v7 + 504;
            v6 = (void *)v6 + 504;
        } while ((uint64_t)v7 != (uint64_t)v3 + v4);
        v44 = 0;
        do {
            v45 = (void *)v3 + v44;
            *(uint32_u *)(v45 + 460) = 0;
            v46 = v45 + 464;
            v47 = *(uint64_u *)v46;
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
            *(uint32_u *)(v45 + 456) = 0;
            *(uint64_u *)v46 = 0;
            v48 = *(ptr_u *)(v45 + 448);
            if (v48 != NULL) {
                v49 = v48->f0x8_32;
                v48->f0x8_32 = v49 - 1;
                if (v49 == 1) {
                    VCALL(v48, 1)(v48);
                    v50 = v48->f0xc_32;
                    v48->f0xc_32 = v50 - 1;
                    if (v50 == 1) {
                        VCALL(v48, 2)(v48);
                    }
                }
            }
            v51 = *(ptr_u *)(v45 + 432);
            if (v51 != NULL) {
                v52 = v51->f0x8_32;
                v51->f0x8_32 = v52 - 1;
                if (v52 == 1) {
                    VCALL(v51, 1)(v51);
                    v53 = v51->f0xc_32;
                    v51->f0xc_32 = v53 - 1;
                    if (v53 == 1) {
                        VCALL(v51, 2)(v51);
                    }
                }
            }
            *(uint32_u *)(v45 + 300) = 0;
            v54 = v45 + 304;
            v55 = *(uint64_u *)v54;
            if (v55 != 0) {
                sub_144d9c130(v55);
            }
            *(uint32_u *)(v45 + 296) = 0;
            *(uint64_u *)v54 = 0;
            v56 = *(ptr_u *)(v45 + 288);
            if (v56 != NULL) {
                v57 = v56->f0x8_32;
                v56->f0x8_32 = v57 - 1;
                if (v57 == 1) {
                    VCALL(v56, 1)(v56);
                    v58 = v56->f0xc_32;
                    v56->f0xc_32 = v58 - 1;
                    if (v58 == 1) {
                        VCALL(v56, 2)(v56);
                    }
                }
            }
            v59 = *(ptr_u *)(v45 + 272);
            if (v59 != NULL) {
                v60 = v59->f0x8_32;
                v59->f0x8_32 = v60 - 1;
                if (v60 == 1) {
                    VCALL(v59, 1)(v59);
                    v61 = v59->f0xc_32;
                    v59->f0xc_32 = v61 - 1;
                    if (v61 == 1) {
                        VCALL(v59, 2)(v59);
                    }
                }
            }
            *(uint32_u *)(v45 + 140) = 0;
            v62 = v45 + 144;
            v63 = *(uint64_u *)v62;
            if (v63 != 0) {
                sub_144d9c130(v63);
            }
            *(uint32_u *)(v45 + 136) = 0;
            *(uint64_u *)v62 = 0;
            v64 = *(ptr_u *)(v45 + 128);
            if (v64 != NULL) {
                v65 = v64->f0x8_32;
                v64->f0x8_32 = v65 - 1;
                if (v65 == 1) {
                    VCALL(v64, 1)(v64);
                    v66 = v64->f0xc_32;
                    v64->f0xc_32 = v66 - 1;
                    if (v66 == 1) {
                        VCALL(v64, 2)(v64);
                    }
                }
            }
            v67 = *(ptr_u *)(v45 + 112);
            if (v67 == NULL) goto continue_b32;
            v68 = v67->f0x8_32;
            v67->f0x8_32 = v68 - 1;
            if (v68 != 1) goto continue_b32;
            VCALL(v67, 1)(v67);
            v69 = v67->f0xc_32;
            v67->f0xc_32 = v69 - 1;
            if (v69 == 1) {
                VCALL(v67, 2)(v67);
            }
        continue_b32:
            v44 = v44 + 504;
        } while (v4 != v44);
    }
    v70 = a1->f0x8_64;
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
