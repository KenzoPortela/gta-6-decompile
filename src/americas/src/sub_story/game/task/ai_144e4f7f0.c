#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e00.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/physics/physics_140065ec0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435cc890.h"
#include "americas/src/sub_story/game/scene/scene_144dd4820.h"
#include "americas/src/sub_story/game/task/ai_144dd4830.h"
#include "americas/src/sub_story/game/scene/scene_144dd4840.h"
#include "americas/src/sub_story/game/task/ai_144dd4860.h"
#include "americas/src/sub_story/game/renderer/renderer_144e50cb0.h"
#include "americas/src/sub_story/game/task/ai_144e50cc0.h"
#include "americas/src/sub_story/game/task/ai_144e50d50.h"
#include "americas/src/sub_story/game/task/ai_144e50e20.h"
#include "americas/src/sub_story/game/physics/physics_144eab380.h"
#include "americas/src/sub_story/game/streaming/streaming_144f90330.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_144e4f7f0(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    uint64_t v1, v7, v29, v31, v32, v38, v39, v40, v46, v48, v59, v64, v72, v83, v88, v92, v93, v95, v97,
        v107, v113, v117, v121, v122, v129;
    uint32_t v2, v22, v26, v27, v30, v36, v47, v50, v52, v53, v55, v58, v61, v62, v63, v65, v66, v70,
        v71, v75, v76, v77, v78, v80, v82, v85, v87, v89, v90, v96, v106, v109, v111, v115, v116, v118,
        v119, v123, v126, v127, v128, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141;
    float v3, v4, v18, v21, v23, v54, v67, v86, v94, v98, v99, v101, v103;
    uint128_t v5, v16, v19, v24, v25, v28, v33, v34, v41, v42, v43, v45, v49, v56, v57, v60, v68, v69,
        v73, v79, v81, v84, v100, v104, v105, v108, v110, v112, v114;
    void *v6, *v8, *v74, *v91, *v120;
    struct s_144e4f7f0_32 *v9;
    struct s_144e4f7f0_33 *v10;
    int16_t v11, v37;
    uint8_t v12, v13, v15, v51;
    struct s_144e4f7f0_34 *v14;
    bool v17, v20, v102;
    uint16_t v35, v44;
    struct s_144e4f7f0_37 *v124;
    struct s_144e4f7f0_38 *v125;
    uint32_t local_2b244;
    uint64_t local_2b240;
    uint32_t local_2b234;
    uint32_t local_2b230;
    uint32_t local_2b22c;
    uint64_t local_2b228;
    uint32_t local_2b220;
    uint32_t local_2b21c;
    uint8_t local_2b218[16];
    uint8_t local_2b208[192];
    uint128_t local_2b148;
    uint128_t local_2b138;
    uint128_t local_2b128;
    uint8_t local_2b118[24];
    uint8_t local_2b100[47112];
    uint8_t local_1f8f8[40968];
    uint8_t local_158f0[43016];
    uint8_t local_b0e8[45056];

    __chkstk();
    *(uint64_u *)&local_2b208[152] = a3;
    *(uint64_u *)&local_2b100[47104] = 512;
    *(uint64_u *)&local_2b118[16] = 512;
    *(uint64_u *)&local_1f8f8[40960] = 512;
    *(uint64_u *)&local_158f0[43008] = 512;
    if (a2 == 0) {
        return 512;
    }
    v1 = *(int32_u *)&g_14a210d10;
    v2 = *(uint32_u *)&g_148981fdc;
    v3 = *(float_u *)&g_148981fd8;
    v4 = *(float_u *)&g_148981fe0;
    *(uint64_u *)&local_2b208[160] = a4;
    local_2b230 = 0;
    local_2b228 = 0;
    local_2b22c = 0;
    local_2b234 = 0;
    local_2b240 = (uint64_t)a1;
    v5 = *(uint128_t *)(g_14a94bca0 + v1 * 1840);
    local_2b21c = v2;
    v6 = (void *)((uint64_t)a2 << 5);
    *(ptr_u *)&local_2b208[168] = v6;
    *(uint128_t *)&local_2b208[176] = v5;
    v7 = 0;
    do {
        v8 = a1 + v7;
        v9 = *(ptr_u *)(v8 + 8);
        v10 = *(ptr_u *)v8;
        if (v10 == NULL) {
            v6 = (void *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
        } else {
            v6 = (void *)(((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v9 == NULL));
        }
        if ((uint8_t)(uint64_t)v6 != 0) goto continue_b5;
        v11 = *(uint16_u *)(v8 + 28);
        if (v10->f0x8_16 <= v11 || v9->f0x8_16 <= v11) goto continue_b5;
        if (v10->f0x18_16 <= v11) goto continue_b5;
        v12 = *(uint8_t *)(v8 + 30);
        if (v12 == 0) {
            v6 = (void *)(uint64_t)v12;
            goto continue_b5;
        }
        v13 = *(uint8_t *)(v8 + 31);
        v14 = *(ptr_u *)(v8 + 16);
        v15 = v13 & 1;
        v16 = sub_144e50940(v10, v9, v11, v15, local_2b208, (float)(int32_t)(uint32_t)v12 * 0.003921569f, a9);
        v17 = f32_unordered(v3, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v3, 0.0f) || v17), 0)) {
            v18 = *(float_u *)&local_2b208[116];
            *(float_u *)&local_2b208[116] = f32_fma(v3, *(float_u *)&g_146b52074 - v18, v18);
            v19 = *(uint128_t *)&local_2b208[16];
            *(uint128_t *)&local_2b208[16] = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)&g_1488cd8e0, v19), v19);
        }
        v20 = f32_unordered(v4, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v4, 0.0f) || v20), 0)) {
            v21 = *(float_u *)&local_2b208[116];
            *(float_u *)&local_2b208[116] = f32_fma(v4, as_f32(local_2b21c) - v21, v21);
        }
        v22 = *(uint32_u *)(v8 + 24);
        if (v22 != 0) {
            *(uint128_t *)&local_2b208[16] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v22)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        }
        if (__builtin_expect(!!(!(as_f32((uint32_t)v16) > 0.0f)), 1)) {
            if (!(*(float_u *)&local_2b208[116] > 0.0f)) {
                v6 = (void *)(uint64_t)v22;
                goto continue_b5;
            }
        }
        sub_144e50640(local_2b208);
        if (__builtin_expect(!!(v9->f0x130_16 == 0), 0)) {
            v23 = 1.0f;
        } else {
            v24 = sub_144e507f0(local_2b208);
            local_2b138 = *(uint128_t *)&local_2b208[176];
            if ((uint8_t)sub_144e50760(local_2b208, v24, &local_2b138) != 0) {
                v23 = -1.0f;
            } else {
                v23 = 1.0f;
            }
        }
        if (__builtin_expect(!!(v10->f0x88_16 == 0), 0)) {
            v25 = 0;
        } else {
            v26 = *(uint32_u *)(v10->f0x80_64 + ((uint64_t)v11 << 2));
            if (v26 == 0) {
                v25 = 0;
            } else {
                v27 = (uint32_t)sub_144e50630((uint16_t)v26);
                v28 = *(uint32_u *)(v14->f0x10_64 + ((uint64_t)v27 << 2));
                v29 = v14->f0x0_64 + (v27 << 4);
                v30 = *(uint32_u *)(v29 + 12);
                local_2b148 = *(uint128_t *)v29;
                sub_144e506f0(local_2b218, &local_2b148, v30, v28);
                v25 = *(uint128_t *)local_2b218;
            }
        }
        if (v10->f0x98_16 == 0) {
            local_2b244 = 255;
        } else {
            local_2b244 = *(uint8_t *)(v10->f0x90_64 + v11);
        }
        v31 = sub_144dd4820();
        v32 = (uint64_t)v11 << 1;
        v33 = *(uint16_u *)(v9->f0x50_64 + v32);
        __unknown("unlifted vcvtph2ps",   v33,   &v34);
        if ((v13 & 4) != 0) {
            v35 = *(uint16_u *)(v9->f0x80_64 + v32);
            if (v35 < 0) {
                v36 = (uint32_t)(uint16_t)v35 & 0x7fff;
                v37 = *(uint16_u *)(v9->f0x60_64 + v32);
                sub_140013e00(local_2b218, (uint32_t)1 << ((uint8_t)(v37 >> 8) & 0x1f), (uint32_t)1 << ((uint8_t)v37 & 0x1f), v34, *(uint16_u *)(v9->f0x70_64 + v32));
                v38 = *(uint64_u *)local_2b218;
            } else {
                v36 = 0xffff;
                v38 = 0;
            }
        } else {
            v39 = v9->f0x0_64 + (uint64_t)v11 * 12;
            v40 = *(uint64_u *)(v39 + 4);
            v41 = *(uint32_u *)v39;
            __unknown("unlifted vcvtph2ps",   v33,   &v42);
            v43 = v_shuffle32x4(v_shuffle32x4(insert128(v41, v40, 64, 64), (uint128_t)v40, 0, 2, 5, 7), v41, 0, 1, 2, 4);
            if (!(as_f32((uint32_t)v42) > 0.0f)) {
                if ((uint8_t)v31 != 0) {
                    *(uint128_t *)local_2b118 = v43;
                    if ((uint8_t)sub_1435a5c00(local_2b118) == 0) {
                        v38 = 0;
                    } else {
                        sub_1435a5cb0(local_2b218);
                        v38 = *(uint64_u *)local_2b218;
                    }
                    v36 = 0xffff;
                    a1 = (void *)local_2b240;
                } else {
                    v36 = 0xffff;
                    v38 = 0;
                }
            } else {
                v44 = *(uint16_u *)(v9->f0x80_64 + v32);
                __unknown("unlifted vcvtph2ps",   v_shuffle16x8(insert128(v42, *(uint16_u *)(v9->f0x70_64 + v32), 0, 16), insert128(v42, *(uint16_u *)(v9->f0x60_64 + v32), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11),   &v45);
                if (v44 < 0) {
                    v36 = (uint32_t)(uint16_t)v44 & 0x7fff;
                    v38 = v45;
                } else {
                    v46 = sub_144dd4830();
                    if (__builtin_expect(!!(v15 != 0), 0)) {
                        if (v9->f0xb8_16 <= v11) {
                            v36 = 0xffff;
                        } else {
                            v47 = *(uint32_u *)(v9->f0xb0_64 + ((uint64_t)v11 << 2));
                            v46 = (uint16_t)v47 != 0xffff ? v47 >> 16 : (uint32_t)v46;
                            v36 = (uint16_t)v47 == 0xffff ? 0xffff : v47;
                        }
                    } else {
                        v36 = 0xffff;
                    }
                    if ((uint8_t)v31 != 0) {
                        local_2b128 = v43;
                        v48 = sub_1435a5c00(&local_2b128);
                        local_2b220 = (uint32_t)sub_144dd4840();
                        if ((uint8_t)v48 == 0) {
                            v49 = 0x3f800000;
                        } else {
                            ((void (*)(FD_ANYARGS))sub_1435a5c50)(  &v49);
                            v45 = 0x4040000000000000;
                        }
                        v50 = local_2b220;
                        v36 = v36;
                    } else {
                        v50 = (uint32_t)sub_144dd4840();
                        v49 = 0x3f800000;
                    }
                    sub_144dd4860(local_2b218, (uint32_t)v46, (uint16_t)v44, 0, (uint32_t)(v45 >> 32), as_f32((uint32_t)v49) * as_f32((uint32_t)v34), (uint32_t)v45, v50, 0);
                    v38 = *(uint64_u *)local_2b218;
                }
                a1 = (void *)local_2b240;
            }
        }
        v51 = *(uint8_t *)(v10->f0x30_64 + v11);
        v52 = ((uint32_t)((v51 & 0x10) | ((v51 >> 4) & 0xe) | ((v51 >> 3) & 1)) << 24) | (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(*(uint128_t *)&local_2b208[16], 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400);
        v53 = *(uint32_u *)&local_2b208[132];
        if (v53 != 2) {
            if (v53 == 4) {
                v54 = v23 * *(float_u *)&local_2b208[64];
                v55 = local_2b22c;
                v56 = *(uint128_t *)local_2b208;
                v57 = *(uint128_t *)&local_2b208[32];
                v58 = ((uint32_t)(uint16_t)v36 << 8) + local_2b244;
                local_2b22c = v55 + 1;
                v59 = (uint64_t)local_158f0 + (uint64_t)v55 * 84;
                *(uint64_u *)v59 = v56;
                *(uint32_u *)(v59 + 8) = (uint32_t)(v56 >> 64);
                *(float_u *)(v59 + 12) = v54;
                v60 = *(uint128_t *)&local_2b208[48];
                *(uint64_u *)(v59 + 16) = v57;
                *(uint32_u *)(v59 + 24) = (uint32_t)(v57 >> 64);
                *(uint128_u *)(v59 + 56) = v25;
                *(uint32_u *)(v59 + 28) = v58;
                v61 = *(uint32_u *)&local_2b208[112];
                *(uint64_u *)(v59 + 32) = v60;
                *(uint32_u *)(v59 + 40) = (uint32_t)(v60 >> 64);
                v62 = *(uint32_u *)&local_2b208[68];
                *(uint32_u *)(v59 + 44) = v61;
                *(uint32_u *)(v59 + 48) = v62;
                *(uint32_u *)(v59 + 72) = v52;
                *(uint64_u *)(v59 + 76) = v38;
                if (v55 != 511) {
                    v6 = (void *)(uint64_t)v52;
                    goto continue_b5;
                }
                v63 = *(uint32_u *)(a8 + 8);
                v64 = a7 + 8;
                v65 = atomic_add32(v64, 512);
                local_2b22c = 0;
                v66 = v63 - v65;
                if (v63 <= v65) {
                    v6 = (void *)512;
                    goto continue_b5;
                }
                v6 = (void *)memcpy((uint64_t)v65 * 84 + a5, local_158f0, (v66 < 512 ? v66 : 512) * 84);
                goto continue_b5;
            }
            if (v53 == 1) {
                v67 = v23 * *(float_u *)&local_2b208[64];
                v68 = *(uint128_t *)local_2b208;
                v69 = *(uint128_t *)&local_2b208[32];
                v70 = local_2b230;
                v71 = ((uint32_t)(uint16_t)v36 << 8) + local_2b244;
                local_2b230 = v70 + 1;
                v72 = (uint64_t)local_1f8f8 + (uint64_t)v70 * 80;
                *(uint64_u *)v72 = v68;
                *(uint32_u *)(v72 + 8) = (uint32_t)(v68 >> 64);
                *(float_u *)(v72 + 12) = v67;
                *(uint64_u *)(v72 + 16) = v69;
                *(uint32_u *)(v72 + 24) = (uint32_t)(v69 >> 64);
                v73 = *(uint128_t *)&local_2b208[48];
                *(uint32_u *)(v72 + 28) = *(uint32_u *)&local_2b208[68];
                *(uint128_u *)(v72 + 52) = v25;
                *(uint32_u *)(v72 + 44) = v71;
                *(uint64_u *)(v72 + 32) = v73;
                *(uint32_u *)(v72 + 40) = (uint32_t)(v73 >> 64);
                *(uint32_u *)(v72 + 68) = v52;
                *(uint64_u *)(v72 + 72) = v38;
                if (v70 != 511) {
                    v6 = (void *)(uint64_t)v52;
                    goto continue_b5;
                }
                v74 = (void *)a7;
                v75 = *(uint32_u *)a8;
                v76 = atomic_add32((uint64_t)v74, 512);
                local_2b230 = 0;
                v77 = v75 - v76;
                if (v75 <= v76) {
                    v6 = (void *)512;
                    goto continue_b5;
                }
                v6 = (void *)memcpy((uint64_t)v76 * 80 + *(uint64_u *)&local_2b208[152], local_1f8f8, (v77 < 512 ? v77 : 512) * 80);
                goto continue_b5;
            }
            if (v53 != 32) {
                v6 = (void *)(uint64_t)v52;
                goto continue_b5;
            }
            v78 = local_2b234;
            v79 = *(uint128_t *)local_2b208;
            v80 = *(uint32_u *)&local_2b208[64];
            v81 = *(uint128_t *)&local_2b208[32];
            v82 = ((uint32_t)(uint16_t)v36 << 8) + local_2b244;
            local_2b234 = v78 + 1;
            v83 = (uint64_t)local_b0e8 + (uint64_t)v78 * 88;
            *(uint64_u *)v83 = v79;
            *(uint32_u *)(v83 + 8) = (uint32_t)(v79 >> 64);
            *(uint32_u *)(v83 + 12) = v80;
            *(uint64_u *)(v83 + 16) = v81;
            *(uint32_u *)(v83 + 24) = (uint32_t)(v81 >> 64);
            v84 = *(uint128_t *)&local_2b208[48];
            v85 = *(uint32_u *)&local_2b208[68];
            *(uint128_u *)(v83 + 48) = v25;
            *(uint64_u *)(v83 + 32) = v84;
            *(uint32_u *)(v83 + 40) = (uint32_t)(v84 >> 64);
            *(uint32_u *)(v83 + 64) = v85;
            v86 = f32_max_x86(0.001f, *(float_u *)&local_2b208[112]);
            *(float_u *)(v83 + 28) = f32_max_x86(0.001f, *(float_u *)&local_2b208[108]);
            *(float_u *)(v83 + 44) = v86;
            *(uint32_u *)(v83 + 72) = v52;
            *(uint32_u *)(v83 + 76) = v82;
            *(uint64_u *)(v83 + 80) = v38;
            if (v78 != 511) {
                v6 = (void *)(uint64_t)v52;
                goto continue_b5;
            }
            v87 = *(uint32_u *)(a8 + 12);
            v88 = a7 + 12;
            v89 = atomic_add32(v88, 512);
            local_2b234 = 0;
            v90 = v87 - v89;
            if (v87 <= v89) {
                v6 = (void *)512;
                a1 = (void *)local_2b240;
                goto continue_b5;
            }
            v91 = (void *)((uint64_t)v89 * 88 + a6);
            v92 = (uint64_t)local_b0e8;
            v93 = (v90 < 512 ? v90 : 512) * 88;
            v6 = (void *)memcpy(v91, v92, v93);
        } else {
            v94 = *(float_u *)&local_2b208[84];
            v95 = local_2b228;
            v96 = v95 + 1;
            v97 = (uint32_t)v95;
            v98 = *(float_u *)&local_2b208[80] - v94;
            v99 = 1.0f / v98;
            v100 = insert128(0x3f800000, as_u32(v99), 0, 32);
            v101 = f32_sqrt(f32_fma(-v94, v94, 1.0f));
            v102 = v96 == 512;
            if (!v102 && v98 > 1e-6f) {
                v103 = v23 * *(float_u *)&local_2b208[64];
                v104 = *(uint128_t *)local_2b208;
                v105 = *(uint128_t *)&local_2b208[32];
                v106 = ((uint32_t)(uint16_t)v36 << 8) + local_2b244;
                v107 = (uint64_t)local_2b100 + v97 * 92;
                *(uint64_u *)v107 = v104;
                *(uint32_u *)(v107 + 8) = (uint32_t)(v104 >> 64);
                *(float_u *)(v107 + 12) = v103;
                v108 = *(uint128_t *)&local_2b208[48];
                *(uint64_u *)(v107 + 16) = v105;
                *(uint32_u *)(v107 + 24) = (uint32_t)(v105 >> 64);
                *(uint128_u *)(v107 + 64) = v25;
                *(uint32_u *)(v107 + 28) = v106;
                *(uint64_u *)(v107 + 32) = v108;
                *(uint32_u *)(v107 + 40) = (uint32_t)(v108 >> 64);
                *(float_u *)(v107 + 44) = v94;
                *(float_u *)(v107 + 48) = v101;
                v109 = *(uint32_u *)&local_2b208[68];
                *(float_u *)(v107 + 52) = v99;
                *(uint32_u *)(v107 + 56) = v109;
                *(uint32_u *)(v107 + 80) = v52;
                *(uint64_u *)(v107 + 84) = v38;
                local_2b228 = v96;
                v6 = (void *)(uint64_t)v96;
                goto continue_b5;
            }
            v110 = *(uint128_t *)&local_2b208[32];
            v111 = ((uint32_t)(uint16_t)v36 << 8) + local_2b244;
            v112 = *(uint128_t *)local_2b208;
            v113 = (uint64_t)local_2b100 + v97 * 92;
            *(uint64_u *)v113 = v112;
            *(uint32_u *)(v113 + 8) = (uint32_t)(v112 >> 64);
            *(float_u *)(v113 + 12) = v23 * *(float_u *)&local_2b208[64];
            v114 = *(uint128_t *)&local_2b208[48];
            *(uint64_u *)(v113 + 16) = v110;
            *(uint32_u *)(v113 + 24) = (uint32_t)(v110 >> 64);
            *(uint128_u *)(v113 + 64) = v25;
            *(uint32_u *)(v113 + 28) = v111;
            *(uint64_u *)(v113 + 32) = v114;
            *(uint32_u *)(v113 + 40) = (uint32_t)(v114 >> 64);
            *(float_u *)(v113 + 44) = v94;
            *(float_u *)(v113 + 48) = v101;
            v115 = *(uint32_u *)&local_2b208[68];
            *(uint32_u *)(v113 + 52) = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v98), 0, 32), v100, u128(0x4974240049742400, 0x4974240049742400));
            *(uint32_u *)(v113 + 56) = v115;
            *(uint32_u *)(v113 + 80) = v52;
            *(uint64_u *)(v113 + 84) = v38;
            if (__builtin_expect(!!(!v102), 0)) {
                local_2b228 = v96;
                v6 = (void *)(uint64_t)v96;
                a1 = (void *)local_2b240;
                goto continue_b5;
            }
            v116 = *(uint32_u *)(a8 + 4);
            v117 = a7 + 4;
            v118 = atomic_add32(v117, 512);
            local_2b228 = 0;
            v119 = v116 - v118;
            if (v116 <= v118) {
                v6 = (void *)512;
                a1 = (void *)local_2b240;
                goto continue_b5;
            }
            v120 = (void *)((uint64_t)v118 * 92 + *(uint64_u *)&local_2b208[160]);
            v121 = (uint64_t)local_2b100;
            v122 = (v119 < 512 ? v119 : 512) * 92;
            v6 = (void *)memcpy(v120, v121, v122);
        }
        a1 = (void *)local_2b240;
    continue_b5:
        v7 = v7 + 32;
    } while (*(uint64_u *)&local_2b208[168] != v7);
    v123 = local_2b230;
    v124 = (struct s_144e4f7f0_37 *)a7;
    v125 = (struct s_144e4f7f0_38 *)a8;
    if (v123 != 0) {
        v126 = v125->f0x0_32;
        v127 = atomic_add32((uint64_t)v124, v123);
        v128 = v126 - v127;
        if (__builtin_expect(!!(v126 <= v127), 0)) {
            v6 = (void *)(uint64_t)v128;
        } else {
            v129 = v123 < v128 ? v123 : v128;
            v6 = (void *)memcpy(*(uint64_u *)&local_2b208[152] + (uint64_t)v127 * 80, local_1f8f8, (v129 << 4) + (v129 << 6));
        }
    }
    v130 = local_2b234;
    v131 = local_2b22c;
    v132 = local_2b228;
    if (v132 != 0) {
        v133 = v125->f0x4_32;
        v134 = atomic_add32((uint64_t)&v124->f0x4_32, v132);
        v135 = v133 - v134;
        if (__builtin_expect(!!(v133 <= v134), 0)) {
            v6 = (void *)(uint64_t)v135;
        } else {
            v6 = (void *)memcpy(*(uint64_u *)&local_2b208[160] + (uint64_t)v134 * 92, local_2b100, (uint64_t)(v132 < v135 ? v132 : v135) * 92);
        }
    }
    if (v131 != 0) {
        v136 = v125->f0x8_32;
        v137 = atomic_add32((uint64_t)&v124->f0x8_32, v131);
        v138 = v136 - v137;
        if (__builtin_expect(!!(v136 <= v137), 0)) {
            v6 = (void *)(uint64_t)v138;
        } else {
            v6 = (void *)memcpy(a5 + (uint64_t)v137 * 84, local_158f0, (uint64_t)(v131 < v138 ? v131 : v138) * 84);
        }
    }
    if (__builtin_expect(!!(v130 != 0), 0)) {
        v139 = v125->f0xc_32;
        v140 = atomic_add32((uint64_t)&v124->f0xc_32, v130);
        v141 = v139 - v140;
        if (v139 <= v140) {
            v6 = (void *)(uint64_t)v141;
        } else {
            v6 = (void *)memcpy(a6 + (uint64_t)v140 * 88, local_b0e8, (uint64_t)(v130 < v141 ? v130 : v141) * 88);
        }
    }
    return (uint64_t)v6;
}

int16_t sub_144e50630(uint16_t a1)
{
    return a1;
}

int32_t sub_144e50640(struct s_144e50640_0 *a1)
{
    uint32_t v1, v3;
    uint128_t v2;

    v1 = a1->f0x84_32;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 4) {
            return v1;
        }
        v2 = sub_144e50740(a1->f0x70_32, (uint8_t)((a1->f0x80_32 >> 17) & 1));
        v3 = 273;
    } else {
        v2 = sub_144e506a0(a1->f0x50_32, a1->f0x54_32, a1->f0x68_32);
        v3 = v1;
    }
    a1->f0x44_f32 = as_f32((uint32_t)v2) * a1->f0x44_f32;
    return v3;
}

float sub_144e506a0(float a1, float a2, float a3)
{
    float v1, v2, v3, v4;

    v1 = 1.0f - a2;
    v2 = f32_fma(a1 - a2, 0.33333334f, 1.0f - a1);
    if (1e-5f > v1) {
        v3 = 1e-5f;
    } else {
        v3 = v1;
    }
    v4 = (v3 + v3) / (v2 * v1);
    return f32_fma(1.0f - v4, a3, v4);
}

void sub_144e506f0(void *a1, void *a2, float a3, uint128_t a4)
{
    uint128_t v1, v2, v3;

    v1 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)a4 & 0x7fffffff), 0.0001f));
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = rcpps(v2);
    *(uint128_u *)a1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3), v_shuffle32x4(*(uint128_t *)a2, insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4), 0.0f) + a3), 0, 32), 0, 1, 2, 4));
    return;
}

float sub_144e50740(float a1, uint8_t a2)
{
    uint32_t v1;
    float v2;

    if (a2 == 0) {
        v1 = 0x3f800000;
    } else {
        v2 = a1 + 1.0f;
        v1 = as_u32(1.0f / (v2 * v2));
    }
    return as_f32(v1);
}

int8_t sub_144e50760(struct s_144e50760_0 *a1, uint128_t a2, void *a3)
{
    struct s_144e50760_32 *v1;
    uint8_t v2, v8;
    uint128_t v3, v4, v5, v6, v7;

    v1 = *(ptr_u *)&g_148fdc570;
    if (__builtin_expect(!!(v1->f0x340_64 != 0), 0)) {
        v2 = v1->f0xc_8;
    } else {
        v2 = 0;
    }
    if ((v2 & 1) != 0 && a1->f0x84_32 - 1 <= 1) {
        v3 = *(uint128_t *)a3;
        v4 = sub_144f90d10(a1, a2, v1->f0x34_32);
        v5 = v_fsub32x4(*(uint128_t *)a1, v3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v4) * as_f32((uint32_t)v4) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    } else {
        v8 = 0;
    }
    return v8;
}

float sub_144e507f0(struct s_144e507f0_0 *a1)
{
    uint32_t v1, v4, v6;
    uint128_t v2;
    bool v3, v8;
    float v5;
    uint64_t v7;
    uint8_t v9;

    v1 = a1->f0x7c_32;
    if (__builtin_expect(!!((uint8_t)sub_140065eb0(v1) != 0), 0)) {
        v2 = sub_140065ec0((uint8_t)v1 & 1, (uint8_t)((v1 & 2) >> 1), a1->f0x78_32);
    } else {
        v2 = 0x3f800000;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0;
    if (v3) {
        v4 = *(uint32_u *)&g_14ab4a7cc;
    } else {
        v4 = *(uint32_u *)&g_14ab4910c;
    }
    if (v3) {
        v5 = *(float_u *)&g_14ab4a7c8;
    } else {
        v5 = *(float_u *)&g_14ab49108;
    }
    v6 = a1->f0x7c_32;
    v7 = sub_144eab530(v6);
    if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
        v4 = 0x3f800000;
        if (!(as_f32(v4) > as_f32((uint32_t)v2))) {
            v2 = v4;
        }
        return as_f32((uint32_t)v2) * a1->f0x40_f32;
    }
    v8 = f32_unordered(as_f32(v4), 1.0f);
    if (f32_lessgreater(as_f32(v4), 1.0f) || v8) {
        v9 = 1;
    } else {
        v9 = v5 != 1.0f;
    }
    if (v9 == 0) {
        v4 = 0x3f800000;
        if (!(as_f32(v4) > as_f32((uint32_t)v2))) {
            v2 = v4;
        }
        return as_f32((uint32_t)v2) * a1->f0x40_f32;
    }
    if (((uint8_t)v6 & 1) == 0) {
        v4 = as_u32(f32_max_x86(as_f32(v4), v5));
    }
    if (((uint8_t)v6 & 2) != 0) {
        v4 = as_u32(v5);
    }
    if (__builtin_expect(!!(!(as_f32(v4) > as_f32((uint32_t)v2))), 0)) {
        v2 = v4;
    }
    return as_f32((uint32_t)v2) * a1->f0x40_f32;
}

float sub_144e50940(struct s_144e50940_0 *a1, struct s_144e50940_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t xmm10;
    float v1, v2, v4, v5, v7, v10, v13, v15;
    struct s_144e50940_32 *v3;
    bool v6, v21;
    uint64_t v8, v14, v16, v17, v18, v22, v23;
    uint32_t v9, v26, v28;
    uint128_t v11, v12, v19, v24, v25, v27;
    uint8_t v20;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    if (a7 != 0) {
        v1 = *(float_u *)&g_148981fd4;
    } else {
        v1 = 1.0f;
    }
    v2 = as_f32(a6);
    v3 = (struct s_144e50940_32 *)a5;
    v4 = *(float_u *)&g_148981fd8;
    v5 = *(float_u *)&g_148981fd0;
    v6 = a4 != 0;
    v7 = *(float_u *)(v6 ? (uint64_t)&g_148981fac : (uint64_t)&g_148981f9c);
    if (__builtin_expect(!!(v6), 0)) {
        v8 = a3;
        v9 = (*(uint32_u *)(a2->f0x40_64 + (v8 << 2)) >> 22) & 7;
        if (__builtin_expect(!!(v9 > 5), 0)) {
            v10 = 1.0f;
        } else {
            v10 = *(float_u *)(g_148981fe4 + ((uint64_t)v9 << 2));
        }
        v11 = *(uint128_t *)&g_148981fa0;
        v12 = *(uint128_t *)&g_148981fc0;
        v13 = v5 * v10;
    } else {
        v8 = a3;
        v11 = *(uint128_t *)&g_148981f90;
        v12 = *(uint128_t *)&g_148981fb0;
        v13 = v5;
    }
    v14 = v8 << 2;
    v15 = v7 * v2 * *(float_u *)(a2->f0x20_64 + v14);
    v16 = v8 * 12;
    v17 = a2->f0x0_64 + v16;
    v18 = *(uint64_u *)(v17 + 4);
    v19 = *(uint32_u *)v17;
    v20 = *(uint8_t *)(a2->f0x90_64 + v8);
    local_98 = v_fmuladd32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(a2->f0x10_64 + v14))), v_fmul32x4(v11, u128(0x3b8080813b808081, 0x3b8080813b808081)), v12);
    local_a8 = v_shuffle32x4(v_shuffle32x4(insert128(v19, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7), v19, 0, 1, 2, 4);
    sub_144e50c70(v3, v20, 0, &local_a8, &local_98, v15);
    v3->f0x7c_64 = 0;
    v21 = f32_unordered(v4, 0.0f);
    if (!f32_lessgreater(v4, 0.0f) && !v21 && 0.0f >= v15) {
        return 0.0f;
    }
    v22 = a1->f0x0_64 + v16;
    v23 = *(uint64_u *)(v22 + 4);
    v24 = *(uint32_u *)v22;
    v25 = v_shuffle32x4(v_shuffle32x4(insert128(v24, v23, 64, 64), (uint128_t)v23, 0, 2, 5, 7), v24, 0, 1, 2, 4);
    if (a1->f0x68_16 <= a3) {
        v26 = 0;
    } else {
        v26 = *(uint32_u *)(a1->f0x60_64 + v14);
    }
    __unknown("unlifted vcvtph2ps",   v26,   &v27);
    local_b8 = v27;
    ((void (*)(FD_ANYARGS))sub_144e50d50)(local_88, &local_b8, 0);
    ((void (*)(FD_ANYARGS))sub_144e50c60)(v3, v13 * v1 * *(float_u *)(a1->f0x10_64 + v14), 0);
    local_c8 = v25;
    sub_144e50cc0(v3, &local_c8, local_88);
    v28 = v3->f0x84_32;
    if (__builtin_expect(!!(v28 != 2), 0)) {
        if (v28 != 4) {
            if (v28 == 32) {
                v3->f0x6c_64 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128((uint128_t)*(uint8_t *)(a1->f0x40_64 + v8), *(uint8_t *)(a1->f0x50_64 + v8), 8, 8))), u128(0x3e0080813e008081, 0x3e0080813e008081));
            }
        } else {
            sub_144e50cb0(v3, (float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x50_64 + v8) * 0.54901963f);
        }
    } else {
        sub_144e50e20(v3, insert128(xmm10, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x40_64 + v8) * 0.7058824f), 0, 32), insert128(xmm10, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x50_64 + v8) * 0.7058824f), 0, 32), 1.0f);
    }
    v3->f0x7c_32 = (v3->f0x7c_32 & 0xffffdffc) | 0x2000;
    return v15;
}

void sub_144e50c60(struct s_144e50c60_0 *a1, float a2)
{
    a1->f0x40_32 = as_u32(a2);
    return;
}

void sub_144e50c70(struct s_144e50c70_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    void *v2;

    v1 = a6;
    v2 = (void *)a5;
    a1->f0x84_32 = a2;
    a1->f0x7c_32 = a3;
    *(uint128_t *)a1 = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)v2;
    a1->f0x44_32 = v1;
    a1->f0x74_32 = 0;
    return;
}
