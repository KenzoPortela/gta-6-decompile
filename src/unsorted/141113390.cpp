#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141113390.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/140084350.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140140f80.h"
#include "unsorted/140153750.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140450d10.h"
#include "unsorted/140ae6d40.h"
#include "unsorted/141037380.h"
#include "unsorted/1410ac500.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144fb2620.h"
#include "unsorted/145007760.h"
#include "unsorted/145162130.h"
#include "unsorted/1453d3cd0.h"
#include "unsorted/1455c00d0.h"

void sub_141113390(void)
{
    struct s_141113390_32 *r13;
    uint128_t v1, v2, v9, v21, v28, v34, v35, v36, v37;
    struct s_141113390_33 *v3;
    uint32_t v4, v7, v8, v10, v25, v31, v32, v44, v48, v49, v50, v65, v70, v71, v72, v73;
    uint64_t v5, v12, v15, v27, v40, v41, v45, v53, v56;
    void *v6, *v11, *v13, *v14, *v20, *v26, *v52, *v57, *v59;
    struct s_141113390_34 *v16;
    float v17, v19, v22, v38, v42, v43, v46;
    uint8_t v18, v24, v29, v33, v51, v55, v58, v60, v61, v62, v63, v66, v67, v68, v69;
    struct s_141113390_35 *v23;
    struct s_141113390_36 *v30;
    struct s_141113390_37 *v39;
    struct s_141113390_38 *v47;
    int32_t v54, v64;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    sub_144f2b0e0(&local_108);
    v1 = sub_1453d3cd0();
    v2 = sub_140ae6ec0(v1);
    v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aaf30));
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)v3->f0x28_64;
        v7 = v3->f0x30_32;
        v5 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v6)) + ((uint64_t)((uint32_t)v5 & 0x1ffff) << 2)) & v7) == 0) break;
            v8 = (uint32_t)v5 + 1;
            if (v4 == v8) {
                return;
            }
            v5 = v8;
        }
    }
    if ((uint32_t)v5 == v4) {
        return;
    }
    v9 = local_108;
    local_14c = v4;
    local_148 = 0x149e39c00;
    v10 = v4;
    do {
        v11 = (void *)v3->f0x0_64;
        v12 = v3->f0x8_32 * (uint32_t)v5;
        v13 = ((char *)(v11)) + v12;
        v14 = *(ptr_u *)(((char *)(v13)) + 48);
        if (v14 != NULL) {
            v15 = *(uint64_u *)&g_149e39c50;
            if (v15 != 0) {
                if ((uint8_t)((fn_t)v15)(local_148, *(uint64_u *)(((char *)(v13)) + 8) & 0xfffffffffffffff0)   != 0) goto L_b48;
            }
            v16 = (struct s_141113390_34 *)sub_145007fc0(v14, 4);
            if (v16 != NULL) {
                *(float_u *)&g_148009fe0 = *(float_u *)&g_148009fe0 + v16->f0xb8_f32;
            }
            sub_144fb2620();
            v17 = *(float_u *)&g_14abbef4c;
            v18 = *(uint8_t *)(((char *)(v13)) + 474) & 1;
            local_140 = (uint64_t)v14;
            if (v18 != 0 || *(uint8_t *)(((char *)(v13)) + 473) == 0) {
                v19 = v17;
            } else {
                v19 = v17 + *(float_u *)(((char *)(v13)) + 468);
            }
            *(float_u *)(((char *)(v13)) + 468) = v19;
            local_138 = v12;
            v20 = (void *)(*(uint64_u *)(((char *)(v13)) + 8) & 0xfffffffffffffff0);
            v21 = VCALL(v20, 67)(v20, local_f8);
            v22 = as_f32((uint32_t)v21) + as_f32((uint32_t)v21);
            v23 = (struct s_141113390_35 *)sub_145162130(*(uint32_u *)(((char *)(v20)) + 156));
            local_130 = (uint64_t)v11;
            if (v23 == NULL) {
                v24 = 0;
            } else {
                v25 = v23->f0x2c_32;
                if (v25 == 0) {
                    v24 = 0;
                } else {
                    v26 = (void *)v23->f0x30_64;
                    v27 = 0;
                    v24 = 0;
                    do {
                        r13 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v26)) + v27)));
                        if (r13 != NULL) {
                            v28 = ((struct class_14646fe50 *)((struct class_14646fe50 *)r13))->vf67(&local_128);
                            v29 = r13->f0x30_8;
                            v30 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
                            r13 = ((struct s_14003d350_38 *)(((char *)((void *)r13)) - v30->f0x0_64));
                            v31 = (uint32_t)((uint64_t)r13 / v30->f0x8_32) << 2;
                            v32 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v29 << 4)) + ((uint64_t)(v31 >> 5) << 2)) >> ((uint8_t)v31 & 0x1f);
                            v22 = f32_max_x86(v22, as_f32((uint32_t)v28) + as_f32((uint32_t)v28));
                            v24 = v24 | (uint8_t)(((v32 & 4) >> 2) | v32);
                        }
                        v27 = v27 + 8;
                    } while ((uint64_t)v25 << 3 != v27);
                }
            }
            local_118 = *(uint128_t *)(((char *)(v20)) + 112);
            sub_144dc3790(&local_118, &local_128);
            v33 = *(uint8_t *)(((char *)(v20)) + 48);
            v34 = v_fsub32x4(local_128, v9);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = as_f32(rsqrtss((uint32_t)v37));
            if (v33 != 4) {
                v39 = (struct s_141113390_37 *)60;
            } else if ((*(uint8_t *)(((char *)(v20)) + 258) & 0x40) != 0) {
                v39 = (struct s_141113390_37 *)64;
            } else {
                v39 = (struct s_141113390_37 *)60;
            }
            v40 = local_130;
            v41 = local_138;
            v42 = *(float_u *)(g_147bde724 + (uint64_t)v39);
            v43 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32) & insert128(v37, as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * as_f32((uint32_t)v37), 0.5f), v38, v38) * as_f32((uint32_t)v37)), 0, 32))) * as_f32((uint32_t)v2);
            if (v22 + v42 >= v43) {
                v44 = (uint32_t)(uint64_t)&local_128;
                v10 = local_14c;
                v45 = 0x147bde602;
                r13 = NULL;
            } else {
                v46 = *(float_u *)(v40 + v41 + 464);
                v10 = local_14c;
                r13 = (struct s_141113390_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | 1);
                if (v22 + f32_max_x86(v42, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v46), (uint128_t)as_u32(v46), u128(0x41c8000041c80000, 0x41c8000041c80000)))) >= v43) {
                    v44 = (uint32_t)(uint64_t)&local_128;
                    v45 = 0x147bde602;
                } else {
                    v47 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3))));
                    v48 = (uint32_t)(((uint64_t)v20 - v47->f0x0_64) / v47->f0x8_32) << 2;
                    v49 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v33 << 4)) + ((uint64_t)(v48 >> 5) << 2)) >> ((uint8_t)v48 & 0x1f);
                    v50 = (v49 >> 2) | v49 | ((v49 & 2) >> 1);
                    v51 = (uint8_t)v50 | v24;
                    if ((v51 & 1) == 0) {
                        v44 = ((uint64_t)v50 & 0xffffffffffffff00) | v51;
                        v45 = 0;
                    } else {
                        v52 = (void *)local_140;
                        v53 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
                        v54 = 0xff000000;
                        do {
                            v44 = v54 + 16777216;
                            v55 = *(uint8_t *)(((char *)(v52)) + ((v54 >> 24) + v53) + 24);
                            v54 = v44;
                        } while (v55 == 30);
                        if (*(uint8_t *)(*(uint64_u *)(((char *)(v52)) + ((uint64_t)v55 << 3) + 160) + 169) < 2) {
                            v45 = 0x147bde602;
                            r13 = NULL;
                        } else {
                            v45 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)((as_f32((uint32_t)as_u128(atanf(v22 / v43))) * 57.29578f * (1.0f / as_f32((uint32_t)v1)) >= 0.01f) << 1);
                            v44 = __clobbered_rdx;
                        }
                    }
                }
            }
            v56 = v40 + v41;
            v57 = (void *)(v56 + 474);
            v58 = *(uint8_t *)v57;
            v59 = (void *)(v56 + 472);
            v60 = *(uint8_t *)v59;
            v61 = v60;
            v62 = (v58 & 0x20) == 0 ? (uint32_t)((v58 & 0xfd) | (uint8_t)v45) : (uint32_t)((v58 & 0xdd) | 2);
            if (v60 < 2) {
                if ((uint8_t)(uint64_t)r13 == 0) {
                    *(uint8_t *)v59 = 1;
                    v61 = 1;
                    v63 = *(uint8_t *)(v56 + 473);
                } else if ((v62 & 0xc) == 0) {
                    v63 = *(uint8_t *)(v56 + 473);
                } else {
                    *(uint8_t *)v59 = 3;
                    v64 = *(uint32_u *)&g_1492510a8;
                    *(uint32_u *)&g_1492510a8 = v64 + 1;
                    v65 = (mulhi_s32((uint32_t)v64, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v64 * 1431655766) >> 63)) * 3;
                    v61 = 3;
                    v63 = v64 - v65;
                }
            } else {
                v66 = (v62 & 0xc) != 0;
                if (((uint8_t)(uint64_t)r13 & v66) != 0) {
                    v63 = *(uint8_t *)(v56 + 473);
                } else {
                    *(uint8_t *)v59 = 1;
                    v61 = 1;
                    v63 = *(uint8_t *)(v56 + 473);
                }
            }
            v67 = v61 - 1;
            if (v63 == 0) {
                v68 = v67;
            } else {
                v69 = v63 - 1;
                v68 = v69 < v67 ? (uint32_t)v69 : (uint32_t)v67;
            }
            *(uint8_t *)(v56 + 473) = v68;
            *(uint8_t *)v57 = (v62 & 0x10) == 0 ? (uint32_t)(v62 & 0xfe) : (uint32_t)(uint8_t)((v62 & 0xee) + 1);
        }
    L_b48:
        v70 = v3->f0xc_32;
        v71 = v5 + 1;
        v72 = v70 > v71 ? v70 : v71;
        for (;;) {
            if (v72 - 1 == (uint32_t)v5) {
                v5 = v72;
                break;
            }
            v73 = (uint32_t)v5 + 1;
            if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v73 & 0x1ffff) << 2)) & v3->f0x30_32) == 0) {
                v5 = v73;
                break;
            }
            v5 = v73;
        }
    } while ((uint32_t)v5 != v10);
    return;
}
