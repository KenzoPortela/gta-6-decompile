#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145023070.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac1e0.h"
#include "americas/src/sub_story/game/physics/physics_144435b60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5c40.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

void sub_145023070(struct s_145023070_0 *a1, void *a2, struct s_145023070_2 *a3, struct s_145023070_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v38, v39, v74, v78, v79, v86, v90, v94;
    struct s_145023070_32 *v2;
    uint64_t v4, v7, v10, v23, v26, v44, v46, v47, v77, v80, v82, v83, v84, v85, v91, v95, v96;
    uint8_t v5, v19, v49, v54;
    bool v6, v73, v92;
    struct s_145023070_34 *v8;
    struct s_145023070_35 *v9, *v18;
    uint16_t v11, v13, v24, v93;
    void *v12, *v22, *v33, *v45, *v55;
    struct s_145023070_36 *v14, *v17;
    struct s_145023070_37 *v15;
    struct s_145023070_38 *v16;
    uint128_t v20, v21, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v40, v41, v42, v43, v51, v53,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v75, v76,
        v87, v88, v89;
    struct s_145023070_39 *v25;
    struct s_145023070_41 *v48;
    struct s_145023070_43 *v50;
    struct s_145023070_40 *v52;
    int32_t v81;
    uint8_t local_9e8[62];
    uint8_t local_9aa[50];
    uint128_t local_978;
    uint128_t local_968;
    uint8_t local_958[64];
    uint8_t local_918[8];
    uint8_t local_908[40];
    uint8_t local_8e0[160];

    v1 = a5;
    v2 = (struct s_145023070_32 *)a6;
    *(ptr_u *)&local_9aa[26] = a1;
    v3 = 1 - v1;
    v4 = (uint64_t)v1 << 4;
    *(ptr_u *)&local_9aa[10] = (void *)a4 + v4;
    *(uint64_u *)local_918 = 0x10000000a;
    *(uint64_u *)&local_908[32] = 9;
    *(uint64_u *)local_908 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_908[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_908[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_908[24] = 0xff7fffffff7fffff;
    *(ptr_u *)&local_8e0[144] = v2;
    v5 = v2->f0xe_8;
    v6 = v5 != 0;
    v7 = ((v6 | (v6 ? 0 : (uint32_t)v2->f0xc_16)) << 4) + (uint64_t)v2;
    *(uint64_u *)&local_8e0[152] = v7;
    v8 = *(ptr_u *)(a1->f0x248_64 + 32);
    if (v8 != NULL) {
        v9 = (struct s_145023070_35 *)a4->f0x10_64;
        v10 = (v7 & 0xffffffffffff0000) | 0xffff;
        v11 = 0xffff;
        v12 = (void *)v9->f0x40_64;
        if (v12 != NULL && *(uint8_t *)(v12 + 16) == 4 && (*(uint8_t *)(v12 + 256) & 1) != 0) {
            v11 = v9->f0x1c_16;
        }
        v13 = v9->f0xc_16;
        v14 = (struct s_145023070_36 *)a4->f0x0_64;
        v15 = (struct s_145023070_37 *)v14->f0x40_64;
        if (v15 != NULL && v15->f0x10_8 == 4 && (v15->f0x100_8 & 1) != 0) {
            v10 = v14->f0x1c_16;
        }
        v16 = (struct s_145023070_38 *)sub_145163c70(v8->f0x20_16, v14->f0xc_16, v10, v13, v11);
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            if ((uint8_t)sub_145163c60(v16) != 0) {
                v17 = (struct s_145023070_36 *)a4->f0x0_64;
                v18 = (struct s_145023070_35 *)a4->f0x10_64;
                sub_145023970(v16, v17, v18, v17->f0x40_64, v18->f0x40_64);
            }
            v19 = v16->f0x8b_8;
            *(ptr_u *)&local_9aa[42] = a4;
            *(uint64_u *)&local_9aa[2] = v19;
            if (v19 == 0) {
                v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                v22 = *(ptr_u *)&local_9aa[10];
                *(uint64_u *)&local_9aa[18] = 0;
                *(uint64_u *)&local_9aa[34] = *(uint64_u *)v22;
                *(uint64_u *)&local_9aa[2] = (uint32_t)*(uint64_u *)&local_9aa[2] << 1;
                v23 = 0;
                v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                do {
                    v24 = *(uint16_u *)((void *)v16 + v23 + 112);
                    v25 = (struct s_145023070_39 *)sub_145165400();
                    v26 = v25->f0x8_64 + v25->f0x14_32 * v24;
                    if (*(int32_u *)(v26 + 76) < 1) goto continue_b20;
                    v27 = *(uint128_t *)(v26 + 64);
                    if (__builtin_expect(!!(a5 != 0), 0)) {
                        v27 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v28 = *(uint32_u *)(v26 + 12);
                    v29 = *(uint128_t *)(v26 + (v3 << 4));
                    v30 = v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fsub32x4(v29, *(uint128_u *)(v26 + v4)));
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    if (v_fcmp_ole32x4(u128(0x39d1b71739d1b717, 0x39d1b71739d1b717), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) != 0) {
                        v33 = *(ptr_u *)&local_9aa[34];
                        v34 = v_fsub32x4(v29, *(uint128_u *)(v33 + 48));
                        v35 = *(uint128_t *)(v33 + 16);
                        v36 = *(uint128_t *)v33;
                        v37 = *(uint128_t *)(v33 + 32);
                        v38 = *(uint64_u *)&local_9aa[18];
                        v39 = v38 + 1;
                        *(uint32_u *)&local_908[36] = v39;
                        v40 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
                        v41 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
                        v42 = (uint32_t)v34;
                        v43 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v40, v41, 2, 6, 3, 7), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v41, 0, 4, 1, 5), v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
                        v44 = (uint64_t)local_9e8 + ((uint64_t)v38 << 4);
                        *(uint128_u *)(v44 + 264) = v43;
                        *(uint16_u *)(v44 + 276) = v24;
                        *(uint64_u *)&local_9aa[18] = v39;
                        v20 = v_fmin_x86_32x4(v43, v20);
                        v21 = v_fmax_x86_32x4(v43, v21);
                    }
                continue_b20:
                    v23 = v23 + 2;
                } while (*(uint64_u *)&local_9aa[2] != v23);
            }
            *(uint128_t *)local_908 = v20;
            *(uint128_t *)&local_908[16] = v21;
            v5 = v2->f0xe_8;
            a4 = *(ptr_u *)&local_9aa[42];
        }
    }
    if (v5 == 0) {
        v45 = *(ptr_u *)&local_9aa[10];
        v46 = (uint64_t)a4 + (v3 << 4) + 8;
        v47 = ((uint32_t)v2->f0xc_16 << 4) + (uint64_t)v2;
        v48 = *(ptr_u *)&local_9aa[26];
        v49 = v48->f0x275_8;
        *(uint16_u *)a2 = 0;
        *(uint8_t *)&local_9aa[2] = v49;
        v50 = *(ptr_u *)(*(uint64_u *)v45 + 64);
        v51 = v50->f0x2c_32;
        *(uint64_u *)&local_9aa[10] = v50->f0x130_64;
        v52 = (void *)v2 + 16;
        for (;;) {
            v53 = *(uint128_t *)((void *)a3 + 112);
            v54 = a3->f0x80_8;
            local_978 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            local_968 = v53;
            sub_145023890(local_958, *(uint64_u *)&local_9aa[10], v52, &local_968, &local_978, v54);
            v55 = *(ptr_u *)v46;
            v56 = *(uint128_t *)a3;
            v57 = *(uint128_t *)((void *)a3 + 16);
            v58 = *(uint128_t *)((void *)a3 + 32);
            v59 = v_fsub32x4(*(uint128_t *)((void *)a3 + 64), *(uint128_u *)&local_958[16]);
            v60 = v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v61 = v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v62 = v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v63 = v_shuffle32x4(v60, v62, 0, 4, 1, 5);
            v64 = v_zext32to64x2((uint64_t)v61);
            *(uint128_t *)((void *)a3 + 48) = v59;
            v65 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), *(uint128_u *)v55);
            v66 = (uint32_t)v65;
            v67 = *(uint32_u *)local_958;
            v68 = *(uint32_u *)&local_958[4];
            v69 = *(uint32_u *)&local_958[8];
            v70 = v_shuffle32x4(v56, v58, 0, 4, 1, 5);
            v71 = v_shuffle32x4(v57, 0, 0, 4, 1, 5);
            v72 = (uint32_t)v59;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v56, v58, 2, 6, 3, 7), v_shuffle32x4(v57, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v70, v71, 2, 6, 3, 7), v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v71, 0, 4, 1, 5), v_shuffle32x4(v72, v72, 0, 0, 0, 0)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v60, v62, 2, 6, 3, 7), v_shuffle32x4(v61, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v63, v64, 2, 6, 3, 7), v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v63, v64, 0, 4, 1, 5), v_shuffle32x4(v67, v67, 0, 0, 0, 0), v65)))) & v_fcmp_ole32x4(v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v62, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmuladd32x4(v60, v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)local_958))))) & 7) != 0) {
                v73 = v52->f0xe_8 != 0;
                v52 = (void *)v52 + ((v73 | (v73 ? 0 : (uint32_t)v52->f0xc_16)) << 4);
                if ((uint64_t)v52 >= v47) break;
            } else {
                v74 = *(uint32_u *)&local_918[4];
                if (__builtin_expect(!!(v74 != 0), 0)) {
                    v75 = *(uint128_t *)&local_958[32];
                    v76 = *(uint128_t *)&local_958[48];
                    v77 = v74;
                    v78 = v74 - 1;
                    for (;;) {
                        v79 = v77 - 1;
                        v80 = (uint64_t)local_908 + (uint64_t)v79 * 208;
                        if (*(uint64_u *)(v80 + 192) <= (uint64_t)v52) goto continue_145023869;
                        if (*(uint64_u *)(v80 + 184) <= (uint64_t)v52) break;
                    continue_145023869:
                        *(uint32_u *)&local_918[4] = v79;
                        *(uint64_u *)(v80 + 32) = 9;
                        v77 = v79;
                        v78 = v78 - 1;
                    }
                    v81 = *(uint32_u *)(v80 + 36);
                    if (v81 > 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v75, *(uint128_u *)v80) & v_fcmp_olt32x4(*(uint128_t *)(v80 + 16), v76)) & 7) != 0) {
                            v82 = (uint64_t)(uint32_t)v81 << 4;
                            *(uint32_u *)&local_918[4] = v77 + 1;
                            v83 = (uint64_t)v78 * 208 + (uint64_t)local_8e0;
                            v84 = (uint64_t)local_908 + (uint64_t)(uint32_t)v77 * 208;
                            *(uint64_u *)(v84 + 32) = 9;
                            v85 = 0;
                            v86 = 0;
                            v87 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                            v88 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                            do {
                                v89 = *(uint128_u *)(v83 + v85);
                                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v75, v89) & v_fcmp_olt32x4(v89, v76)) & 7) == 0), 0)) {
                                    v90 = v86 + 1;
                                    *(uint32_u *)(v84 + 36) = v90;
                                    v91 = v84 + ((uint64_t)v86 << 4);
                                    *(uint64_u *)(v91 + 40) = v89;
                                    *(uint32_u *)(v91 + 48) = (uint32_t)(v89 >> 64);
                                    *(uint16_u *)(v91 + 52) = (uint16_t)(v89 >> 96);
                                    v86 = v90;
                                    v87 = v_fmin_x86_32x4(v89, v87);
                                    v88 = v_fmax_x86_32x4(v89, v88);
                                }
                                v85 = v85 + 16;
                            } while (v82 != v85);
                            *(uint128_t *)v84 = v87;
                            *(uint128_t *)(v84 + 16) = v88;
                            *(ptr_u *)(v84 + 184) = v52;
                            v92 = v52->f0xe_8 != 0;
                            *(ptr_u *)(v84 + 192) = (void *)v52 + ((v92 | (v92 ? 0 : (uint32_t)v52->f0xc_16)) << 4);
                        }
                    }
                }
                if (v52->f0xe_8 != 0) {
                    sub_140168500(v48, local_9aa, a3, a4, a5, v52, local_918);
                    v93 = *(uint16_u *)local_9aa;
                    *(uint16_u *)a2 = v93;
                    if ((v93 >> 8) & 1 || ((uint8_t)v93 & *(uint8_t *)&local_9aa[2] & 1) != 0) break;
                }
                v52 = (void *)v52 + 16;
                if ((uint64_t)v52 >= v47) break;
            }
        }
    } else {
        sub_140168500(*(uint64_u *)&local_9aa[26], a2, a3, a4, a5, v2, local_918);
    }
    v94 = *(uint32_u *)&local_918[4];
    if (v94 != 0) {
        v95 = (uint64_t)v94 * 208;
        v96 = 0;
        do {
            *(uint64_u *)(local_9e8 + v96 + 256) = 9;
            v96 = v96 + 208;
        } while (v95 != v96);
    }
    return;
}

void *sub_145023890(void *a1, struct s_145023890_1 *a2, struct s_145023890_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a2->f0x40_f32;
    v2 = *(uint128_t *)((void *)a2 + 32);
    v3 = *(uint128_t *)a5;
    v4 = a2->f0x44_64;
    v5 = v_fmul32x4(v4, v_sitof32x4(v_sext16to32x4((uint64_t)a3->f0x2_32)));
    v6 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v1 * (float)(int32_t)(int16_t)a3->f0x0_16), (uint64_t)v5, 64, 64), v5, 0, 2, 5, 7), v2), v3);
    v7 = v_fmul32x4(v4, v_sitof32x4(v_sext16to32x4((uint64_t)a3->f0x8_32)));
    v8 = v_fadd32x4(v_fadd32x4(v2, v3), v_shuffle32x4(insert128((uint128_t)as_u32(v1 * (float)(int32_t)(int16_t)a3->f0x6_16), (uint64_t)v7, 64, 64), v7, 0, 2, 5, 7));
    v9 = v_fmul32x4(v_fsub32x4(v8, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = v_fmul32x4(v_fadd32x4(v8, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (__builtin_expect(!!(a6 != 0), 0)) {
        v11 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a4);
        v10 = v_fsub32x4(v10, v11);
        v9 = v_fadd32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v9);
        v6 = v_fsub32x4(v10, v9);
        v8 = v_fadd32x4(v9, v10);
    }
    *(uint128_t *)(a1 + 32) = v6;
    *(uint128_t *)(a1 + 48) = v8;
    *(uint128_t *)a1 = v9;
    *(uint128_t *)(a1 + 16) = v10;
    return a1;
}
