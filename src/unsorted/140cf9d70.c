#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cf9d70.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400546e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b2470.h"
#include "unsorted/1400c0460.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400f9050.h"
#include "unsorted/140104030.h"
#include "unsorted/1401bd830.h"
#include "unsorted/140345430.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140874560.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140c69490.h"
#include "unsorted/14105fdb0.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/141564c90.h"
#include "unsorted/142789f80.h"
#include "unsorted/14337ed30.h"
#include "unsorted/1439d14c0.h"
#include "unsorted/144058c30.h"
#include "unsorted/144058ce0.h"
#include "unsorted/144058f10.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eebc90.h"
#include "unsorted/144f205d0.h"
#include "unsorted/144f54ee0.h"
#include "unsorted/144fab310.h"
#include "unsorted/144fab510.h"
#include "unsorted/144fd0f30.h"
#include "unsorted/14502ea50.h"
#include "unsorted/145037ec0.h"
#include "unsorted/1450a1260.h"
#include "unsorted/14547d2d0.h"
#include "unsorted/1454f4db0.h"

int8_t sub_140cf9d70(void)
{
    sub_140cf9d80();
    return 1;
}

void sub_140cf9d80(void)
{
    uint32_t v1;
    struct s_140cf9e00_0 *v2;
    uint64_t v3;

    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0) {
        return;
    }
    sub_144fab4b0(1);
    *(uint8_t *)&g_14a9cc018 = 0;
    v1 = *(uint32_u *)&g_14a9cc024;
    if (v1 != 0) {
        v2 = (struct s_140cf9e00_0 *)&g_14a9cc030;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 7);
        do {
            sub_140cf9e00(v2);
            v2 = (void *)v2 + 160;
            v3 = v3 - 160;
        } while (v3 != 0);
    }
    *(uint32_u *)&g_14a9cc024 = 0;
    sub_144da28d0(1); return;
}

void sub_140cf9e00(struct s_140cf9e00_0 *a1)
{
    uint64_t r13;
    uint32_t v1, v2, v5, v9, v13, v14, v17, v22, v23, v25, v27, v35, v36, v40, v47, v49, v74, v75, v76,
        v83, v85, v86, v87, v89, v91, v92, v96, v98, v104, v115, v116, v121, v130;
    uint64_t v3, v15, v16, v20, v21, v24, v28, v29, v30, v33, v79, v97, v102, v124, v128, v133, v137;
    struct s_140cf9e00_32 *v4;
    uint8_t v6, v34, v80;
    struct s_140cf9e00_34 *v7;
    struct s_140cf9e00_35 *v8;
    struct s_140cf9e00_36 *v10;
    uint128_t v11, v39, v50, v56, v57, v58, v60, v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v77, v100, v103, v105, v106, v107, v108, v109, v110, v112, v113, v117;
    struct s_140cf9e00_37 *v12;
    struct s_140cf9e00_38 *v18;
    struct s_140cf9e00_33 *v19;
    struct s_140cf9e00_39 *v26;
    struct s_140cf9e00_40 *v31, *v32;
    struct s_140cf9e00_41 *v37;
    void *v38, *v55, *v63, *v81, *v99;
    float v41, v42, v43, v44, v45, v48, v51, v52, v53, v54, v73, v111, v114;
    struct s_140cf9e00_42 *v46;
    struct s_144e40a00_0 *v59;
    struct s_140cf9e00_45 *v78;
    struct s_143388240_2 *v82;
    struct s_140cf9e00_46 *v84;
    struct s_143388930_2 *v88;
    struct s_140cf9e00_47 *v90;
    struct s_143388400_2 *v93;
    struct s_140cf9e00_48 *v94;
    struct s_140cf9e00_49 *v95;
    struct s_140cf9e00_50 *v101;
    v256_t v118, v119, v120, v122;
    uint16_t v123, v126, v127, v129, v132, v134, v136, v138;
    struct s_1400b2470_0 *v125;
    struct s_1400b2470_0 *v131;
    struct s_1400b2470_0 *v135;
    uint8_t local_529;
    uint32_t local_528;
    uint32_t local_524;
    uint64_t local_520;
    uint8_t local_514[60];
    uint8_t local_4d8[48];
    uint8_t local_498[120];
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[264];
    uint8_t local_1a8[177];

    v1 = a1->f0x98_32;
    v2 = a1->f0x94_32;
    v3 = a1->f0x60_64;
    v4 = (struct s_140cf9e00_32 *)a1->f0x68_64;
    v5 = a1->f0x78_32;
    v6 = a1->f0x9c_8;
    *(uint64_u *)&local_514[44] = a1->f0x70_64;
    *(uint32_u *)&local_514[24] = v2;
    if ((v6 & 0x20) == 0) {
        if ((v4->f0x34_8 & 1) == 0) {
            return;
        }
        if ((uint8_t)sub_144e23920(v4->f0x9c_32) != 0) {
            return;
        }
    }
    v7 = (struct s_140cf9e00_34 *)sub_144f54fa0(*(uint32_u *)(v4->f0x20_64 + 648));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_140cf9e00_35 *)sub_144f205d0(v7->f0x0_32);
    if (v8 == NULL) {
        return;
    }
    if (sub_1450381f0(v8->f0x8_32) == 0) {
        return;
    }
    v9 = v4->f0x9c_32;
    *(ptr_u *)&local_514[36] = v8;
    v10 = (struct s_140cf9e00_36 *)sub_144e63d10(v9);
    *(ptr_u *)&local_514[52] = v10;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = v10->f0x6cc_32;
    }
    v12 = (struct s_140cf9e00_37 *)sub_144058ff0(v7->f0x4_32, a1->f0x7c_32);
    if (as_f32((uint32_t)v11) > v12->f0xc_f32) {
        return;
    }
    v13 = a1->f0x80_32;
    v14 = v7->f0x4_32;
    *(uint64_u *)&local_514[28] = v3;
    v15 = sub_144058ff0(v14, v13);
    v16 = sub_14502ea50(v12->f0x0_32);
    v17 = v4->f0x9c_32;
    *(uint64_u *)&local_514[4] = v16;
    v18 = (struct s_140cf9e00_38 *)sub_1450a16e0(v17);
    v19 = (struct s_140cf9e00_33 *)v4->f0x20_64;
    local_529 = v6;
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v20 = v19->f0x60_64;
    }
    local_528 = v5;
    v21 = sub_142799490(v20);
    local_520 = v15;
    if (v18 == NULL) {
        v22 = 0;
    } else if (v18->f0x154_32 == 0) {
        v22 = 0;
    } else {
        v23 = v18->f0x160_32;
        if (v23 == 0) {
            v22 = 0;
        } else {
            v24 = 0;
            v22 = 0;
            do {
                v25 = (uint32_t)sub_144da2350(v24);
                v26 = *(ptr_u *)(*(uint64_u *)((void *)v18 + ((uint64_t)(v25 / 3) << 3) + 360) + (uint64_t)(v25 % 3) * 40 + 8);
                v27 = v26->f0xc_32;
                if (v27 == 0x777ec6ef) {
                    sub_140874560(local_2b8, (uint8_t)v21, v26->f0x0_32, 0xa9473ab4);
                    v28 = (uint64_t)local_498;
                    v29 = 1;
                    v30 = *(uint32_u *)local_2b8;
                } else {
                    if (v27 != 0xd7c6badd) goto continue_b22;
                    sub_140874560(local_2b8, (uint8_t)v21, v26->f0x0_32, 0xa9473ab4);
                    v28 = (uint64_t)local_498;
                    v29 = 0;
                    v30 = *(uint32_u *)local_2b8;
                }
                sub_144058e10(v28, v29, v30);
                v22 = *(uint32_u *)local_498;
            continue_b22:
                v24 = v24 + 1;
            } while (v23 != v24);
            r13 = (uint32_t)v21;
        }
    }
    v31 = *(ptr_u *)&local_514[4];
    v32 = (struct s_140cf9e00_40 *)sub_144058c30(v31->f0x10_64, v31->f0x18_16, v22);
    v33 = *(uint64_u *)&local_514[28];
    v34 = local_529;
    v35 = (r13 & 0xffffffffffffff00) | v34;
    v36 = local_528;
    v37 = *(ptr_u *)&local_514[36];
    if (v32 == NULL) {
        return;
    }
    v38 = (void *)a1 + 64;
    v39 = *(uint128_t *)v38;
    v40 = v32->f0x4_32;
    v41 = v32->f0x8_f32;
    v42 = *(float_u *)(v4->f0x20_64 + 512) * v37->f0x44_f32;
    local_524 = *(uint32_u *)(v36 != 3 ? (uint64_t)v32 : (uint64_t)v31);
    v43 = v42 * v32->f0xc_f32;
    v44 = v42 * v32->f0x10_f32;
    local_2c8 = v39;
    local_2d8 = *(uint128_t *)((void *)a1 + 48);
    v45 = v44 * 0.5f;
    sub_14547d2d0(local_498, 0x1ffff, &local_2d8, &local_2c8, f32_max_x86(v43 * 0.5f, v45), v33);
    v46 = (struct s_140cf9e00_42 *)local_520;
    if (((v36 != 4) & (v46 != NULL) & ((v34 & 0x20) == 0)) != 1) {
        v47 = v36;
        v48 = as_f32(v40);
    } else {
        *(uint32_u *)&local_514[20] = v40;
        v49 = v36 & 0xfffffffe;
        *(uint32_u *)&local_514[16] = v49;
        if (v49 != 2) {
            if (v36 == 1) {
                local_328 = u128(0x3f800000, 0x0);
                v50 = *(uint128_t *)((void *)a1 + 16);
                local_338 = *(uint128_t *)a1;
                local_3e8 = v50;
                sub_1410ccec0(local_2b8, &local_338, &local_3e8, &local_328);
                v51 = a1->f0x18_f32;
                v52 = 0.0f;
                v53 = f32_max_x86(0.0f, as_f32(as_u32(v51) ^ 0x80000000));
                v54 = f32_max_x86(0.0f, v51);
                goto L_b37;
            }
            v55 = (void *)a1 + 16;
            local_348 = *(uint128_t *)v55;
            v56 = *(uint128_t *)v38;
            local_358 = *(uint128_t *)a1;
            local_3d8 = v56;
            sub_1454f4db0(local_2b8, &local_358, &local_3d8, &local_348);
            v57 = *(uint128_t *)v55;
            v52 = 0.0f;
        } else {
            v58 = *(uint128_t *)((void *)a1 + 80);
            v59 = *(ptr_u *)&local_514[52];
            if (v59 != NULL) {
                sub_144e40a00(v59, local_2b8);
                v60 = *(uint128_t *)local_2b8;
                v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))))) {
                    v63 = (void *)v4 + 80;
                    local_308 = *(uint128_t *)v63;
                    v64 = *(uint128_t *)v38;
                    local_318 = *(uint128_t *)a1;
                    local_3f8 = v64;
                    sub_1454f4db0(local_2b8, &local_318, &local_3f8, &local_308);
                    v65 = *(uint128_t *)v63;
                    goto L_b33;
                }
            }
            v66 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = rsqrtps(v68);
            v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v58);
            local_2e8 = v65;
            v70 = *(uint128_t *)v38;
            local_2f8 = *(uint128_t *)a1;
            local_408 = v70;
            sub_1454f4db0(local_2b8, &local_2f8, &local_408, &local_2e8);
        L_b33:
            v57 = *(uint128_t *)((void *)a1 + 16);
            v71 = v_shuffle32x4(v_fmul32x4(v57, v65), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v46 = (struct s_140cf9e00_42 *)local_520;
            v52 = 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)) & 0x7fffffff);
        }
        v73 = as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2));
        v54 = f32_max_x86(0.0f, v73);
        v53 = f32_max_x86(0.0f, as_f32(as_u32(v73) ^ 0x80000000));
        if (v36 <= 3 && v36 != 1) {
            *(uint128_t *)&local_2b8[48] = v_fmuladd32x4(v57, v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), *(uint128_u *)a1);
        }
    L_b37:
        v74 = v46->f0x4_32;
        v75 = *(uint32_u *)(sub_144fd0f30(v74) + 48);
        v76 = *(uint32_u *)(sub_144fd0f30(v74) + 44);
        v77 = sub_144e8f130(v11, v76, v75);
        *(uint32_u *)local_4d8 = 0;
        if ((v33 >> 50) & 1) {
            v78 = *(ptr_u *)&g_14a9b33c0;
            v79 = v78->f0x10_64 & v33;
            if (v79 >= v78->f0x18_32) {
                v79 = 0;
            }
            v80 = *(uint32_u *)(v78->f0x20_64 + v78->f0x1c_32 * v79 + 64) != 53;
        } else {
            v80 = 0;
        }
        v81 = (void *)a1 + 80;
        v82 = (struct s_143388240_2 *)sub_144fd0f30(v74);
        v83 = local_528;
        sub_143388240(local_514, v4, v82, v83, (v34 & 8) >> 3, (v34 & 0x10) >> 4, *(uint32_u *)&local_514[24], v1, v80, local_4d8);
        if (*(uint32_u *)&local_514[16] != 2) {
            v84 = (struct s_140cf9e00_46 *)local_520;
            v85 = *(uint32_u *)local_4d8;
            v86 = a1->f0x84_32;
            v87 = *(uint32_u *)local_514;
            local_378 = *(uint128_t *)v81;
            v88 = (struct s_143388930_2 *)sub_144fd0f30(v84->f0x4_32);
            v47 = local_528;
            sub_143388930(v4, *(uint64_u *)&local_514[44], v88, v87, local_2b8, &local_378, v86, (uint32_t)v77, v34 & 1, local_528, local_498, v85, v54, v53);
            v35 = v35;
            v31 = *(ptr_u *)&local_514[4];
        } else {
            if (v83 == 3) {
                v89 = 0x3f800000;
            } else {
                v89 = 0;
            }
            v90 = (struct s_140cf9e00_47 *)local_520;
            v91 = *(uint32_u *)local_4d8;
            v31 = *(ptr_u *)&local_514[4];
            v92 = *(uint32_u *)local_514;
            local_368 = *(uint128_t *)v81;
            v93 = (struct s_143388400_2 *)sub_144fd0f30(v90->f0x4_32);
            sub_143388400(v4, *(uint64_u *)&local_514[44], v93, v92, local_2b8, &local_368, (uint32_t)v77, v34 & 1, (v34 & 2) >> 1, local_498, v52, v91, v89);
            v35 = v35;
            v47 = v83;
        }
        v46 = (struct s_140cf9e00_42 *)local_520;
        v33 = *(uint64_u *)&local_514[28];
        v48 = *(float_u *)&local_514[20];
    }
    v94 = *(ptr_u *)&local_514[36];
    if (((v47 != 0) | (((uint8_t)v35 & 0x28) != 0) | (v46 == NULL)) == 0) {
        v95 = (struct s_140cf9e00_49 *)sub_140c69490(v46->f0x8_32);
        if (v95 != NULL) {
            if (((uint8_t)v35 & 1) == 0) {
                v96 = v95->f0x4_32;
                if (v96 != 0) {
                    sub_141564c90(v4, v96, 0.0, 1.0f, 0, 0, 0);
                }
                v97 = v95->f0xc_32;
            } else {
                v98 = v95->f0x0_32;
                if (v98 != 0) {
                    sub_141564c90(v4, v98, 0.0, 1.0f, 0, 0, 0);
                }
                v97 = v95->f0x8_32;
            }
            if ((uint32_t)v97 != 0) {
                sub_141564c90(v4, v97, 0.0, 1.0f, 0, 0, 0);
            }
        }
    }
    v99 = (void *)a1 + 16;
    local_388 = *(uint128_t *)v99;
    v100 = *(uint128_t *)v38;
    local_398 = *(uint128_t *)a1;
    local_418 = v100;
    sub_1454f4db0(local_4d8, &local_398, &local_418, &local_388);
    if (((uint8_t)v35 & 4) == 0 && v94->f0x40_8 == 1 && local_524 != 0) {
        v101 = *(ptr_u *)&g_14a9b33c0;
        v102 = v101->f0x10_64 & v33;
        if (v102 >= v101->f0x18_32) {
            v102 = 0;
        }
        if (!((v33 >> 32) & 1)) {
            if ((*(uint32_u *)(v101->f0x20_64 + v102 * v101->f0x1c_32 + 136) & 8) == 0) {
                v103 = *(uint128_t *)v99;
                if (((uint8_t)v35 & 0x20) != 0) {
                    v104 = v47;
                } else {
                    v104 = v31->f0x48_8;
                }
                v105 = v_fmuladd32x4(v103, v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), *(uint128_u *)a1);
                v106 = *(uint128_t *)&local_4d8[32];
                if (v47 != 3) {
                    v107 = *(uint128_t *)local_4d8;
                    if (v47 == v104 || v47 == 4 || v47 == 2) {
                        v108 = *(uint128_t *)v38;
                        v109 = v_shuffle32x4(v_fmul32x4(v108, v103), 0, 0, 1, 2, 7);
                        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                        v111 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)));
                        if (0.707f > f32_max_x86(as_f32(as_u32(v111) ^ 0x80000000), v111) && (v112 = v_shuffle32x4(v_fmul32x4(v108, *(uint128_u *)((void *)a1 + 32)), 0, 0, 1, 2, 7), v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)), v114 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))), f32_max_x86(as_f32(as_u32(v114) ^ 0x80000000), v114) > 0.707f)) {
                            v115 = a1->f0x88_32;
                            v116 = a1->f0x90_32;
                            local_3a8 = v107;
                            local_3b8 = v106;
                            local_3c8 = v105;
                            sub_1439d1bc0(v31, local_524, a1->f0x7c_32, v48 * v43, v44 * v41, a1->f0x8c_32, local_498, v33, &local_3c8, &local_3b8, &local_3a8, (uint8_t)v35 & 1, v115, v116);
                        }
                    }
                } else {
                    v117 = *(uint128_t *)&local_4d8[16];
                    sub_140b6df90(local_1a8);
                    v118 = *(v256_u *)local_498;
                    v119 = *(v256_u *)&local_498[64];
                    v120 = *(v256_u *)&local_498[82];
                    *(uint64_u *)&local_2b8[184] = (((uint8_t)v35 & 2) != 0 ? (uint64_t)((uint32_t)(uint8_t)~(uint8_t)v35 & 1) : (uint64_t)((uint32_t)(uint8_t)v35 & 1) ^ 3) | (uint64_t)&g_14a9b4000;
                    *(uint64_u *)&local_2b8[192] = 0x1ffff00000002;
                    *(uint32_u *)&local_2b8[200] = 0x1ffff;
                    *(uint64_u *)&local_2b8[208] = 0xffffffff00000000;
                    v121 = local_524;
                    *(uint128_t *)local_2b8 = v105;
                    *(uint128_t *)&local_2b8[96] = v106;
                    *(uint128_t *)&local_2b8[64] = v117;
                    *(uint128_t *)&local_2b8[80] = 0;
                    *(uint32_u *)&local_2b8[216] = v121;
                    *(uint64_u *)&local_2b8[232] = v31->f0x2c_64;
                    *(uint64_u *)&local_2b8[240] = 0x3f80000000000000;
                    v122 = *(v256_u *)&local_498[32];
                    *(float_u *)&local_2b8[248] = v48 * v43;
                    *(uint32_u *)&local_2b8[252] = a1->f0x8c_32;
                    *(uint64_u *)&local_1a8[160] = 0;
                    *(uint64_u *)&local_2b8[256] = v33;
                    *(v256_u *)&local_1a8[82] = v120;
                    *(v256_u *)&local_1a8[64] = v119;
                    *(v256_u *)local_1a8 = v118;
                    *(v256_u *)&local_1a8[32] = v122;
                    v123 = *(uint16_u *)&local_498[114];
                    if (v123 <= 8963) {
                        v124 = ((uint64_t)v123 << 1) + (uint64_t)g_149e4a210;
                        *(uint16_u *)v124 = *(uint16_u *)v124 + 1;
                    }
                    v125 = (struct s_1400b2470_0 *)sub_144fab510();
                    v126 = *(uint16_u *)&local_1a8[114];
                    if (v126 > 8963) {
                        v127 = v123;
                    } else {
                        v128 = ((uint64_t)v126 << 1) + (uint64_t)g_149e4a210;
                        v129 = *(uint16_u *)v128;
                        *(uint16_u *)v128 = v129 - 1;
                        if (v129 != 1) {
                            v127 = v123;
                        } else {
                            sub_1400b2470(v125, v126);
                            v127 = *(uint16_u *)&local_498[114];
                        }
                    }
                    v130 = *(uint32_u *)&local_498[116];
                    *(uint16_u *)&local_1a8[114] = v127;
                    *(uint32_u *)&local_1a8[116] = v130;
                    *(uint128_u *)&local_1a8[132] = 0;
                    *(uint8_t *)&local_1a8[176] = *(uint8_t *)&local_1a8[176] & 0xc5;
                    sub_14105fdb0(local_2b8);
                    v131 = (struct s_1400b2470_0 *)sub_144fab510();
                    v132 = *(uint16_u *)&local_1a8[114];
                    if (v132 <= 8963) {
                        v133 = ((uint64_t)v132 << 1) + (uint64_t)g_149e4a210;
                        v134 = *(uint16_u *)v133;
                        *(uint16_u *)v133 = v134 - 1;
                        if (v134 == 1) {
                            sub_1400b2470(v131, v132);
                        }
                    }
                }
            }
        }
    }
    v135 = (struct s_1400b2470_0 *)sub_144fab510();
    v136 = *(uint16_u *)&local_498[114];
    if (v136 > 8963) {
        return;
    }
    v137 = ((uint64_t)v136 << 1) + (uint64_t)g_149e4a210;
    v138 = *(uint16_u *)v137;
    *(uint16_u *)v137 = v138 - 1;
    if (v138 != 1) {
        return;
    }
    sub_1400b2470(v135, v136);
    return;
}
