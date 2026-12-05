#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14105f360.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400583f0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400b2470.h"
#include "unsorted/1400c2400.h"
#include "unsorted/140104030.h"
#include "unsorted/1401bd830.h"
#include "unsorted/14032aaf0.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/14105fd30.h"
#include "unsorted/14105fdb0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144fab510.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1454ea160.h"

uint64_t sub_14105f360(struct s_14105f360_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v11, v12, v13, v14, v15, v18, v31, v32, v48, v66, v72, v77, v78, v80, v89, v98, v101,
        v107;
    uint128_t v2, v3, v4, v5, v7, v9, v10, v40, v41, v42, v43, v44, v45, v53, v54, v56, v57, v58, v59,
        v60, v61, v62, v73, v74, v75, v76, v103, v104, v105;
    struct s_14105f360_32 *v8;
    void *v16, *v36;
    uint32_t v17, v23, v25, v30, v34, v49, v50, v65, v68, v86, v87, v93;
    float v19, v20, v24, v26, v27, v28, v46, v47, v51, v52, v55, v63, v64, v67, v69, v70, v71, v79;
    struct s_14105f360_33 *v21;
    bool v22, v90;
    uint8_t v29, v33, v35, v38, v39, v82, v84, v88, v91;
    int64_t v37;
    struct s_14105f360_35 *v81;
    struct s_14105f360_36 *v83;
    struct s_14105f360_38 *v85;
    struct s_14105f360_37 *v92;
    v256_t v94, v95, v96;
    uint16_t v97, v100, v102, v106, v108;
    struct s_1400b2470_0 *v99;
    uint8_t local_35f;
    uint8_t local_35e;
    uint8_t local_35d;
    uint32_t local_35c;
    uint64_t local_358;
    uint32_t local_34c;
    uint64_t local_348;
    uint64_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[32];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[264];
    uint8_t local_1a8[177];

    v1 = a1->f0x0_64;
    v2 = *(uint128_t *)((void *)a1 + 224);
    v3 = *(uint128_t *)((void *)a1 + 144);
    v4 = *(uint128_t *)((void *)a1 + 160);
    v5 = *(uint128_t *)((void *)a1 + 32);
    local_340 = a2;
    local_338 = v1;
    local_358 = a1->f0x8_64;
    v6 = a1->f0xd0_64;
    local_2c8 = v2;
    v7 = *(uint128_t *)((void *)a1 + 240);
    local_348 = v6;
    v8 = *(ptr_u *)&g_14a9b33c0;
    *(uint128_t *)local_308 = v7;
    v9 = *(uint128_t *)((void *)a1 + 192);
    v10 = *(uint128_t *)((void *)a1 + 256);
    local_2d8 = *(uint128_t *)((void *)a1 + 272);
    local_2e8 = *(uint128_t *)((void *)a1 + 288);
    v11 = a1->f0x130_64;
    v12 = v8->f0x18_32;
    v13 = v8->f0x10_64 & v11;
    local_320 = v12;
    if (v13 >= v12) {
        v14 = 0;
    } else {
        v14 = v13;
    }
    local_310 = v11;
    if ((v11 >> 32) & 1) {
        return (uint64_t)v8;
    }
    v15 = v8->f0x1c_32;
    v16 = (void *)v8->f0x20_64;
    local_328 = (uint64_t)v16;
    v17 = *(uint32_u *)(v16 + v14 * v15 + 136) & 8;
    if (v17 != 0) {
        return v17;
    }
    if (v13 >= local_320) {
        v18 = 0;
    } else {
        v18 = v13;
    }
    v8 = (struct s_14105f360_32 *)(v18 * v15);
    if (*(uint8_t *)((void *)v8 + local_328 + 140) != 0) {
        return (uint64_t)v8;
    }
    v19 = a1->f0x64_f32;
    v20 = a1->f0x178_f32;
    v21 = (struct s_14105f360_33 *)a1->f0x158_64;
    v22 = ((a1->f0x6e_8 | a1->f0x6d_8) & 1) != 0;
    if (v22) {
        if (v19 > 0.0f) {
            v23 = 5;
        } else {
            v23 = ((uint64_t)(v20 >= *(float_u *)&g_149e497e4) << 1) + 1;
        }
    } else if (v19 > 0.0f) {
        v23 = 4;
    } else if (v20 >= *(float_u *)&g_149e497e4) {
        v23 = 2;
    } else {
        v23 = 0;
    }
    v24 = a1->f0x60_f32;
    v25 = a1->f0x170_32;
    v26 = a1->f0x14c_f32;
    v27 = a1->f0x150_f32;
    v28 = a1->f0x17c_f32;
    v29 = v21->f0x20_8;
    v30 = a1->f0x10_32;
    v31 = a1->f0x138_64;
    v32 = a1->f0x140_64;
    v33 = a1->f0x148_8;
    v34 = a1->f0x16c_32;
    v35 = a1->f0x6c_8;
    v36 = (void *)a1->f0x160_64;
    v37 = a1->f0x168_32;
    local_35f = a1->f0x6b_8;
    v38 = a1->f0x174_8;
    local_34c = v30;
    local_330 = v31;
    local_318 = v32;
    local_35d = v33;
    local_35c = v34;
    local_35e = v38;
    if (v29 == 1) {
        v39 = a1->f0x6a_8;
        v8 = (struct s_14105f360_32 *)(((uint64_t)v30 & 0xffffffffffffff00) | v39);
        v40 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v3, v9), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) >= 0.0f) {
            if (v39 == 0) {
                return (uint64_t)v8;
            }
        } else {
            if (v39 != 0) {
                return (uint64_t)v8;
            }
            if (a1->f0x69_8 != 0) {
                return (uint64_t)v8;
            }
        }
    }
    v46 = v26 * v21->f0x18_f32;
    v47 = v27 * v21->f0x1c_f32;
    v48 = v23;
    v8 = (struct s_14105f360_32 *)sub_14105fd30(v21->f0x0_32, v48, v37);
    if (v36 != NULL) {
        v49 = *(uint32_u *)v36;
        if (v49 != 0) {
            v8 = (struct s_14105f360_32 *)sub_14105fd30(v49, v48, v37);
        }
    }
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v50 = *(uint32_u *)v8;
    if (v50 == 0) {
        return (uint64_t)v8;
    }
    v51 = v21->f0x4_f32 * 50.0f;
    if (v28 > v51 * v51 || v35 != 0) {
        return (uint64_t)v8;
    }
    v52 = *(float_u *)((void *)v8 + 4);
    if (!(v52 > 0.0f)) {
        return (uint64_t)v8;
    }
    if (!(v46 > v52) && !(v47 > *(float_u *)((void *)v8 + 12))) {
        if (!(*(float_u *)local_358 > 0.0f)) {
            return (uint64_t)v8;
        }
    }
    v53 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)local_308), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
    if (0.5f > v55) {
        return (uint64_t)v8;
    }
    *(uint128_t *)&local_308[16] = v5;
    v56 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = rsqrtps(v58);
    v60 = v_shuffle32x4(v_fmul32x4(v3, v_fcmp_olt32x4(0, v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v10)), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = f32_max_x86(as_f32((uint32_t)(v62 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v62));
    if (v22) {
        v64 = f32_fma(v63 * v63, 0.95f, 0.05f);
    } else {
        v64 = f32_fma(v63, 0.5f, 0.5f);
    }
    v65 = local_34c;
    v66 = local_330;
    local_358 = (uint64_t)v8;
    v67 = v24 * (v55 * v55) * v64 * *(float_u *)((void *)v8 + 20);
    if (local_35e != 0) {
        v68 = local_35c;
        if ((((~v68 & 0xff00) == 0) | ((uint8_t)v68 == 255)) == 0) {
            v69 = (float)(int32_t)((v68 >> 16) & 0xff) * 0.003921569f;
            if (!f32_lessgreater(v69, 255.0f)) {
                if (!f32_unordered(v69, 255.0f)) {
                    local_35c = (v68 & 0xff000000) | (v8->f0x1c_32 & 0xffffff);
                }
            }
        } else {
            local_35c = (v68 & 0xff000000) | (v8->f0x1c_32 & 0xffffff);
        }
    } else {
        if (!(v46 > v52)) {
            v70 = 0.0f;
        } else {
            v70 = as_f32((uint32_t)sub_144e8f130(v46, v52, *(uint32_u *)((void *)v8 + 8)));
            v8 = (struct s_14105f360_32 *)local_358;
        }
        v71 = *(float_u *)((void *)v8 + 12);
        v72 = local_310;
        if (v47 > v71) {
            v73 = sub_144e8f130(v47, v71, *(uint32_u *)&v8->f0x10_64);
            v8 = (struct s_14105f360_32 *)local_358;
        } else {
            v73 = 0;
        }
        if ((v72 >> 50) & 1) {
            if (v13 >= local_320) {
                v13 = 0;
            }
            if (*(uint32_u *)(local_328 + v13 * v15 + 64) != 53) {
                v74 = 0x3f800000;
            } else {
                ((uint32_t (*)(FD_ANYARGS))sub_1450cd320)(  &v74);
                v8 = (struct s_14105f360_32 *)local_358;
            }
        } else {
            ((uint32_t (*)(FD_ANYARGS))sub_1450cd320)(  &v74);
            v8 = (struct s_14105f360_32 *)local_358;
        }
        v75 = sub_1454ea160(v74, (float)(int32_t)(uint32_t)*(uint8_t *)&v8->f0x20_64, (float)(int32_t)(uint32_t)*(uint8_t *)((void *)v8 + 34), 1);
        v76 = sub_1454ea160(v74, (float)(int32_t)(uint32_t)*(uint8_t *)((void *)v8 + 33), (float)(int32_t)(uint32_t)*(uint8_t *)((void *)v8 + 35), 1);
        v77 = *(uint64_u *)&g_14ab4e7c0;
        v78 = (uint64_t)(uint32_t)v77 * 0x5cdcfaa7 + (v77 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v78;
        v79 = (v51 - f32_sqrt(v28)) * 0.2f;
        local_35c = (f32_to_i32_trunc(f32_min_x86(1.0f, as_f32((uint32_t)v73) + v70) * as_f32((uint32_t)~(int32_t)-(int32_t)(v79 < 0.0f) & as_u32(f32_min_x86(1.0f, v79))) * f32_round_trunc(f32_fma((float)(int32_t)((uint32_t)v78 & 0x7fffff), (as_f32((uint32_t)v76) - as_f32((uint32_t)v75)) * 1.1920929e-7f, as_f32((uint32_t)v75)))) << 24) | (v8->f0x1c_32 & 0xffffff);
    }
    v80 = local_338;
    v81 = (struct s_14105f360_35 *)local_340;
    v82 = local_35f;
    v83 = (struct s_14105f360_36 *)local_348;
    *(uint64_u *)&local_2b8[196] = 0x1ffff0001ffff;
    *(uint64_u *)&local_2b8[208] = 0xffffffff00000000;
    *(uint32_u *)&local_2b8[216] = 0;
    *(uint32_u *)&local_2b8[252] = 0xffffffff;
    sub_140b6df90(local_1a8);
    *(uint64_u *)&local_2b8[184] = v80;
    *(uint32_u *)&local_2b8[192] = (v65 & 0xfffffffe) != 30;
    if (v83 != NULL) {
        v84 = v83->f0x30_8;
        v85 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v84 << 3));
        v86 = (uint32_t)(((uint64_t)v83 - v85->f0x0_64) / v85->f0x8_32) & 0x1ffff;
        v87 = (((uint32_t)v84 & 0x1f) << 17) | v86 | ((*(uint32_u *)(v85->f0x28_64 + ((uint64_t)v86 << 2)) << 5) & 0xffc00000);
    } else {
        v87 = 0x1ffff;
    }
    v88 = local_35d;
    *(uint32_u *)&local_2b8[196] = v87;
    v89 = local_318;
    *(uint32_u *)&local_2b8[200] = 0x1ffff;
    *(uint64_u *)&local_2b8[208] = v89;
    v90 = v88 != 0;
    v91 = local_35e;
    v92 = (struct s_14105f360_37 *)local_358;
    *(uint128_t *)local_2b8 = *(uint128_t *)(v90 ? (uint64_t)&local_2d8 : (uint64_t)&local_2c8);
    *(uint128_t *)&local_2b8[96] = *(uint128_t *)(v90 ? (uint64_t)&local_2e8 : (uint64_t)local_308);
    *(v256_u *)&local_2b8[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2b8[216] = v50;
    if (v91 == 0) {
        v25 = v92->f0x24_32;
    }
    *(uint32_u *)&local_2b8[232] = v25;
    v93 = local_35c;
    *(uint64_u *)&local_2b8[236] = v92->f0x28_64;
    *(uint32_u *)&local_2b8[244] = 0x3f800000;
    *(float_u *)&local_2b8[248] = v67;
    *(uint32_u *)&local_2b8[252] = v93;
    *(uint64_u *)&local_1a8[160] = 0;
    *(uint64_u *)&local_2b8[256] = v66;
    v94 = *(v256_u *)v81;
    v95 = *(v256_u *)((void *)v81 + 32);
    v96 = *(v256_u *)((void *)v81 + 64);
    *(v256_u *)&local_1a8[82] = *(v256_u *)((void *)v81 + 82);
    *(v256_u *)&local_1a8[64] = v96;
    *(v256_u *)&local_1a8[32] = v95;
    *(v256_u *)local_1a8 = v94;
    if ((void *)local_1a8 != v81) {
        v97 = v81->f0x72_16;
        if (v97 < 8964) {
            v98 = ((uint64_t)v97 << 1) + (uint64_t)g_149e4a210;
            *(uint16_u *)v98 = *(uint16_u *)v98 + 1;
        }
        v99 = (struct s_1400b2470_0 *)sub_144fab510();
        v100 = *(uint16_u *)&local_1a8[114];
        if (v100 < 8964) {
            v101 = ((uint64_t)v100 << 1) + (uint64_t)g_149e4a210;
            v102 = *(uint16_u *)v101;
            *(uint16_u *)v101 = v102 - 1;
            if (v102 == 1) {
                sub_1400b2470(v99, v100);
            }
        }
        *(uint16_u *)&local_1a8[114] = v81->f0x72_16;
    }
    *(uint32_u *)&local_1a8[116] = v81->f0x74_32;
    *(uint128_u *)&local_1a8[132] = 0;
    *(uint8_t *)&local_1a8[176] = *(uint8_t *)&local_1a8[176] & 0xc5;
    if (v82 != 0) {
        v103 = *(uint128_t *)local_2b8;
        v104 = (uint128_t)as_u32(v24 * 0.255f);
        v105 = v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), *(uint128_u *)&local_308[16]);
        *(float_u *)&local_2b8[248] = *(float_u *)&local_2b8[248] * 0.5f;
        *(uint128_t *)local_2b8 = v_fadd32x4(v103, v105);
        sub_14105fdb0(local_2b8);
        *(uint64_u *)&local_2b8[184] = v80 + 1;
        *(uint128_t *)local_2b8 = v_fsub32x4(v103, v105);
    }
    sub_14105fdb0(local_2b8);
    v8 = (struct s_14105f360_32 *)sub_144fab510();
    v106 = *(uint16_u *)&local_1a8[114];
    if (v106 <= 8963) {
        v107 = ((uint64_t)v106 << 1) + (uint64_t)g_149e4a210;
        v108 = *(uint16_u *)v107;
        *(uint16_u *)v107 = v108 - 1;
        if (v108 == 1) {
            v8 = (struct s_14105f360_32 *)sub_1400b2470(v8, v106);
        }
    }
    return (uint64_t)v8;
}
