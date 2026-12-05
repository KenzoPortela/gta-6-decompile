#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410ac500.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140040480.h"
#include "unsorted/140052c00.h"
#include "unsorted/140073540.h"
#include "unsorted/1400735c0.h"
#include "unsorted/140084350.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140140f80.h"
#include "unsorted/1405df560.h"
#include "unsorted/140661a20.h"
#include "unsorted/140ae6d40.h"
#include "unsorted/141037380.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144fb2620.h"
#include "unsorted/145007760.h"
#include "unsorted/1453d3cd0.h"

void sub_1410ac500(void)
{
    uint128_t v1, v2, v9, v34, v37, v38, v39, v40;
    struct s_1410ac500_32 *v3;
    uint32_t v4, v7, v8, v32, v42, v43, v44, v45, v60, v64, v65, v66, v67;
    uint64_t v5, v10, v12, v14, v46;
    void *v6, *v11, *v15, *v33;
    struct s_1410ac500_33 *v13;
    uint8_t v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v35, v47, v48, v51, v52, v53,
        v54, v55, v56, v57, v58, v61, v62, v63;
    struct s_1410ac500_34 *v18;
    float v29, v30, v41, v49, v50;
    struct s_1410ac500_36 *v31;
    struct s_1410ac500_37 *v36;
    int32_t v59;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    sub_144f2b0e0(&local_108);
    v1 = sub_1453d3cd0();
    v2 = sub_140ae6ec0(v1);
    v3 = *(ptr_u *)&g_1499aad80;
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)v3->f0x28_64;
        v7 = v3->f0x30_32;
        v5 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v6 + ((uint64_t)((uint32_t)v5 & 0x1ffff) << 2)) & v7) == 0) break;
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
    local_130 = 0x149e39c00;
    for (;;) {
        v10 = v3->f0x0_64 + v3->f0x8_32 * (uint32_t)v5;
        v11 = *(ptr_u *)(v10 + 48);
        if (v11 != NULL) {
            v12 = *(uint64_u *)&g_149e39c50;
            if (v12 != 0) {
                if ((uint8_t)((fn_t)v12)(local_130, *(uint64_u *)(v10 + 8) & 0xfffffffffffffff0)   != 0) goto L_b41;
            }
            v13 = (struct s_1410ac500_33 *)sub_145007fc0(v11, 4);
            if (v13 != NULL) {
                *(float_u *)&g_148009fdc = *(float_u *)&g_148009fdc + v13->f0xb8_f32;
            }
            v14 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v15 = v11 + v14;
            v16 = *(uint8_t *)(v15 + 24);
            if (v16 != 30) {
                v17 = v16;
                v18 = *(ptr_u *)(v11 + ((uint64_t)v17 << 3) + 160);
            } else {
                v19 = *(uint8_t *)(v15 + 25);
                if (v19 != 30) {
                    v20 = v19;
                    v18 = *(ptr_u *)(v11 + ((uint64_t)v20 << 3) + 160);
                } else {
                    v21 = *(uint8_t *)(v15 + 26);
                    if (v21 != 30) {
                        v22 = v21;
                        v18 = *(ptr_u *)(v11 + ((uint64_t)v22 << 3) + 160);
                    } else {
                        v23 = *(uint8_t *)(v15 + 27);
                        if (v23 != 30) {
                            v24 = v23;
                            v18 = *(ptr_u *)(v11 + ((uint64_t)v24 << 3) + 160);
                        } else {
                            v25 = *(uint8_t *)(v15 + 28);
                            if (v25 != 30) {
                                v26 = v25;
                                v18 = *(ptr_u *)(v11 + ((uint64_t)v26 << 3) + 160);
                            } else {
                                v27 = *(uint8_t *)(v15 + 29);
                                if (v27 != 30) {
                                    v28 = v27;
                                    v18 = *(ptr_u *)(v11 + ((uint64_t)v28 << 3) + 160);
                                } else {
                                    v18 = NULL;
                                }
                            }
                        }
                    }
                }
            }
            sub_144fb2620();
            v29 = *(float_u *)&g_14abbef4c;
            if ((v18->f0x119_8 & 8) != 0 || v18->f0x116_8 == 0) {
                v30 = v29;
            } else {
                v30 = v29 + v18->f0x10c_f32;
            }
            v18->f0x10c_f32 = v30;
            v31 = (struct s_1410ac500_36 *)sub_144eda390(*(uint32_u *)(*(uint64_u *)v11 + 156));
            if (v31 != NULL) {
                sub_1400735c0(&g_14ab43058);
                v32 = v31->f0x24_32;
                sub_140073540(&g_14ab43058);
                if (v32 != 0) {
                    v18->f0x11a_8 = v18->f0x11a_8 | 8;
                    v18->f0x116_8 = 0;
                    v18->f0x114_8 = 1;
                    goto L_b41;
                }
            }
            v33 = (void *)(*(uint64_u *)(v10 + 8) & 0xfffffffffffffff0);
            v34 = VCALL(v33, 67)(v33, local_f8);
            local_128 = *(uint128_t *)(v33 + 112);
            sub_144dc3790(&local_128, &local_118);
            v35 = *(uint8_t *)(v33 + 48);
            v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3));
            v37 = v_fsub32x4(local_118, v9);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = as_f32(rsqrtss((uint32_t)v40));
            v42 = (uint32_t)(((uint64_t)v33 - v36->f0x0_64) / v36->f0x8_32) << 2;
            v43 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v35 << 4)) + ((uint64_t)(v42 >> 5) << 2)) >> ((uint8_t)v42 & 0x1f);
            v44 = v43 & 1;
            v45 = ((v43 & 4) >> 2) | (((v43 & 2) >> 1) | v44);
            if (v45 == 0) {
                v46 = 0;
                v47 = 0;
            } else {
                v48 = *(uint8_t *)(v33 + 250);
                v49 = *(float_u *)(g_147bde76c + ((uint64_t)(v48 == 8) << 2));
                v50 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v40)), 0, 32) & insert128(v40, as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * as_f32((uint32_t)v40), 0.5f), v41, v41) * as_f32((uint32_t)v40)), 0, 32))) * as_f32((uint32_t)v2);
                v51 = v49 + as_f32((uint32_t)v34) >= v50;
                v46 = ((uint64_t)v45 & 0xffffffffffffff00) | 8;
                v52 = (v48 == 5) | v51;
                if (v52 != 0) {
                    v47 = v52;
                } else if (f32_max_x86(v49, 100.0f) + as_f32((uint32_t)v34) >= v50) {
                    v47 = v52;
                } else {
                    v46 = (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)((1.0f / as_f32((uint32_t)v1) * (as_f32((uint32_t)as_u128(atanf(as_f32((uint32_t)v34) / v50))) * 57.29578f) >= 0.01f) << 3);
                    v47 = 0;
                }
            }
            v18->f0x11a_8 = (v18->f0x11a_8 & 0xf7) | (uint8_t)v46;
            v53 = v18->f0x114_8;
            v54 = v18->f0x119_8;
            v55 = v53 > 1;
            if (v47 != 0) {
                v18->f0x114_8 = 1;
                v56 = 1;
                v57 = v18->f0x116_8;
            } else {
                v58 = (v54 & 0x40) >> 6;
                if ((v55 & v58) != 0) {
                    v18->f0x114_8 = 1;
                    v56 = 1;
                    v57 = v18->f0x116_8;
                } else if ((v55 | v58) != 0) {
                    v56 = v53;
                    v57 = v18->f0x116_8;
                } else {
                    v18->f0x114_8 = 3;
                    v59 = *(uint32_u *)&g_1492510a8;
                    *(uint32_u *)&g_1492510a8 = v59 + 1;
                    v60 = (mulhi_s32((uint32_t)v59, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v59 * 1431655766) >> 63)) * 3;
                    v56 = 3;
                    v57 = v59 - v60;
                }
            }
            v61 = v56 - 1;
            if (v57 == 0) {
                v62 = v61;
            } else {
                v63 = v57 - 1;
                v62 = v63 < v61 ? (uint32_t)v63 : (uint32_t)v61;
            }
            v18->f0x116_8 = v62;
            v18->f0x119_8 = v54 & 0xf7;
        }
    L_b41:
        v64 = v3->f0xc_32;
        v65 = v5 + 1;
        v66 = v64 > v65 ? v64 : v65;
        for (;;) {
            if (v66 - 1 == (uint32_t)v5) {
                v5 = v66;
                break;
            }
            v67 = (uint32_t)v5 + 1;
            if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v67 & 0x1ffff) << 2)) & v3->f0x30_32) == 0) {
                v5 = v67;
                break;
            }
            v5 = v67;
        }
        if ((uint32_t)v5 == v4) {
            return;
        }
    }
}
