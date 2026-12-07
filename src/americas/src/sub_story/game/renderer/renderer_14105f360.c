#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14105f360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/system/system_14032aaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/frontend/frontend_14105fd30.h"
#include "americas/src/sub_story/game/frontend/frontend_14105fdb0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/system/system_1454ea160.h"

void sub_14105f360(struct s_14105f360_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v11, v12, v13, v14, v15, v17, v30, v31, v47, v66, v73, v79, v80, v82, v91, v100,
        v104, v111;
    uint128_t v2, v3, v4, v5, v7, v9, v10, v39, v40, v41, v42, v43, v44, v53, v54, v56, v57, v58, v59,
        v60, v61, v62, v74, v76, v77, v78, v106, v107, v108;
    struct s_14105f360_32 *v8;
    void *v16, *v35;
    float v18, v19, v23, v25, v26, v27, v45, v46, v51, v52, v55, v63, v64, v67, v70, v71, v72, v75, v81;
    struct s_14105f360_33 *v20;
    bool v21, v68, v92;
    uint32_t v22, v24, v29, v33, v49, v50, v65, v69, v88, v89, v95;
    uint8_t v28, v32, v34, v37, v38, v84, v86, v90, v93;
    int64_t v36;
    struct s_14105f360_34 *v48;
    struct s_14105f360_35 *v83;
    struct s_14105f360_36 *v85;
    struct s_14105f360_38 *v87;
    struct s_14105f360_37 *v94;
    v256_t v96, v97, v98;
    uint16_t v99, v101, v103, v105, v110, v112;
    struct s_1400b2470_0 *v102;
    struct s_1400b2470_0 *v109;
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
        return;
    }
    v15 = v8->f0x1c_32;
    v16 = (void *)v8->f0x20_64;
    local_328 = (uint64_t)v16;
    if ((*(uint32_u *)(v16 + v14 * v15 + 136) & 8) != 0) {
        return;
    }
    if (v13 >= local_320) {
        v17 = 0;
    } else {
        v17 = v13;
    }
    if (*(uint8_t *)(local_328 + v17 * v15 + 140) != 0) {
        return;
    }
    v18 = a1->f0x64_f32;
    v19 = a1->f0x178_f32;
    v20 = (struct s_14105f360_33 *)a1->f0x158_64;
    v21 = ((a1->f0x6e_8 | a1->f0x6d_8) & 1) != 0;
    if (v21) {
        if (v18 > 0.0f) {
            v22 = 5;
        } else {
            v22 = ((uint64_t)(v19 >= *(float_u *)&g_149e497e4) << 1) + 1;
        }
    } else if (v18 > 0.0f) {
        v22 = 4;
    } else if (v19 >= *(float_u *)&g_149e497e4) {
        v22 = 2;
    } else {
        v22 = 0;
    }
    v23 = a1->f0x60_f32;
    v24 = a1->f0x170_32;
    v25 = a1->f0x14c_f32;
    v26 = a1->f0x150_f32;
    v27 = a1->f0x17c_f32;
    v28 = v20->f0x20_8;
    v29 = a1->f0x10_32;
    v30 = a1->f0x138_64;
    v31 = a1->f0x140_64;
    v32 = a1->f0x148_8;
    v33 = a1->f0x16c_32;
    v34 = a1->f0x6c_8;
    v35 = (void *)a1->f0x160_64;
    v36 = a1->f0x168_32;
    local_35f = a1->f0x6b_8;
    v37 = a1->f0x174_8;
    local_34c = v29;
    local_330 = v30;
    local_318 = v31;
    local_35d = v32;
    local_35c = v33;
    local_35e = v37;
    if (v28 == 1) {
        v38 = a1->f0x6a_8;
        v39 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v3, v9), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42)), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) >= 0.0f) {
            if (v38 == 0) {
                return;
            }
        } else {
            if (v38 != 0) {
                return;
            }
            if (a1->f0x69_8 != 0) {
                return;
            }
        }
    }
    v45 = v25 * v20->f0x18_f32;
    v46 = v26 * v20->f0x1c_f32;
    v47 = v22;
    v48 = (struct s_14105f360_34 *)sub_14105fd30(v20->f0x0_32, v47, v36);
    if (v35 != NULL) {
        v49 = *(uint32_u *)v35;
        if (v49 != 0) {
            v48 = (struct s_14105f360_34 *)sub_14105fd30(v49, v47, v36);
        }
    }
    if (v48 == NULL) {
        return;
    }
    v50 = v48->f0x0_32;
    if (v50 == 0) {
        return;
    }
    v51 = v20->f0x4_f32 * 50.0f;
    if (v27 > v51 * v51 || v34 != 0) {
        return;
    }
    v52 = v48->f0x4_f32;
    if (!(v52 > 0.0f)) {
        return;
    }
    if (!(v45 > v52) && !(v46 > v48->f0xc_f32)) {
        if (!(*(float_u *)local_358 > 0.0f)) {
            return;
        }
    }
    v53 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)local_308), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
    if (0.5f > v55) {
        return;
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
    if (v21) {
        v64 = f32_fma(v63 * v63, 0.95f, 0.05f);
    } else {
        v64 = f32_fma(v63, 0.5f, 0.5f);
    }
    v65 = local_34c;
    v66 = local_330;
    local_358 = (uint64_t)v48;
    v67 = v23 * (v55 * v55) * v64 * v48->f0x14_f32;
    v68 = (v65 & 0xfffffffe) != 30;
    if (local_35e != 0) {
        v69 = local_35c;
        if ((((~v69 & 0xff00) == 0) | ((uint8_t)v69 == 255)) == 0) {
            v70 = (float)(int32_t)((v69 >> 16) & 0xff) * 0.003921569f;
            if (!f32_lessgreater(v70, 255.0f)) {
                if (!f32_unordered(v70, 255.0f)) {
                    local_35c = (v69 & 0xff000000) | (v48->f0x1c_32 & 0xffffff);
                }
            }
        } else {
            local_35c = (v69 & 0xff000000) | (v48->f0x1c_32 & 0xffffff);
        }
    } else {
        if (!(v45 > v52)) {
            v71 = 0.0f;
        } else {
            v71 = as_f32((uint32_t)sub_144e8f130(v45, v52, v48->f0x8_32));
            v48 = (struct s_14105f360_34 *)local_358;
        }
        v72 = v48->f0xc_f32;
        v73 = local_310;
        if (v46 > v72) {
            v74 = sub_144e8f130(v46, v72, v48->f0x10_32);
            v48 = (struct s_14105f360_34 *)local_358;
        } else {
            v74 = 0;
        }
        v75 = f32_min_x86(1.0f, as_f32((uint32_t)v74) + v71);
        if ((v73 >> 50) & 1) {
            if (v13 >= local_320) {
                v13 = 0;
            }
            if (*(uint32_u *)(local_328 + v13 * v15 + 64) != 53) {
                v76 = 0x3f800000;
            } else {
                ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v76);
                v48 = (struct s_14105f360_34 *)local_358;
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v76);
            v48 = (struct s_14105f360_34 *)local_358;
        }
        v77 = sub_1454ea160(v76, (float)(int32_t)(uint32_t)v48->f0x20_8, (float)(int32_t)(uint32_t)v48->f0x22_8, 1);
        v78 = sub_1454ea160(v76, (float)(int32_t)(uint32_t)v48->f0x21_8, (float)(int32_t)(uint32_t)v48->f0x23_8, 1);
        v79 = *(uint64_u *)&g_14ab4e7c0;
        v80 = (uint64_t)(uint32_t)v79 * 0x5cdcfaa7 + (v79 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v80;
        v81 = (v51 - f32_sqrt(v27)) * 0.2f;
        local_35c = (f32_to_i32_trunc(v75 * as_f32((uint32_t)~(int32_t)-(int32_t)(v81 < 0.0f) & as_u32(f32_min_x86(1.0f, v81))) * f32_round_trunc(f32_fma((float)(int32_t)((uint32_t)v80 & 0x7fffff), (as_f32((uint32_t)v78) - as_f32((uint32_t)v77)) * 1.1920929e-7f, as_f32((uint32_t)v77)))) << 24) | (v48->f0x1c_32 & 0xffffff);
    }
    v82 = local_338;
    v83 = (struct s_14105f360_35 *)local_340;
    v84 = local_35f;
    v85 = (struct s_14105f360_36 *)local_348;
    *(uint64_u *)&local_2b8[196] = 0x1ffff0001ffff;
    *(uint64_u *)&local_2b8[208] = 0xffffffff00000000;
    *(uint32_u *)&local_2b8[216] = 0;
    *(uint32_u *)&local_2b8[252] = 0xffffffff;
    sub_140b6df90(local_1a8);
    *(uint64_u *)&local_2b8[184] = v82;
    *(uint32_u *)&local_2b8[192] = v68;
    if (v85 != NULL) {
        v86 = v85->f0x30_8;
        v87 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v86 << 3));
        v88 = (uint32_t)(((uint64_t)v85 - v87->f0x0_64) / v87->f0x8_32) & 0x1ffff;
        v89 = (((uint32_t)v86 & 0x1f) << 17) | v88 | ((*(uint32_u *)(v87->f0x28_64 + ((uint64_t)v88 << 2)) << 5) & 0xffc00000);
    } else {
        v89 = 0x1ffff;
    }
    v90 = local_35d;
    *(uint32_u *)&local_2b8[196] = v89;
    v91 = local_318;
    *(uint32_u *)&local_2b8[200] = 0x1ffff;
    *(uint64_u *)&local_2b8[208] = v91;
    v92 = v90 != 0;
    v93 = local_35e;
    v94 = (struct s_14105f360_37 *)local_358;
    *(uint128_t *)local_2b8 = *(uint128_t *)(v92 ? (uint64_t)&local_2d8 : (uint64_t)&local_2c8);
    *(uint128_t *)&local_2b8[96] = *(uint128_t *)(v92 ? (uint64_t)&local_2e8 : (uint64_t)local_308);
    *(v256_u *)&local_2b8[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2b8[216] = v50;
    if (v93 == 0) {
        v24 = v94->f0x24_32;
    }
    *(uint32_u *)&local_2b8[232] = v24;
    v95 = local_35c;
    *(uint64_u *)&local_2b8[236] = v94->f0x28_64;
    *(uint32_u *)&local_2b8[244] = 0x3f800000;
    *(float_u *)&local_2b8[248] = v67;
    *(uint32_u *)&local_2b8[252] = v95;
    *(uint64_u *)&local_1a8[160] = 0;
    *(uint64_u *)&local_2b8[256] = v66;
    v96 = *(v256_u *)v83;
    v97 = *(v256_u *)((void *)v83 + 32);
    v98 = *(v256_u *)((void *)v83 + 64);
    *(v256_u *)&local_1a8[82] = *(v256_u *)((void *)v83 + 82);
    *(v256_u *)&local_1a8[64] = v98;
    *(v256_u *)&local_1a8[32] = v97;
    *(v256_u *)local_1a8 = v96;
    if ((void *)local_1a8 != v83) {
        v99 = v83->f0x72_16;
        if (v99 < 8964) {
            v100 = ((uint64_t)v99 << 1) + (uint64_t)g_149e4a210;
            v101 = atomic_add16(v100, 1);
        }
        v102 = (struct s_1400b2470_0 *)sub_144fab510();
        v103 = *(uint16_u *)&local_1a8[114];
        if (v103 < 8964) {
            v104 = ((uint64_t)v103 << 1) + (uint64_t)g_149e4a210;
            v105 = atomic_add16(v104, 0xffff);
            if (v105 == 1) {
                sub_1400b2470(v102, v103);
            }
        }
        *(uint16_u *)&local_1a8[114] = v83->f0x72_16;
    }
    *(uint32_u *)&local_1a8[116] = v83->f0x74_32;
    *(uint128_u *)&local_1a8[132] = 0;
    *(uint8_t *)&local_1a8[176] = *(uint8_t *)&local_1a8[176] & 0xc5;
    if (v84 != 0) {
        v106 = *(uint128_t *)local_2b8;
        v107 = (uint128_t)as_u32(v23 * 0.255f);
        v108 = v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), *(uint128_u *)&local_308[16]);
        *(float_u *)&local_2b8[248] = *(float_u *)&local_2b8[248] * 0.5f;
        *(uint128_t *)local_2b8 = v_fadd32x4(v106, v108);
        sub_14105fdb0(local_2b8);
        *(uint64_u *)&local_2b8[184] = v82 + 1;
        *(uint128_t *)local_2b8 = v_fsub32x4(v106, v108);
    }
    sub_14105fdb0(local_2b8);
    v109 = (struct s_1400b2470_0 *)sub_144fab510();
    v110 = *(uint16_u *)&local_1a8[114];
    if (v110 <= 8963) {
        v111 = ((uint64_t)v110 << 1) + (uint64_t)g_149e4a210;
        v112 = atomic_add16(v111, 0xffff);
        if (v112 == 1) {
            sub_1400b2470(v109, v110);
        }
    }
    return;
}
