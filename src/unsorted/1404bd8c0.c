#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404bd8c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400919e0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f7ec0.h"
#include "unsorted/1400feec0.h"
#include "unsorted/14010a3c0.h"
#include "unsorted/140450d10.h"
#include "unsorted/1404a0060.h"
#include "unsorted/140b70d80.h"
#include "unsorted/1432ebf60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f1b690.h"
#include "unsorted/144f917a0.h"
#include "unsorted/144ff8b70.h"
#include "unsorted/145155340.h"
#include "unsorted/1453b7e10.h"
#include "unsorted/145444d70.h"
#include "unsorted/145456db0.h"
#include "unsorted/1455793e0.h"
#include "unsorted/1455be6e0.h"
#include "unsorted/1455db8cc.h"

void sub_1404bd8c0(struct s_1404bd8c0_0 *a1, struct s_1404bd8c0_1 *a2)
{
    float v1, v2;
    uint128_t v3, v34, v35, v60, v61;
    uint32_t v4, v5, v7, v8, v10, v11, v12, v13, v16, v17, v18, v19, v21, v23, v30, v31, v32, v33, v36,
        v38, v40, v43, v44, v45, v47, v49, v52, v54, v62, v63;
    struct s_1404bd8c0_33 *v6;
    uint64_t v9, v14, v15, v20, v25, v37, v46, v56;
    struct s_1404bd8c0_39 *v22;
    void *v24, *v29, *v41, *v42, *v50, *v51, *v55;
    struct s_1404bd8c0_40 *v26;
    struct s_1404bd8c0_41 *v27;
    uint8_t v28;
    struct s_1404bd8c0_45 *v39;
    struct s_1404bd8c0_42 *v48;
    struct s_1404bd8c0_43 *v53;
    struct s_1404bd8c0_44 *v57, *v59;
    bool v58;
    struct s_145444d70_0 *v64;
    uint32_t local_200;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint32_t local_1ec;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint32_t local_1b8;
    uint8_t local_1a8[68];
    uint8_t local_164[20];
    uint8_t local_150[20];
    uint8_t local_13c[216];

    sub_144f92060(a1, &local_1d8);
    sub_145456db0(a1, local_1e8);
    v1 = *(float_u *)local_1e8;
    v2 = *(float_u *)&local_1e8[4];
    if (!(f32_sqrt(f32_fma(v2, v2, v1 * v1)) > 1e-6f) && *(uint8_t *)&g_1498e6ba1 != 1) {
        return;
    }
    v3 = local_1d8;
    sub_140b70f40(a1, &local_1ec);
    v4 = local_1ec;
    if (v4 == 0 || v4 == 0xa7548a2 || v4 == 0x1d632ba1) {
        v5 = 0;
    } else {
        v6 = (struct s_1404bd8c0_33 *)sub_1400bf900(v4);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0x68_32;
        }
    }
    v7 = (a1->f0x58_32 >> 2) & 0x800000;
    if ((uint8_t)sub_1453b7e10(a1) != 0 || (a1->f0x5d_8 & 0x40) != 0) {
        v8 = v7 | 0x661;
    } else {
        v8 = v7 | 0x660;
    }
    v9 = sub_144f1b690(a1);
    local_1fc = v5;
    v10 = (uint8_t)v9 == 0 ? v8 : v8 | 0x4000;
    if ((a2->f0x3d_8 & 2) != 0) {
        v11 = v10;
    } else {
        v11 = v10 | ((~a1->f0x54_32 >> 9) & 0x2000);
    }
    v12 = a1->f0x58_32;
    v13 = a1->f0x5c_32;
    *(uint64_u *)&local_1a8[56] = 0;
    *(uint32_u *)&local_1a8[64] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v15 = *(uint64_u *)v14;
    if (v15 == 0) {
        *(uint32_u *)&local_164[16] = 0;
        *(uint128_u *)local_164 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v14;
    }
    if (v15 == 0) {
        *(uint32_u *)&local_150[16] = 0;
        *(uint128_u *)local_150 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v14;
    }
    if (v15 == 0) {
        *(v256_u *)&local_13c[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13c[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13c[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_13c = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v14;
    }
    if (v15 == 0) {
        *(v256_u *)&local_13c[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13c[172] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13c[140] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13c[108] = v256(0, 0, 0, 0);
    }
    v16 = a1->f0x48_32;
    v17 = (uint32_t)((((v12 >> 6) & 0x200000) | v11) + ((uint64_t)(v13 & 0x800000) << 1)) | ((v13 << 7) & 0x80000000);
    if (v16 == 0) {
        v18 = v4;
        v19 = v17;
    } else {
        v20 = 0;
        for (;;) {
            v21 = *(uint32_u *)((void *)a1 + (v20 << 2) + 40);
            if ((v21 & 0x3f8000) == 0x138000) {
                v22 = *(ptr_u *)&g_14ab7f7c8;
                v23 = v21 & 0x7fff;
                v24 = (void *)v22->f0x0_64;
                if (((v24 == NULL) | ((~*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & v22->f0x30_32) != 0)) != 0) {
                    v18 = v4;
                    v19 = v17;
                    break;
                }
                v25 = v23 * v22->f0x8_32;
                v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                local_200 = v4;
                if (v26->f0x8_8 == 0) {
                    sub_1455db994();
                    v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v28 = v27->f0x8_8 == 0;
                } else {
                    v28 = 0;
                }
                v29 = v24 + v25;
                v30 = *(uint32_u *)(v29 + 36);
                if (v28 != 0) {
                    sub_1455db994();
                }
                v31 = *(uint32_u *)(v29 + 40);
                if (((uint8_t)v31 & 0x40) != 0) {
                    v32 = 0x40000000;
                } else if (((uint8_t)v31 & 0x10) != 0) {
                    v32 = 0x20000;
                } else {
                    v32 = (v31 & 0x20) << 13;
                }
                v33 = *(uint32_u *)(v29 + 44);
                v18 = local_200;
                v34 = v_shlv32x4(v_shuffle32x4((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0), u128(0xf0000000d, 0xf00000005)) & u128(0xe00000000400000, 0x1000000000080000);
                v35 = v34 | v_shuffle32x4(v34, v34, 2, 3, 2, 3);
                local_1fc = v33 != 0 ? v33 : local_1fc;
                v19 = v17 | (uint32_t)(((((uint8_t)v30 & 4) == 0 ? (v30 & 8) << 13 : 0x8000) | (((uint8_t)v30 & 1) == 0 ? (v30 & 2) << 7 : 128)) + ((uint64_t)(v31 & 7) << 2)) | v32 | (uint32_t)(v35 | v_shuffle32x4(v35, v35, 1, 1, 1, 1));
                break;
            }
            v20 = v20 + 1;
            if (v16 == v20) {
                v18 = v4;
                v19 = v17;
                break;
            }
        }
    }
    v36 = a1->f0x48_32;
    if (v36 != 0) {
        v37 = 0;
        do {
            v38 = *(uint32_u *)((void *)a1 + (v37 << 2) + 40);
            if ((v38 & 0x3f8000) != 0xb0000) goto continue_1404bdcca;
            v39 = *(ptr_u *)&g_14ab7f740;
            v40 = v38 & 0x7fff;
            v41 = (void *)v39->f0x0_64;
            if (((v41 == NULL) | ((~*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) & v39->f0x30_32) != 0)) != 0) break;
            v42 = v41 + v40 * v39->f0x8_32;
            v43 = *(uint32_u *)(v42 + 12);
            if (v43 != 0) {
                sub_14010a3c0(local_164, *(uint64_u *)(v42 + 16), v43);
            }
            v44 = *(uint32_u *)(v42 + 28);
            if (v44 == 0) break;
            sub_14010a3c0(local_150, *(uint64_u *)(v42 + 32), v44);
            break;
        continue_1404bdcca:
            v37 = v37 + 1;
        } while (v36 != v37);
    }
    v45 = a1->f0x48_32;
    if (v45 != 0) {
        v46 = 0;
        do {
            v47 = *(uint32_u *)((void *)a1 + (v46 << 2) + 40);
            if ((v47 & 0x3f8000) != 0x158000) goto continue_1404bdcf6;
            v48 = *(ptr_u *)&g_14ab7f7e8;
            v49 = v47 & 0x7fff;
            v50 = (void *)v48->f0x0_64;
            if (((v50 == NULL) | ((~*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) & v48->f0x30_32) != 0)) != 0) break;
            v51 = v50 + v49 * v48->f0x8_32;
            v52 = *(uint32_u *)(v51 + 4);
            if (v52 == 0) break;
            v53 = *(ptr_u *)(v51 + 8);
            local_200 = v18;
            local_1f8 = (uint64_t)v53 + (uint64_t)v52 * 24;
            do {
                v54 = v53->f0xc_32;
                if (v54 == 0) goto continue_b59;
                v55 = (void *)v53->f0x10_64;
                v56 = (uint64_t)v54 << 3;
                v57 = (struct s_1404bd8c0_44 *)sub_144d9c140(4, v56);
                v58 = v57 == NULL;
                if (v58) {
                    __trap("bp");
                }
                memcpy(v57, v55, v56);
                v59 = v57;
                do {
                    sub_1432ebf60(local_13c, v59->f0x4_32, v59->f0x0_8 & 1);
                    v59 = (void *)v59 + 8;
                } while ((uint64_t)v59 != (uint64_t)v57 + v56);
                if (!v58) {
                    sub_144d9c130(v57);
                }
            continue_b59:
                v18 = local_200;
                v53 = (void *)v53 + 24;
            } while ((uint64_t)v53 != local_1f8);
            break;
        continue_1404bdcf6:
            v46 = v46 + 1;
        } while (v45 != v46);
    }
    v60 = *(uint128_t *)local_1e8;
    *(uint128_t *)local_1a8 = v_shuffle32x4(v3, v3, 0, 1, 6, 4);
    *(uint128_t *)&local_1a8[16] = v60;
    sub_1455793e0(a1, &local_1c8, (uint8_t)((v19 & 4) >> 2));
    v61 = local_1c8;
    v62 = local_1fc;
    *(uint64_u *)&local_1a8[32] = v_fmax_x86_32x4(v_shuffle32x4(v61, v61, 1, 0, 2, 3), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    *(uint32_u *)&local_1a8[40] = v19;
    *(uint32_u *)&local_1a8[44] = 0;
    *(uint32_u *)&local_1a8[48] = v62;
    *(ptr_u *)&local_1a8[56] = a1;
    *(uint32_u *)&local_1a8[64] = v18;
    sub_145155340(local_1a8, &local_1b8);
    v63 = local_1b8;
    if (v63 == 0) {
        v64 = (struct s_145444d70_0 *)sub_144ff8f80(0);
        if (v64 != NULL) {
            sub_145444d70(v64);
        }
    } else {
        sub_1455be6e0(a1, v63);
    }
    return;
}
