#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140511d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/peds/peds_140229490.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfbbc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d660.h"
#include "americas/src/sub_story/game/peds/peds_144ad8960.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/task/ai_144ed2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145017c20.h"
#include "americas/src/sub_story/game/peds/peds_1450a73a0.h"
#include "americas/src/sub_story/game/physics/physics_14525bad0.h"
#include "americas/src/sub_story/game/network/network_1454bb2b0.h"
#include "americas/src/sub_story/game/audio/audio_1455a4c70.h"
#include "americas/src/sub_story/game/network/network_1455d91a0.h"
#include "americas/src/sub_story/game/network/network_1455d97f0.h"
#include "americas/src/sub_story/game/network/network_1455d9800.h"
#include "americas/src/sub_story/game/network/network_1455d98e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"

void sub_140511d60(struct s_140511d60_0 *a1, uint128_t a2, struct s_144ed1b50_1 *a3, uint64_t a4)
{
    float v1, v2, v4, v72, v74, v80, v82;
    uint32_t v3, v11, v36, v44, v45, v49, v52, v53, v54, v58, v87;
    uint64_t v5, v6, v7, v8, v9, v10, v31, v40, v78, v85, v90, v93;
    struct s_140511d60_33 *v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v28, v32, v33, v34, v35, v37,
        v38, v42, v50, v51, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71;
    struct s_140511d60_34 *v24, *v77, *v88;
    struct s_140511d60_35 *v26;
    struct s_140511d60_37 *v27;
    uint16_t v29;
    struct s_140511d60_38 *v30;
    void *v39, *v41, *v43, *v47, *v79, *v91;
    struct s_140511d60_39 *v46;
    struct s_144e4bf10_0 *v48;
    uint8_t v73;
    int32_t v75, v76;
    struct s_140511d60_40 *v81;
    struct s_140511d60_41 *v83;
    struct s_140511d60_42 *v84;
    struct s_140511d60_45 *v86;
    struct s_1455d98e0_0 *v89;
    struct s_140511d60_47 *v92;
    uint8_t local_1f8[104];
    uint8_t local_181[89];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_e1[89];

    v1 = a1->f0x2c4_f32;
    if (v1 > 0.0f) {
        v2 = v1 - *(float_u *)&g_14abbef4c;
        a1->f0x2c4_f32 = v2;
        if (0.0f >= v2) {
            a1->f0x2c4_32 = 0;
            sub_140b6c9d0(a1);
        }
    }
    v3 = a1->f0x3c0_32;
    if (((uint8_t)v3 & 4) != 0) {
        v4 = a1->f0x378_f32;
        if (v4 > 0.0f) {
            a1->f0x3c0_32 = v3 | 8;
            a2 = (uint128_t)as_u32(v4 + as_f32((uint32_t)a2));
        }
    }
    v5 = (uint64_t)local_181 & 0xfffffffffffffff0;
    if (v5 != 0) {
        *(ptr_u *)v5 = a1;
    }
    v6 = (uint64_t)&local_1f8[15] & 0xfffffffffffffff0;
    *(ptr_u *)&local_181[65] = (void *)sub_1455d97f0;
    *(ptr_u *)&local_181[73] = (void *)sub_14525bad0;
    *(ptr_u *)&local_181[81] = (void *)sub_144e89130;
    if (v6 == 0) {
        v7 = (uint64_t)sub_1455d97f0;
        v8 = (uint64_t)sub_144e89130;
    } else {
        *(uint64_u *)v6 = *(uint64_u *)v5;
        v7 = *(uint64_u *)&local_181[65];
        v8 = *(uint64_u *)&local_181[81];
    }
    *(uint64_u *)&local_1f8[80] = v7;
    *(ptr_u *)&local_1f8[88] = (void *)sub_14525bad0;
    *(uint64_u *)&local_1f8[96] = v8;
    v9 = (uint64_t)local_e1 & 0xfffffffffffffff0;
    if (v9 != 0) {
        *(uint64_u *)v9 = *(uint64_u *)v6;
        v7 = *(uint64_u *)&local_1f8[80];
        v8 = *(uint64_u *)&local_1f8[96];
    }
    *(uint64_u *)&local_e1[65] = v7;
    *(ptr_u *)&local_e1[73] = (void *)sub_14525bad0;
    *(uint64_u *)&local_e1[81] = v8;
    if (v8 != 0) {
        ((fn_t)v8)(v6, v8, v7);
    }
    v10 = *(uint64_u *)&local_181[81];
    if (v10 != 0) {
        ((fn_t)v10)(v5);
    }
    sub_144ed2180(a1);
    sub_1454bb2b0(a1, a2, 0);
    sub_1450a73a0(a1, (uint8_t)((a1->f0x3c0_32 & 4) >> 2));
    if ((a1->f0x3c0_8 & 2) != 0) {
        sub_140dfbbc0(a1);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 592), *(uint128_u *)(((char *)((void *)a1)) + 528))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 608), *(uint128_u *)(((char *)((void *)a1)) + 544))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 624), *(uint128_u *)(((char *)((void *)a1)) + 560))) & 7) != 0) {
        v11 = 16;
    } else {
        v11 = (uint32_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 640), *(uint128_u *)(((char *)((void *)a1)) + 576))) & 7) != 0) << 4;
    }
    a1->f0x3c0_32 = (a1->f0x3c0_32 & 0xffffffef) | v11;
    v12 = (struct s_140511d60_33 *)a1->f0xa60_64;
    if (v12 != NULL && v12->f0x8_32 == 2) {
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 2688);
        v14 = *(uint128_t *)(((char *)((void *)a1)) + 2720);
        v15 = *(uint128_t *)(((char *)((void *)a1)) + 2704);
        v16 = a1->f0xab0_32;
        v17 = a1->f0xab4_32;
        v18 = a1->f0xab8_32;
        v19 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
        v20 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v19, v20, 2, 6, 3, 7);
        v23 = v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(uint128_t *)local_1f8 = v21;
        *(uint128_t *)&local_1f8[16] = v22;
        *(uint128_t *)&local_1f8[32] = v23;
        *(uint128_t *)&local_1f8[48] = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v22, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))));
        sub_14179d660(((struct s_14179d660_0 *)(v12)), local_1f8);
    }
    v24 = (struct s_140511d60_34 *)a1->f0x0_64;
    v25 = a1->f0xc3c_32;
    v26 = (struct s_140511d60_35 *)v24->f0x48_64;
    v27 = ((struct s_140511d60_37 *)(*(ptr_u *)(v24->f0x200_64 + 16)));
    v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v27->f0x10_16;
    if (v29 != 0) {
        v30 = (struct s_140511d60_38 *)v27->f0x8_64;
        v31 = (uint64_t)v29 - 1;
        v32 = *(uint128_t *)(((char *)((void *)v30)) + ((uint64_t)(uint32_t)v31 << 5) + 16);
        if (v29 != 1) {
            v33 = v30->f0x20_32;
            v34 = *(uint128_t *)&v30->f0x20_32;
            v35 = *(uint128_t *)(((char *)((void *)v30)) + 48);
            if ((v_fcmp_uge32x4(v28, v_shuffle32x4(v33, v33, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v36 = *(uint128_t *)v30;
                v37 = v34;
                v38 = v35;
                v35 = *(uint128_t *)(((char *)((void *)v30)) + 16);
            } else {
                v39 = ((char *)((void *)v30)) + 80;
                for (;;) {
                    v40 = v31 - 1;
                    if (v31 == 1) goto L_b29;
                    v41 = ((char *)(v39)) - 16;
                    v42 = *(uint32_u *)v41;
                    v37 = *(uint128_t *)v41;
                    v38 = *(uint128_t *)v39;
                    v39 = ((char *)(v39)) + 32;
                    if ((v_fcmp_uge32x4(v28, v_shuffle32x4(v42, v42, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v36 = v34;
                        break;
                    }
                    v31 = v40;
                    v34 = v37;
                    v35 = v38;
                }
            }
            v32 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fsub32x4(v28, v_shuffle32x4((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0))), v_fsub32x4(v38, v35), v35);
        }
    } else {
        v43 = (void *)v27->f0x20_64;
        if (v43 == NULL) {
            v32 = 0;
        } else {
            v32 = *(uint128_t *)v43;
        }
    }
L_b29:
    if (v26 != NULL) {
        v44 = v26->f0x28_32;
        if (v44 != 0) {
            v45 = v27->f0x28_32;
            v46 = ((struct s_140511d60_39 *)(*(ptr_u *)(v26->f0x20_64 + ((uint64_t)(v45 % v44) << 3))));
            if (v46 != NULL) {
                v47 = ((char *)((void *)a1)) + 944;
                for (;;) {
                    if (v45 == v46->f0x0_32) {
                        v48 = (struct s_144e4bf10_0 *)v46->f0x8_64;
                        if (v48 == NULL) break;
                        *(uint128_t *)local_1f8 = v28;
                        local_108 = v32;
                        sub_144e4bf10(v48, &local_118, &local_108, local_1f8, ((uint64_t)(v47)));
                        v32 = local_118;
                        break;
                    }
                    v46 = (struct s_140511d60_39 *)v46->f0x10_64;
                    if (v46 == NULL) break;
                }
            }
        }
    }
    v49 = a1->f0x2a0_32;
    v50 = (uint32_t)v32;
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = v49 * 0x19660d + 0xf7a22ddc;
    v53 = v49 * 0x17385ca9 + 0x89e4f65d;
    v54 = ((v53 >> 16) ^ v53) * 0x19660d + ((v52 >> 16) ^ v52);
    v55 = (uint128_t)as_u32(as_f32(((v54 >> 9) ^ (v54 >> 25)) | 0x3f800000) + -1.0f);
    v56 = (uint128_t)as_u32(a1->f0x35c_f32 * 0.01f);
    v57 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v51), v51), v_shuffle32x4(v56, v56, 0, 0, 0, 0));
    if ((a1->f0x3e8_8 & 8) == 0) {
        v58 = v57;
    } else {
        v58 = v_fmul32x4(v57, *(uint128_u *)(((char *)((void *)a1)) + 996));
    }
    a1->f0x2b4_32 = v58;
    sub_1455d9800(((struct s_144ad8b90_0 *)(a1->f0x1020_64)));
    sub_1455a4c70(a1, a3);
    if ((*(uint64_u *)&g_14a942c50 | *(uint64_u *)&g_14a942c40) != 0) {
        *(v256_u *)local_1f8 = *(v256_u *)&g_14a942c40;
        ((fn_t)*(uint64_u *)&local_1f8[24])(local_1f8, a1);
    }
    if (a1->f0x2c2_8 != 1) {
        if (!(as_f32((uint32_t)a2) > 1.1920929e-7f)) {
            v59 = 0;
        } else {
            v60 = (uint32_t)a2;
            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            v62 = rcpps(v61);
            v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v62, v61, u128(0xbf800000bf800000, 0xbf800000bf800000)), v62, v_fneg32x4(v62)), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 640), *(uint128_u *)(((char *)((void *)a1)) + 576)));
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v63 = *(uint128_u *)(((char *)((void *)a1)) + 2756);
            v64 = a1->f0xac0_32;
            v65 = *(uint32_u *)&g_14a943774;
            v66 = rcpps(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
            v67 = v_fneg32x4(v66);
            v68 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0x3f8000003f800000, 0x3f8000003f800000))), v66, v67), v_shuffle32x4(v65, v65, 0, 0, 0, 0)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v69 = v_ftosi_rne32x4(v_fadd32x4(v68, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v70 = v_fsub32x4(v68, v_sitof32x4(v69));
            v71 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v69, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v64, (uint64_t)v63, 64, 64), v63, 0, 2, 5, 7), v64, 0, 1, 2, 4), v59), v59);
            a1->f0xac0_64 = v71;
            a1->f0xac8_32 = (uint32_t)(v71 >> 64);
        }
        sub_1455d91a0(a1, a2);
        if (a1->f0x2c3_8 == 1) {
            v72 = a1->f0xc3c_f32;
            if (1.0f > v72) {
                a1->f0x2b0_f32 = v72;
                if ((a1->f0x3c0_8 & 8) != 0) {
                    v73 = 0;
                } else {
                    v74 = f32_fma(as_f32((uint32_t)a2), a1->f0x2ac_f32, v72);
                    a1->f0xc3c_f32 = v74;
                    if (!(v74 >= 1.0f)) {
                        v73 = 0;
                    } else {
                        v75 = *(uint32_u *)(a1->f0x0_64 + 80);
                        v76 = a1->f0x2a4_32;
                        if (((v76 < v75) | (v75 < 0)) != 1) {
                            v73 = 0;
                        } else {
                            a1->f0xc3c_f32 = v74 - f32_round_trunc(v74);
                            a1->f0x2a4_32 = v76 + f32_to_i32_trunc(v74);
                            sub_144ad8960(a1);
                            v73 = 1;
                        }
                    }
                }
                if (as_f32((uint32_t)a2) > 0.0f) {
                    a1->f0xc5a_8 = 0;
                    v77 = (struct s_140511d60_34 *)a1->f0x0_64;
                    if (v77->f0x40_16 != 0) {
                        v78 = 0;
                        v79 = ((char *)((void *)a1)) + 8;
                        do {
                            v80 = a1->f0x2b0_f32;
                            v81 = ((struct s_14002c4f0_0 *)(*(ptr_u *)(v77->f0x38_64 + (v78 << 3))));
                            v82 = v81->f0x10_f32;
                            if (v73 == 0) {
                                if (!(v82 >= v80)) goto L_b66;
                            } else {
                                if (1.0f >= v82 && v82 >= v80) goto L_b65;
                                if (!(v82 >= 0.0f)) goto L_b66;
                            }
                            if (a1->f0xc3c_f32 >= v82) {
                            L_b65:
                                VCALL(v81, 1)(v81, a1, v79, a3, a4);
                            }
                        L_b66:
                            v83 = (struct s_140511d60_41 *)sub_144ed1510(*(uint32_u *)v79);
                            if (v83 == NULL) goto continue_b72;
                            if ((a1->f0x3c0_8 & 8) != 0) {
                                v83->f0x74_8 = v83->f0x74_8 | 0x40;
                            }
                            v84 = (struct s_140511d60_42 *)v83->f0x90_64;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            a1->f0xc5a_8 = a1->f0xc5a_8 | v84->f0x41c_8;
                        continue_b72:
                            v77 = (struct s_140511d60_34 *)a1->f0x0_64;
                            v78 = v78 + 1;
                            v79 = ((char *)(v79)) + 12;
                        } while (v78 < v77->f0x40_16);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if ((a1->f0xc5a_8 & 2) != 0) {
                        v85 = *(uint64_u *)&g_14a924830;
                        v86 = ((struct s_14005bce0_47 *)(*(ptr_u *)&g_146b16378));
                        *(uint32_u *)local_1f8 = 0;
                        local_128 = *(uint128_t *)(((char *)((void *)a1)) + 576);
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v86->f0x50_64))(v85, &local_128, local_1f8)   != 0) {
                            v87 = *(uint32_u *)local_1f8;
                        } else {
                            v87 = 0xcb189680;
                        }
                        a1->f0xc50_32 = v87;
                    } else {
                        a1->f0xc50_32 = 0xcb189680;
                    }
                }
            }
        }
    } else {
        sub_140dfbbc0(a1);
    }
    v88 = (struct s_140511d60_34 *)a1->f0x0_64;
    if (v88->f0x40_16 != 0) {
        v89 = ((struct s_1455d98e0_0 *)(*(ptr_u *)&g_14a943760));
        v90 = 0;
        v91 = ((char *)((void *)a1)) + 8;
        do {
            if (*(uint32_u *)(*(uint64_u *)(v88->f0x38_64 + (v90 << 3)) + 12) != 0) goto continue_b91;
            v92 = (struct s_140511d60_47 *)sub_144ed1510(*(uint32_u *)v91);
            if (v92 != NULL) {
                *(uint32_u *)local_1f8 = (uint32_t)sub_144e98420(((uint64_t)(a1)));
                *(uint32_u *)&local_1f8[4] = v90;
                *(uint32_u *)&local_1f8[8] = (uint32_t)sub_14501ab80(((struct class_1466d0d20 *)(v92)));
                *(uint32_u *)&local_1f8[12] = ((uint32_t (*)(FD_ANYARGS))VCALL(v92, 5))(v92);
                ((struct class_1466d16a0 *)(v89))->sub_1455d98e0(local_1f8);
            }
        continue_b91:
            v88 = (struct s_140511d60_34 *)a1->f0x0_64;
            v90 = v90 + 1;
            v91 = ((char *)(v91)) + 12;
        } while (v90 < v88->f0x40_16);
    }
    ((fn_t)*(uint64_u *)&local_e1[65])(v9);
    v93 = *(uint64_u *)&local_e1[81];
    if (v93 != 0) {
        ((fn_t)v93)(v9);
    }
    return;
}
