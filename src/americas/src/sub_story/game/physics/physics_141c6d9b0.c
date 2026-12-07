#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c6d9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/audio/audio_1412b75c0.h"
#include "americas/src/sub_story/game/animation/animation_14164fe90.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c70.h"
#include "americas/src/sub_story/game/audio/audio_141a3ae60.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db220.h"
#include "americas/src/sub_story/game/script/script_145945400.h"
#include "americas/src/sub_story/game/script/script_145945420.h"
#include "americas/src/sub_story/game/script/script_145945560.h"
#include "americas/src/sub_story/game/script/script_145945660.h"
#include "americas/src/sub_story/game/script/script_145945e90.h"

void sub_141c6d9b0(void *a1, void *a2, struct s_141c6d9b0_2 *a3, struct s_141c6d9b0_3 *a4, uint64_t a5)
{
    uint128_t v1, v4, v6, v7, v8, v9, v10, v12, v20, v21, v29, v30, v31, v32, v33, v34, v35, v36, v38,
        v39, v40, v41, v42, v43, v47, v48, v49, v55, v56, v57, v58, v59, v60, v61, v67, v68, v77, v78,
        v79, v84, v92, v93, v94, v96, v98;
    int32_t v2, v15, v52, v53, v63, v71, v87, v88, v89, v99, v105;
    void *v3, *v11, *v14, *v17, *v27, *v54, *v62, *v66, *v69, *v73, *v75, *v80, *v104, *v113;
    uint16_t v5, v37;
    struct s_141c6d9b0_34 *v13;
    v256_t v16, v18, v19, v100, v101, v103, v106, v107, v108, v109, v110, v111, v112;
    uint64_t v22, v24, v25, v26, v28, v46, v83, v86, v102;
    float v23, v44, v50, v51, v90, v91, v95;
    struct s_1412b75c0_0 *v45;
    uint8_t v64, v65, v70, v72, v74, v81, v82, v85;
    struct s_141c6d9b0_37 *v76;
    struct s_140d61400_0 *v97;
    uint8_t local_599;
    uint8_t local_598;
    uint8_t local_597;
    uint8_t local_596;
    uint8_t local_595[3];
    uint8_t local_592;
    uint8_t local_591[21];
    uint8_t local_57c[36];
    uint8_t local_558[48];
    uint8_t local_528[16];
    uint8_t local_518[112];
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[112];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[8];
    uint8_t local_2a8[448];

    v1 = *(uint128_t *)(a2 + 32);
    *(ptr_u *)&local_591[9] = a1;
    *(ptr_u *)&local_591[1] = a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return;
    }
    v2 = a4->f0x10_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a3 + 48;
    v4 = v_fsub32x4(v1, *(uint128_u *)v3);
    v5 = *(uint16_u *)(*(uint64_u *)&local_591[1] + 80);
    v6 = v_fmul32x4(v4, v4);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    if (((uint8_t)v5 & 8) == 0) {
        if (as_f32((uint32_t)v10) > *(float_u *)(g_149aa33bc + ((uint64_t)(((uint32_t)v5 & 2) >> 1) << 2))) {
            return;
        }
    }
    v11 = *(ptr_u *)&local_591[9];
    *(uint128_t *)&local_57c[4] = v10;
    local_4a8 = 0;
    *(uint128_t *)local_528 = 0;
    *(uint8_t *)local_595 = 0;
    sub_1457db220(*(uint32_u *)(*(uint64_u *)v11 + 156), &local_4a8, local_528, local_595);
    v12 = sub_145945400(a3->f0x38_32);
    v13 = *(ptr_u *)&local_591[1];
    *(uint32_u *)&local_591[17] = v12;
    if (__builtin_expect(!!((v13->f0x50_8 & 0x20) != 0), 0)) {
        *(uint64_u *)&local_558[24] = sub_14026a8d0(*(uint64_u *)*(uint64_u *)&local_591[9], 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    } else {
        *(uint64_u *)&local_558[24] = 0;
    }
    v14 = *(ptr_u *)&local_591[1];
    v15 = *(uint128_t *)&local_57c[4];
    local_599 = 1;
    *(uint64_u *)&local_57c[28] = v2;
    *(uint64_u *)local_2b8 = 4;
    v16 = *(v256_u *)v14;
    v17 = v14 + 32;
    v18 = *(v256_u *)v17;
    v19 = *(v256_u *)(v14 + 64);
    *(v256_u *)&local_518[80] = *(v256_u *)(v14 + 80);
    *(v256_u *)local_518 = v16;
    *(v256_u *)&local_518[64] = v19;
    *(v256_u *)&local_518[32] = v18;
    v20 = *(uint128_t *)v17;
    *(uint128_t *)local_558 = 0;
    *(uint128_t *)&local_558[32] = 0;
    *(uint32_u *)local_57c = 0;
    v21 = 0;
    v22 = 0;
    v23 = as_f32(v15);
    v24 = 0;
    v25 = 0;
    v26 = v2;
    for (;;) {
        v27 = (void *)a4->f0x0_64;
        v28 = a4->f0x8_64 + v22;
        v29 = *(uint128_t *)(v27 + 48);
        v30 = *(uint128_t *)(v27 + 96);
        v31 = *(uint32_u *)(v28 + 48);
        v32 = *(uint128_t *)(v27 + 64);
        v33 = *(uint32_u *)(v28 + 56);
        v34 = *(uint128_t *)(v27 + 80);
        v35 = *(uint32_u *)(v28 + 44);
        v36 = *(uint32_u *)(v28 + 52);
        v37 = *(uint16_u *)(v28 + 60);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v28 + 62),   &v38);
        v39 = (uint32_t)v38;
        v40 = v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v30)));
        v41 = v_fsub32x4(v40, *(uint128_u *)v3);
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = as_f32(rsqrtss((uint32_t)v43));
        if (__builtin_expect(!!(*(float_u *)&g_149aa33b8 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v43)), 0, 32) & insert128(v43, as_u32(f32_fma(f32_fma(v44 * v44 * as_f32((uint32_t)v43), -0.5f, 0.5f), v44, v44) * as_f32((uint32_t)v43)), 0, 32))) - v23), 0)) {
            if ((*(uint8_t *)(*(uint64_u *)&local_591[1] + 80) & 0x20) == 0) goto continue_b19;
            v45 = *(ptr_u *)&local_558[24];
            *(uint64_u *)&local_57c[20] = v24;
            local_2c8 = v40;
            v46 = sub_14385eb90(v45, &local_2c8);
            v24 = *(uint64_u *)&local_57c[20];
            v23 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
            if ((uint8_t)v46 != 0) goto continue_b19;
        }
        __unknown("unlifted vcvtph2ps",   v37,   &v47);
        v48 = (uint32_t)v47;
        v49 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v34, v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v32, v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v29, v30)));
        v50 = as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2));
        v51 = as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2));
        if (!(as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2)) > f32_min_x86(v51, v50))) {
            v53 = *(uint32_u *)(v28 + 32);
        } else {
            if (v50 > v51) {
                v20 = v49;
            } else {
                v20 = v40;
            }
            if (1e-6f > v51 - v50) {
                v20 = v_fmul32x4(v_fadd32x4(v40, v49), u128(0x3f0000003f000000, 0x3f0000003f000000));
            }
            v52 = *(uint32_u *)(v28 + 32);
            local_599 = v52 != 0;
            v53 = v52;
        }
        if (v53 == 0) goto continue_b19;
        v54 = (void *)(*(uint64_u *)a5 + v22);
        if ((uint8_t)sub_141900c70(*(uint64_u *)&local_591[9], v54) == 0) {
            v23 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
        } else {
            local_596 = 0;
            local_597 = 0;
            local_598 = 0;
            *(uint128_t *)local_398 = 0;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) == 0 || (v55 = v_fsub32x4(v49, v21), v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7), v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) > 1e-6f))), 0)) {
                v58 = 0;
                v59 = 0;
            } else {
                v60 = *(uint128_t *)local_558;
                local_3b8 = v49;
                local_3c8 = v21;
                local_3a8 = v60;
                if ((uint8_t)sub_141c6e690(&local_3c8, &local_3b8, a4, (uint32_t)v25, &local_3a8) != 0) {
                    v61 = *(uint128_t *)local_528;
                    v62 = *(ptr_u *)&local_591[1];
                    local_3d8 = v49;
                    local_3e8 = v21;
                    v63 = *(uint32_u *)&local_591[17];
                    v64 = *(uint8_t *)local_595;
                    local_3f8 = v61;
                    local_408 = local_4a8;
                    v65 = local_599 & 1;
                    v66 = *(ptr_u *)&local_591[9];
                    local_418 = *(uint128_t *)v62;
                    sub_145945660(v66, local_398, &local_418, &local_408, &local_3f8, &local_3e8, &local_3d8, (uint32_t)(v20 >> 64), v63, v64, &local_596, &local_597, &local_598, v65);
                    v58 = *(uint128_t *)local_398;
                    v59 = v49;
                } else {
                    v58 = 0;
                    v59 = 0;
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v58)) & 7) != 0) {
                v23 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
            } else {
                v67 = *(uint128_t *)local_558;
                local_438 = v40;
                local_448 = v49;
                local_428 = v67;
                if ((uint8_t)sub_141c6e690(&local_448, &local_438, a4, (uint32_t)v25, &local_428) != 0) {
                    v68 = *(uint128_t *)local_528;
                    v69 = *(ptr_u *)&local_591[1];
                    v70 = local_599;
                    v72 = *(uint8_t *)local_595;
                    v71 = *(uint32_u *)&local_591[17];
                    local_2d8 = v40;
                    local_2e8 = v49;
                    local_2f8 = v68;
                    local_308 = local_4a8;
                    v73 = *(ptr_u *)&local_591[9];
                    local_318 = *(uint128_t *)v69;
                    sub_145945660(v73, local_398, &local_318, &local_308, &local_2f8, &local_2e8, &local_2d8, (uint32_t)(v20 >> 64), v71, v72, &local_596, &local_597, &local_598, v70 & 1);
                    v59 = v40;
                    v23 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
                } else {
                    v23 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_558[32])) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_398)) & 7) == 0) goto continue_b19;
            }
            v74 = local_597;
            *(uint8_t *)&local_57c[20] = v74;
            if (__builtin_expect(!!(v74 == 1), 1)) {
                if ((*(uint8_t *)(v54 + 31) & 2) != 0) {
                    v26 = *(uint64_u *)&local_57c[28];
                    v23 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
                    goto continue_b19;
                }
                v75 = v54 + 32;
                if (sub_140aaaec0(*(uint32_u *)v75) != 0) {
                    if ((*(uint8_t *)(sub_140aaaec0(*(uint32_u *)v75) + 178) & 0x10) != 0) {
                        v26 = *(uint64_u *)&local_57c[28];
                        v23 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
                        goto continue_b19;
                    }
                }
                v76 = (struct s_141c6d9b0_37 *)sub_140aaaec0(*(uint32_u *)v75);
                if (v76 != NULL && v76->f0x30_8 == 2) {
                    if ((uint8_t)sub_144e24560(v76->f0x20_64, v76->f0xfa_8) != 0) {
                        if ((uint8_t)sub_14164fe90(2, v76->f0x9c_32) != 0) {
                            v26 = *(uint64_u *)&local_57c[28];
                            v23 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
                            goto continue_b19;
                        }
                    }
                }
            }
            if ((uint32_t)v24 != 0) {
                v77 = v_fsub32x4(*(uint128_t *)(local_2a8 + (uint64_t)(uint32_t)(v24 - 1) * 112 + 48), v59);
                v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                if (0.64000005f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)))) {
                    v26 = *(uint64_u *)&local_57c[28];
                    v23 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
                    goto continue_b19;
                }
            }
            v80 = v54 + 32;
            v81 = local_598;
            v82 = local_596;
            v83 = sub_140aaaec0(*(uint32_u *)v80);
            v84 = *(uint128_t *)local_398;
            v85 = *(uint8_t *)&local_57c[20];
            local_458 = v20;
            local_478 = v59;
            *(uint8_t *)&local_595[2] = v81;
            *(uint8_t *)&local_595[1] = v82;
            local_468 = v84;
            sub_145945560(local_518, local_558, local_57c, local_591, &local_592, &local_478, &local_468, &local_458, v83, v82, v85, v81);
            if (*(uint8_t *)local_591 != 0) {
                *(uint128_t *)&local_558[32] = *(uint128_t *)local_398;
            }
            v26 = *(uint64_u *)&local_57c[28];
            if (local_592 != 0) {
                v23 = as_f32((uint32_t)*(uint128_t *)&local_57c[4]);
            } else {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_558)) & 7) == 0) {
                    *(uint128_t *)&local_518[64] = v20;
                    *(uint128_t *)&local_518[48] = v59;
                    v86 = sub_140aaaec0(*(uint32_u *)v80);
                    v87 = *(uint8_t *)&local_595[2];
                    *(uint64_u *)&local_518[88] = v86;
                    *(uint16_u *)&local_518[80] = (uint32_t)((v87 << 11) + ((uint64_t)*(uint8_t *)&local_57c[20] << 2)) | ((uint32_t)*(uint8_t *)&local_595[1] << 6) | (*(uint32_u *)&local_518[80] & 0xfffff7bb);
                }
                local_498 = *(uint128_t *)&local_558[32];
                sub_145945420(&local_488, a3, local_518, &local_498, *(uint32_u *)(v54 + 12), *(uint32_u *)(v54 + 28));
                v88 = *(uint32_u *)local_528;
                v89 = *(uint32_u *)&local_528[4];
                *(uint128_t *)&local_518[16] = local_488;
                *(uint8_t *)&local_518[80] = *(uint8_t *)&local_518[80] | 9;
                v90 = *(float_u *)&local_518[56];
                v91 = *(float_u *)&local_518[8];
                v92 = v_fsub32x4(*(uint128_t *)&local_518[48], *(uint128_u *)local_518);
                v93 = v_fmul32x4(v92, v92);
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v95 = as_f32(rsqrtss((uint32_t)v94));
                v96 = sub_141a3bd50(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v94)), 0, 32) & insert128(v94, as_u32(f32_fma(f32_fma(v95 * v95 * as_f32((uint32_t)v94), -0.5f, 0.5f), v95, v95) * as_f32((uint32_t)v94)), 0, 32), v88, v89);
                v97 = *(ptr_u *)*(uint64_u *)&local_591[9];
                ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v97,   &v98);
                v99 = (uint32_t)v24 + 1;
                *(float_u *)&local_518[96] = f32_max_x86(0.0f, v90 - (as_f32((uint32_t)v96) + (v91 + as_f32((uint32_t)v98))));
                v100 = *(v256_u *)local_518;
                v101 = *(v256_u *)&local_518[64];
                v102 = (uint64_t)local_2a8 + (uint64_t)(uint32_t)v24 * 112;
                *(v256_u *)(v102 + 32) = *(v256_u *)&local_518[32];
                v103 = *(v256_u *)&local_518[80];
                *(v256_u *)(v102 + 64) = v101;
                *(v256_u *)v102 = v100;
                *(v256_u *)(v102 + 80) = v103;
                if (v99 > 3) {
                    *(uint32_u *)&local_2b8[4] = v99;
                    break;
                }
                v104 = *(ptr_u *)&local_591[1];
                v105 = *(uint128_t *)&local_57c[4];
                v106 = *(v256_u *)v104;
                v107 = *(v256_u *)(v104 + 32);
                v108 = *(v256_u *)(v104 + 64);
                v109 = *(v256_u *)(v104 + 80);
                *(uint32_u *)local_57c = 0;
                *(v256_u *)&local_518[32] = v107;
                *(v256_u *)local_518 = v106;
                *(v256_u *)&local_518[80] = v109;
                *(v256_u *)&local_518[64] = v108;
                *(uint128_t *)&local_558[32] = 0;
                *(uint128_t *)local_558 = 0;
                v23 = as_f32(v105);
                v24 = v99;
            }
        }
    continue_b19:
        v25 = v25 + 1;
        if (v26 == v25) {
            *(uint32_u *)&local_2b8[4] = v24;
            if (__builtin_expect(!!((uint32_t)v24 != 0), 0)) {
                v97 = *(ptr_u *)*(uint64_u *)&local_591[9];
                break;
            }
            return;
        }
        v21 = v40;
        v22 = v22 + 64;
    }
    local_328 = *(uint128_t *)((void *)v97 + 112);
    sub_145945e90(&local_328, local_398, local_2b8);
    v110 = *(v256_u *)local_398;
    v111 = *(v256_u *)&local_398[32];
    v112 = *(v256_u *)&local_398[64];
    v113 = *(ptr_u *)&local_591[1];
    *(v256_u *)(v113 + 80) = *(v256_u *)&local_398[80];
    *(v256_u *)(v113 + 64) = v112;
    *(v256_u *)(v113 + 32) = v111;
    *(v256_u *)v113 = v110;
    return;
}

int32_t sub_141c6e690(void *a1, void *a2, struct s_141a3b770_2 *a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1, v2, v4;
    uint64_t v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a5;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0), 0)) {
        local_48 = v2;
        local_38 = v1;
        v3 = sub_1440de1f0(&local_38, &local_48);
    } else {
        v4 = *(uint128_t *)a1;
        local_68 = v1;
        local_58 = v4;
        if (__builtin_expect(!!((uint8_t)sub_141a3b720(&local_58, &local_68, 0.6f) != 0), 0)) {
            local_78 = v1;
            v3 = sub_141a3b770(&local_78, a4, a3);
        } else {
            v3 = 0;
        }
    }
    return v3;
}
