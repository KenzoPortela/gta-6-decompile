#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454a93e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8ce10.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80e00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80e30.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81020.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81110.h"
#include "americas/src/sub_story/game/network/network_141666420.h"
#include "americas/src/sub_story/game/task/ai_143bb6d20.h"
#include "americas/src/sub_story/game/task/ai_143bdc540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/audio/audio_1451d82e0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145337d80.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int8_t sub_1454a93e0(void)
{
    uint32_t v1, v4, v5, v6, v9, v13, v21, v22, v23, v35, v41, v43, v50, v63, v84, v87, v99, v120, v128;
    uint64_t v2, v18, v20, v24, v25, v29, v30, v33, v48, v52, v53, v54, v56, v57, v58, v59, v60, v61,
        v62, v66, v68, v78, v80, v81, v111, v112, v114, v116, v117, v118, v119, v121, v123, v127, v133,
        v134;
    struct s_1454a93e0_32 *v3;
    void *v7, *v27, *v28, *v32, *v36, *v55, *v65, *v67, *v74, *v85, *v90, *v98, *v100, *v101, *v105, *v109,
        *v113, *v115, *v125, *v131;
    struct s_1454a93e0_33 *v8;
    struct s_1454a93e0_34 *v10;
    struct s_1454a93e0_35 *v11;
    uint128_t v12, v14, v15, v16, v37, v38, v39, v44, v45, v46, v69, v75, v76, v82, v92, v94, v95, v96,
        v97;
    uint8_t v17, v31, v72, v91, v130;
    int32_t v19;
    uint16_t v26, v64, v122, v129;
    float v34, v40, v47, v51, v70, v71, v73, v77, v88, v89;
    struct s_1454a93e0_43 *v42;
    struct s_140c80e30_0 *v49;
    struct s_140c80e30_0 *v79;
    struct s_140c80e30_0 *v83;
    struct s_140c80e30_0 *v86;
    struct s_1454a93e0_37 *v93;
    v256_t v102, v103, v104, v106, v107, v108;
    struct s_1454a93e0_39 *v110;
    struct s_1454a93e0_40 *v124, *v126;
    struct s_1454a93e0_42 *v132;
    uint32_t local_f6c;
    uint64_t local_f68;
    uint64_t local_f60;
    uint8_t local_f58[32];
    uint8_t local_f38[32];
    uint8_t local_f18[48];
    uint8_t local_ee8[16];
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint8_t local_e68[40];
    uint8_t local_e40[1024];
    uint8_t local_a40[96];
    uint8_t local_9c8[400];
    uint8_t local_838[572];
    uint8_t local_5f8[40];
    uint8_t local_5d0[1024];
    uint8_t local_1d0[120];
    uint8_t local_158[112];

    v1 = *(uint32_u *)&g_14929c120;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7 + (uint32_t)v2 * v3->f0x8_32;
    v9 = v8->f0x9c_32;
    v10 = (struct s_1454a93e0_34 *)sub_1451041c0(*(uint8_t *)((void *)v8 + 48), v9);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_1454a93e0_35 *)VCALL(v10, 6)(v10, v9, v5, v6);
    v12 = *(uint128_u *)g_14929c158;
    v13 = *(uint32_u *)&g_14929c1f8;
    v14 = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
    v15 = v_eq32x4(v14, *(uint128_u *)g_14929c400);
    v16 = v_eq32x4(v14, *(uint128_u *)&g_14929c410);
    local_f60 = (uint64_t)v8;
    local_f68 = (uint64_t)v10;
    *(ptr_u *)&local_f38[24] = v11;
    v17 = movemask32x4(v16) ^ 0xf;
    if ((((*(uint32_u *)&g_14929c270 == 4) & (v17 >> 3)) | (((v17 >> 2) & (*(uint32_u *)&g_14929c248 == 4)) + (uint32_t)((v17 >> 1) & (*(uint32_u *)&g_14929c220 == 4)) + ((v13 == 4) & v17) + popcnt32(movemask32x4(~v15 & v_eq32x4(insert128(insert128(insert128(v12, *(uint32_u *)&g_14929c180, 32, 32), *(uint32_u *)&g_14929c1a8, 64, 32), *(uint32_u *)&g_14929c1d0, 96, 32), u128(0x400000004, 0x400000004)))))) != 0) {
        v18 = 0;
        v19 = 0xffffffff;
        do {
            v20 = (v18 << 2) + (uint64_t)g_14929c400;
            v21 = *(uint32_u *)v20;
            if (v21 != -1) {
                v22 = v19 <= (int32_t)v21 ? v21 : (uint32_t)v19;
                if ((int32_t)v21 < 0) {
                    v19 = v22;
                } else {
                    v23 = v11->f0x8_16;
                    local_f6c = v22;
                    if (v21 >= v23) {
                        v8 = (struct s_1454a93e0_33 *)local_f60;
                        v19 = local_f6c;
                    } else {
                        v24 = ((uint64_t)v21 << 5) + v10->f0x30_64;
                        v25 = v18 * 40;
                        v26 = *(uint16_u *)(g_14929c156 + v25);
                        v27 = (void *)(v11->f0x0_64 + (uint64_t)v21 * 160);
                        v28 = v27 + 135;
                        *(uint8_t *)v28 = *(uint8_t *)v28 | 0x20;
                        if (v26 == 0) {
                            v8 = (struct s_1454a93e0_33 *)local_f60;
                            v19 = local_f6c;
                        } else {
                            v29 = v25 + (uint64_t)g_14929c138;
                            v30 = v18 << 4;
                            v31 = *(uint8_t *)(v27 + 129) & 1;
                            *(uint64_u *)&local_f58[24] = v29;
                            v32 = *(ptr_u *)v29;
                            v33 = v30 + (uint64_t)g_14929c380;
                            v34 = *(float_u *)(g_146177fa0 + ((uint64_t)(v31 == 0) << 2));
                            v35 = 0;
                            v36 = v32;
                            for (;;) {
                                v37 = *(uint128_t *)v32;
                                v38 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v37, *(uint128_u *)(g_14929c280 + v30)), *(uint128_u *)v33), 0, 0, 1, 2, 7);
                                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                                v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                                if (!(v34 > v40)) {
                                    v41 = v35 + 1;
                                    if (v41 < v26) {
                                        v35 = v41;
                                        goto continue_b67;
                                    }
                                    v10 = (struct s_1454a93e0_34 *)local_f68;
                                    v11 = *(ptr_u *)&local_f38[24];
                                    v8 = (struct s_1454a93e0_33 *)local_f60;
                                    v19 = local_f6c;
                                    goto L_b75;
                                }
                                v42 = (struct s_1454a93e0_43 *)sub_14540d1f0(*(uint32_u *)(v36 + ((uint64_t)v35 << 6) + 32));
                                if (v42 == NULL) break;
                                if ((uint8_t)sub_140c81110(v42->f0x20_64) != 0) break;
                                v43 = v35 + 1;
                                if (v43 >= v26) break;
                                v35 = v43;
                                v36 = *(ptr_u *)*(uint64_u *)&local_f58[24];
                            continue_b67:
                                v32 = v36 + ((uint64_t)v35 << 6);
                            }
                            v44 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(g_14929c300 + v30), v37), *(uint128_u *)v33);
                            *(uint8_t *)v28 = *(uint8_t *)v28 & 0xdf;
                            v45 = v_shuffle32x4(v44, 0, 0, 1, 2, 7);
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            v47 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))), 0.0f);
                            sub_144ff6c20(local_e68);
                            v8 = (struct s_1454a93e0_33 *)local_f60;
                            ((uint64_t (*)(FD_ANYARGS))sub_1451d82e0)(local_e68, v27, v8, 0,   &v48);
                            if (v47 > 0.3f) {
                                *(float_u *)(v27 + 72) = v47;
                                *(float_u *)(v27 + 76) = f32_min_x86(v47, *(float_u *)(v24 + 8) - v40);
                                *(float_u *)(v27 + 64) = v40 + *(float_u *)v24;
                                v49 = *(ptr_u *)local_e68;
                                v50 = *(uint32_u *)&local_e68[16];
                                local_e98 = v37;
                                ((void (*)(FD_ANYARGS))sub_140c80e30)(v49, v50, &local_e98, 0,   &v48);
                            }
                            v51 = *(float_u *)(v27 + 72);
                            v10 = (struct s_1454a93e0_34 *)local_f68;
                            v11 = *(ptr_u *)&local_f38[24];
                            if (!(v51 >= 0.55f) || !(0.6f > v51)) {
                                v52 = sub_140c80e00(v51);
                            } else {
                                v52 = (v48 & 0xffffffffffffff00) | 2;
                            }
                            *(uint8_t *)(v27 + 145) = v52;
                            *(uint8_t *)(v27 + 128) = v52;
                            v19 = local_f6c;
                        }
                    }
                }
            }
        L_b75:
            v53 = v18 * 40;
            sub_144e71130(*(uint32_u *)(g_14929c150 + v53));
            *(uint16_u *)(g_14929c156 + v53) = 0;
            *(uint32_u *)(g_14929c158 + v53) = 0;
            v54 = v53 + (uint64_t)g_14929c138;
            v55 = *(ptr_u *)v54;
            if (v55 == NULL) goto continue_b79;
            v56 = v53 + (uint64_t)g_14929c154;
            memset(v55, 0, (uint32_t)*(uint16_u *)v56 << 6);
            if (*(uint16_u *)v56 == 0) goto continue_b79;
            v57 = 0;
            v58 = 42;
            do {
                v57 = v57 + 1;
                v59 = *(uint64_u *)v54 + v58;
                *(uint64_u *)(v59 - 10) = 0xffffffff00000000;
                *(uint8_t *)v59 = 0;
                *(uint16_u *)(v59 - 2) = 0xffff;
                v58 = v58 + 64;
            } while (v57 < *(uint16_u *)v56);
        continue_b79:
            *(uint32_u *)v20 = 0xffffffff;
            v18 = v18 + 1;
        } while (v18 != 8);
        *(uint32_u *)&g_14929c124 = v19 + 1;
    }
    *(ptr_u *)&local_f18[40] = local_a40;
    *(ptr_u *)&local_f58[24] = local_9c8;
    *(ptr_u *)&local_f18[32] = local_1d0;
    *(ptr_u *)&local_f18[24] = local_158;
    v60 = 0;
    do {
        v61 = (v60 << 2) + (uint64_t)g_14929c400;
        *(uint32_u *)v61 = 0xffffffff;
        v62 = v60 << 4;
        v63 = *(uint32_u *)&g_14929c124 + (uint32_t)v60;
        for (;;) {
            v64 = v11->f0x8_16;
            if ((int32_t)v63 >= v64) break;
            v65 = (void *)v11->f0x0_64;
            v66 = v63;
            local_f6c = v63;
            v67 = v65 + v66 * 160;
            sub_144ff6c20(local_f38);
            sub_1451d82e0(local_f38, v67, v8, 0);
            v68 = (v66 << 5) + *(uint64_u *)(local_f68 + 48);
            if ((*(uint8_t *)(v67 + 135) & 2) == 0 && (*(uint8_t *)(v67 + 129) & 1) == 0) {
                v69 = *(uint128_t *)(v68 + 16);
                *(uint64_u *)(v67 + 56) = v69;
                *(uint32_u *)(v67 + 64) = (uint32_t)(v69 >> 64);
                *(uint64_u *)(v67 + 72) = *(uint64_u *)(v68 + 4);
            }
            sub_145337d80(*(uint64_u *)local_f38, *(uint32_u *)&local_f38[16], local_ee8, 0);
            sub_144edb2c0(local_f38, local_f58, &local_ed8);
            v70 = *(float_u *)&local_ee8[8];
            v71 = *(float_u *)&local_f58[8];
            v8 = (struct s_1454a93e0_33 *)local_f60;
            if ((uint8_t)sub_144e8f2f0(v8, &g_14929c4d0) != 0) {
                v72 = *(uint32_u *)(local_f68 + 228) - 3 < 0xfffffffe;
            } else {
                v72 = 0;
            }
            v73 = v70 - v71;
            v74 = v67 + 72;
            v75 = *(uint32_u *)v74;
            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
            v11 = *(ptr_u *)&local_f38[24];
            v77 = f32_max_x86(as_f32(as_u32(v73) ^ 0x80000000), v73);
            if (v70 + -0.1f > v71) {
                sub_1451c7370(local_f38, local_e68);
                *(uint64_u *)local_f58 = v_fmuladd32x4(v76, local_ed8, v_fmuladd32x4(u128(0xbe800000be800000, 0xbe800000be800000), *(uint128_t *)local_e68, *(uint128_u *)local_ee8));
                if (v72 != 0) {
                    v70 = v77 + v70;
                }
                *(float_u *)&local_f58[8] = v70;
                if (v72 != 0) {
                    *(uint64_u *)v74 = v_fsub32x4((uint128_t)*(uint64_u *)v74, v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0));
                    v78 = (uint64_t)local_e68;
                    goto L_b104;
                }
                v79 = *(ptr_u *)local_f38;
                v80 = *(uint32_u *)&local_f38[16];
                local_ec8 = *(uint128_t *)local_f58;
                v81 = (uint64_t)&local_ec8;
                v78 = (uint64_t)local_e68;
            } else {
                if (!(v71 > v70 + 0.1f)) {
                    v82 = *(uint128_t *)local_f58;
                    v83 = *(ptr_u *)local_f38;
                    v84 = *(uint32_u *)&local_f38[16];
                    *(uint64_u *)local_f58 = v_fmul32x4(v_fmuladd32x4(v76, local_ed8, v_fadd32x4(v82, v82)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    local_ea8 = *(uint128_t *)local_f58;
                    sub_140c80e30(v83, v84, &local_ea8);
                    if (v72 != 0) {
                        v78 = (uint64_t)local_e68;
                        goto L_b105;
                    }
                    v78 = (uint64_t)local_e68;
                    goto L_b17;
                }
                if (v72 != 0) {
                    v70 = v70 - v77;
                }
                *(float_u *)&local_f58[8] = v70;
                if (v72 != 0) {
                    *(float_u *)v74 = as_f32((uint32_t)v76) + v77;
                    v85 = v67 + 76;
                    *(float_u *)v85 = v77 + *(float_u *)v85;
                    v78 = (uint64_t)local_e68;
                    goto L_b104;
                }
                v79 = *(ptr_u *)local_f38;
                v80 = *(uint32_u *)&local_f38[16];
                local_eb8 = *(uint128_t *)local_f58;
                v81 = (uint64_t)&local_eb8;
                v78 = (uint64_t)local_e68;
            }
            sub_140c80e30(v79, v80, v81);
            goto L_b17;
        L_b104:
            v86 = *(ptr_u *)local_f38;
            v87 = *(uint32_u *)&local_f38[16];
            local_e78 = *(uint128_t *)local_f58;
            sub_140c80e30(v86, v87, &local_e78);
        L_b105:
            v88 = *(float_u *)(v68 + 4);
            if (v88 > *(float_u *)v74) {
                *(float_u *)v74 = v88;
            }
            v89 = *(float_u *)(v68 + 8);
            v90 = v67 + 76;
            if (v89 > *(float_u *)v90) {
                *(float_u *)v90 = v89;
            }
        L_b17:
            v91 = (*(uint8_t *)(v67 + 145) == 0) & (*(uint8_t *)(v67 + 146) != 255);
            if (v91 != 1) {
                *(uint32_u *)v61 = local_f6c;
                *(uint64_u *)(g_14929c380 + v62) = 0;
                *(uint64_u *)(g_14929c380 + v62 + 8) = 0x3f800000;
                if ((*(uint8_t *)(v67 + 129) & 1) == 0) {
                    v92 = u128(0x3f99999a, 0x0);
                } else {
                    v92 = u128(0x3fcccccd, 0x0);
                }
                v93 = *(ptr_u *)local_f38;
                v94 = *(uint32_u *)v74;
                v95 = *(uint128_u *)((void *)v93 + 56);
                *(uint128_t *)local_f18 = v95;
                if ((v93->f0x99_8 & 2) == 0) {
                    sub_140c81020(local_f18, *(uint32_u *)&g_14929c130);
                    v95 = *(uint128_t *)local_f18;
                }
                *(uint32_u *)&local_9c8[368] = 0;
                v96 = v_fadd32x4(v95, v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), u128(0x3f800000, 0x0)));
                v97 = *(uint128_t *)local_f18;
                *(uint128_t *)(g_14929c300 + v62) = v96;
                *(uint128_t *)(g_14929c280 + v62) = v97;
                *(uint128_u *)&local_9c8[376] = 0;
                *(ptr_u *)&local_9c8[392] = local_838;
                *(uint32_u *)&local_9c8[384] = 6;
                *(uint64_u *)&local_838[48] = 128;
                *(uint32_u *)&local_838[568] = 0;
                sub_144f63ee0(local_5f8);
                if (*(uint8_t *)(*(uint64_u *)local_5f8 + 30) != 3) {
                    memcpy(v78, local_5f8, 1296);
                    v98 = *(ptr_u *)&local_f58[24];
                } else {
                    v99 = *(uint32_u *)&local_5f8[36];
                    *(v256_u *)local_e68 = *(v256_u *)local_5f8;
                    *(uint64_u *)&local_e68[32] = 256;
                    if (v99 != 0) {
                        if (v99 >= 257) {
                            *(uint32_u *)&local_e68[32] = v99;
                        }
                        memcpy(local_e40, local_5d0, (uint64_t)v99 << 2);
                        *(uint32_u *)&local_e68[36] = v99;
                    }
                    v100 = *(ptr_u *)&local_f18[32];
                    v101 = *(ptr_u *)&local_f18[24];
                    v102 = *(v256_u *)v100;
                    v103 = *(v256_u *)(v100 + 32);
                    v104 = *(v256_u *)(v100 + 64);
                    v105 = *(ptr_u *)&local_f18[40];
                    *(v256_u *)(v105 + 77) = *(v256_u *)(v100 + 77);
                    *(v256_u *)(v105 + 64) = v104;
                    *(v256_u *)(v105 + 32) = v103;
                    *(v256_u *)v105 = v102;
                    v106 = *(v256_u *)v101;
                    v107 = *(v256_u *)(v101 + 32);
                    v108 = *(v256_u *)(v101 + 64);
                    v98 = *(ptr_u *)&local_f58[24];
                    *(v256_u *)(v98 + 80) = *(v256_u *)(v101 + 80);
                    *(v256_u *)(v98 + 64) = v108;
                    *(v256_u *)(v98 + 32) = v107;
                    *(v256_u *)v98 = v106;
                    v78 = (uint64_t)local_e68;
                }
                *(ptr_u *)local_e68 = v98;
                v109 = (void *)sub_144febb80(v78);
                *(uint128_t *)local_5f8 = v96;
                *(uint128_t *)&local_5f8[16] = v_fsub32x4(v95, v92);
                local_e88 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                sub_1453159b0(v109, local_5f8, &local_e88);
                v110 = (struct s_1454a93e0_39 *)sub_144de6230(v8->f0x9c_32);
                if (v110 != NULL) {
                    v111 = (uint64_t)((uint32_t)(v110->f0x30_8 == 2) << 7) | 0x2004;
                } else {
                    v111 = 8196;
                }
                *(uint64_u *)&local_a40[72] = v111;
                *(uint64_u *)&local_a40[80] = 0x800000;
                v112 = v60 * 40;
                v113 = (void *)g_14929c138 + v112;
                sub_144f64030(v78, v8, 0);
                sub_144e71130(*(uint32_u *)(g_14929c150 + v112));
                *(uint16_u *)(g_14929c156 + v112) = 0;
                v114 = v112 + (uint64_t)g_14929c158;
                *(uint32_u *)v114 = 0;
                v115 = *(ptr_u *)v113;
                if (v115 == NULL) {
                    *(ptr_u *)&local_9c8[376] = v113;
                } else {
                    v116 = v112 + (uint64_t)g_14929c154;
                    memset(v115, 0, (uint32_t)*(uint16_u *)v116 << 6);
                    if (*(uint16_u *)v116 != 0) {
                        v117 = 0;
                        v118 = 42;
                        do {
                            v117 = v117 + 1;
                            v119 = *(uint64_u *)v113 + v118;
                            *(uint64_u *)(v119 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v119 = 0;
                            *(uint16_u *)(v119 - 2) = 0xffff;
                            v118 = v118 + 64;
                        } while (v117 < *(uint16_u *)v116);
                    }
                    v120 = *(uint32_u *)v114;
                    *(ptr_u *)&local_9c8[376] = v113;
                    if (v120 == 3) {
                        sub_144e710b0(v113);
                    }
                    v121 = *(uint64_u *)v113;
                    if (v121 != 0) goto L_b41;
                }
                sub_144ec6720();
                v122 = *(uint16_u *)(g_14929c154 + v112);
                v123 = (uint32_t)v122 << 6;
                v124 = (struct s_1454a93e0_40 *)sub_144f97130(v123);
                if (v122 != 0 && v124 != NULL) {
                    v125 = (void *)v124 + v123;
                    v126 = v124;
                    do {
                        *(v256_u *)((void *)v126 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v126 = v256(0, 0, 0, 0);
                        v126->f0x20_64 = 0xffffffff00000000;
                        v126->f0x28_16 = 0xffff;
                        v126 = (void *)v126 + 64;
                    } while (v126 != v125);
                }
                *(ptr_u *)v113 = v124;
                sub_144ec6670();
                *(uint8_t *)(g_14929c15c + v112) = 1;
                v121 = *(uint64_u *)v113;
                v78 = (uint64_t)local_e68;
            L_b41:
                sub_144f65500(*(uint64_u *)local_e68, v121, *(uint16_u *)(g_14929c154 + v112), 0);
                *(ptr_u *)(*(uint64_u *)local_e68 + 16) = v113;
                *(uint64_u *)&local_a40[88] = 0x80000000;
                sub_1400d0610(v78, 1);
                if (*(uint32_u *)v114 == 2) {
                    sub_144e710b0(v113);
                    *(uint32_u *)v61 = 0xffffffff;
                }
                *(uint64_u *)&local_838[48] = 128;
                *(uint32_u *)&local_9c8[388] = 0;
                v127 = *(uint64_u *)&local_9c8[392];
                if ((uint64_t)local_838 != v127 && v127 != 0) {
                    sub_144d9c130(v127);
                }
                *(uint32_u *)&local_9c8[384] = 6;
                *(uint64_u *)&local_9c8[392] = 0;
                sub_144f67c80(v78);
                v63 = local_f6c;
            } else {
                v128 = *(uint32_u *)&g_14929c124;
                *(uint32_u *)&g_14929c124 = v128 + 1;
                v63 = v128 + v60 + 1;
            }
            if (v91 == 0) break;
        }
        v60 = v60 + 1;
    } while (v60 != 8);
    v129 = v11->f0x8_16;
    if (*(int32_u *)&g_14929c124 < v129) {
        return 0;
    }
    v130 = 1;
    if ((v8->f0xb4_32 & 0x3e) != 10 || v129 == 0) {
        return v130;
    }
    v131 = (void *)v11->f0x0_64;
    v132 = (struct s_1454a93e0_42 *)local_f68;
    v133 = (uint64_t)((uint32_t)v129 << 5) * 5;
    v134 = 0;
    for (;;) {
        if ((*(uint8_t *)(v131 + v134 + 135) & 0x20) != 0) break;
        v134 = v134 + 160;
        if (v133 == v134) {
            return v130;
        }
    }
    v132->f0x94_32 = 0;
    v132->f0xec_8 = (v132->f0xec_8 & 0xcf) | 0x20;
    return 0;
}
