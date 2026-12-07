#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/camera/camera_14013d4d0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f50.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b43a90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"
#include "americas/src/sub_story/game/audio/audio_1417a95b0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142403e90.h"
#include "americas/src/sub_story/game/audio/audio_14259c850.h"
#include "americas/src/sub_story/game/audio/audio_14259fb30.h"
#include "americas/src/sub_story/game/audio/audio_1425a8ed0.h"
#include "americas/src/sub_story/game/camera/camera_143c7ff70.h"
#include "americas/src/sub_story/game/camera/camera_144d9e270.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144dad4b0(void *a1, struct s_144dad4b0_1 *a2, struct s_144dad4b0_2 *a3)
{
    uint64_t r14;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r10;
    uint64_t r11;
    void *v1, *v25, *v32, *v33, *v53, *v54, *v116;
    uint8_t v2, v35, v36, v37, v38, v39, v40, v55, v56, v58, v60, v65, v66, v67, v68, v69, v74, v75, v76,
        v77, v78, v83, v84, v85, v86, v87, v91, v98, v110;
    int32_t v3, v4, v24, v28, v30, v31, v62, v71, v80, v88, v99, v100, v117;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v48, v50, v51, v52, v63, v72, v81, v89, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v111, v112, v114, v115, v119;
    struct s_144dad4b0_32 *v26;
    struct s_144dad4b0_33 *v27;
    uint64_t v29, v41, v42, v46, v47, v49, v57, v59, v61, v70, v79, v113;
    float v34, v44, v45, v64, v73, v82, v90, v118, v120;
    struct s_144dad4b0_34 *v43;
    v256_t v92, v93, v94, v95, v96;
    int8_t v97;
    uint8_t local_4af;
    uint8_t local_4ae;
    uint8_t local_4ad;
    uint8_t local_4ac;
    uint8_t local_4ab;
    uint8_t local_4aa;
    uint8_t local_4a9;
    uint8_t local_4a8[8];
    uint8_t local_4a0[8];
    uint8_t local_498[4];
    uint8_t local_494[8];
    uint32_t local_48c;
    uint8_t local_488[8];
    uint8_t local_478[192];
    uint8_t local_368[128];
    uint8_t local_2e8[296];

    v1 = (void *)a2->f0x548_64;
    v2 = a2->f0x556_8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (*(uint64_u *)(((char *)(v1)) + 1440) == 0) {
            v3 = (r14 & 0xffffffffffffff00) | a2->f0x5cb_8;
            v4 = *(uint32_u *)&g_149ab3c74;
            v5 = (uint128_t)as_u32(f32_sqrt((float)(int32_t)popcnt32((uint32_t)v2)));
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            if (__builtin_expect(!!(v4 == 12 || (v2 & 0xec) != 0), 0)) {
                if ((v2 & 8) == 0) {
                    v7 = 0;
                } else {
                    v7 = 0x3f800000;
                }
                if ((v2 & 4) == 0) {
                    v8 = 0;
                } else {
                    v8 = 0x3f800000;
                }
                if (__builtin_expect(!!((v2 & 2) == 0), 1)) {
                    v9 = 0;
                } else {
                    v9 = 0x3f800000;
                }
                if ((v2 & 1) == 0) {
                    v10 = 0;
                } else {
                    v10 = 0x3f800000;
                }
                if ((int8_t)v2 > -1) {
                    v11 = 0;
                } else {
                    v11 = 0x3f800000;
                }
                if ((v2 & 0x40) == 0) {
                    v12 = 0;
                } else {
                    v12 = 0x3f800000;
                }
                if ((v2 & 0x20) == 0) {
                    v13 = 0;
                } else {
                    v13 = 0x3f800000;
                }
                if ((v2 & 0x10) == 0) {
                    v14 = 0;
                } else {
                    v14 = 0x3f800000;
                }
                v15 = rcpps(v6);
                v16 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
                v17 = v_fmul32x4(v16, v_shuffle32x4(v_shuffle32x4(v10, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v7, 0, 4, 1, 5), 0, 4, 1, 5));
                v18 = v_fmul32x4(v16, v_shuffle32x4(v_shuffle32x4(v14, v12, 0, 4, 1, 5), v_shuffle32x4(v13, v11, 0, 4, 1, 5), 0, 4, 1, 5));
                if (__builtin_expect(!!(v4 == 12), 0)) {
                    v18 = pshufb(v18, u128(0x808080800f0e0d0c, 0xb0a090803020100));
                }
            } else {
                if ((v2 & 2) == 0) {
                    v19 = 0;
                } else {
                    v19 = 0x3f800000;
                }
                if ((v2 & 1) == 0) {
                    v20 = 0;
                } else {
                    v20 = 0x3f800000;
                }
                if (__builtin_expect(!!(v2 < 16), 1)) {
                    v21 = 0;
                } else {
                    v21 = 0x3f800000;
                }
                v22 = rcpps(v6);
                v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
                v17 = v_fmul32x4(v23, v_shuffle32x4(v20, v19, 0, 4, -1, -1));
                v18 = v_fmul32x4(v23, v_shuffle32x4(0, v21, 4, 1, 2, 3));
            }
            v24 = (rbp & 0xffffffffffffff00) | 1;
        } else {
            v24 = 0;
            v18 = 0;
            v3 = 0;
            v17 = 0;
        }
    } else {
        if (__builtin_expect(!!((a2->f0x5cb_8 & 1) != 0), 1)) {
            if (__builtin_expect(!!(*(uint64_u *)(((char *)(v1)) + 1440) == 0), 1)) {
                v3 = (r14 & 0xffffffffffffff00) | 1;
                v24 = 0;
                v17 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                v18 = 0;
                goto L_b4;
            }
        }
        v24 = 0;
        v18 = 0;
        v3 = 0;
        v17 = 0;
    }
L_b4:
    v25 = ((char *)(a1)) + 0x4c50;
    *(ptr_u *)local_4a0 = a1;
    *(uint64_u *)local_488 = 2;
    *(uint64_u *)&local_368[120] = 2;
    v26 = (struct s_144dad4b0_32 *)sub_144db2b70(v25, 0);
    if (v26->f0x1080_f32 > 1e-5f && (a2->f0x5c8_8 & 1) != 0) {
        *(uint32_u *)&local_488[4] = 1;
        ((struct s_144dae210_0 * (*)(FD_ANYARGS))sub_144dae210)(local_478, 0);
        *(uint32_u *)&local_368[124] = 1;
        ((struct s_144daf0d0_0 * (*)(FD_ANYARGS))sub_144daf0d0)(local_2e8, 0);
        sub_144dae2c0(((struct class_146681b90 *)(v26)), 0, a2, ((struct s_144dae2c0_3 *)(local_478)), ((uint64_t)(local_2e8)));
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
        rbx = (uint64_t)local_2e8;
    }
    v27 = (struct s_144dad4b0_33 *)sub_144db2b70(v25, 1);
    if (v27->f0x1080_f32 > 1e-5f && (a2->f0x5c8_8 & 2) != 0) {
        v28 = *(uint32_u *)&local_488[4];
        *(ptr_u *)local_4a8 = v25;
        *(uint32_u *)&local_488[4] = v28 + 1;
        v29 = (uint64_t)v28 * 192 + (uint64_t)local_478;
        sub_144dae210(((struct s_144dae210_0 *)(v29)));
        v30 = *(uint32_u *)&local_368[124];
        *(uint32_u *)&local_368[124] = v30 + 1;
        rbx = (uint64_t)v30 * 296 + (uint64_t)local_2e8;
        sub_144daf0d0(((struct s_140147450_32 *)(rbx)));
        v25 = *(ptr_u *)local_4a8;
        sub_144dae2c0(((struct class_146681b90 *)(v27)), 1, a2, ((struct s_144dae2c0_3 *)(v29)), rbx);
        v24 = v24;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
        v3 = v3;
    }
    v31 = *(uint32_u *)&local_488[4];
    v32 = ((char *)((void *)a3)) + 192;
    if (__builtin_expect(!!(v31 != 1), 0)) {
        if (v31 != 0) {
            v33 = *(ptr_u *)local_4a0;
            *(uint32_u *)&local_494[4] = v24;
            local_48c = 0;
            if ((uint8_t)sub_140008a30(v33, ((struct s_140008a30_1 *)(a2)), ((struct s_140008a30_2 *)(local_488)), ((struct s_140008a30_3 *)(local_498)), ((uint64_t)(&local_48c))) != 0) {
                a3->f0xb8_32 = 0;
                a3->f0x1e4_32 = 0;
                v34 = 1.0f / as_f32(local_48c);
                v35 = *(uint8_t *)&local_368[45];
                v36 = *(uint8_t *)&local_368[20];
                local_4ab = *(uint8_t *)&local_368[21];
                local_4ac = v35;
                v38 = *(uint8_t *)&local_368[69];
                v37 = *(uint8_t *)&local_368[44];
                local_4a9 = v36;
                *(uint8_t *)local_4a0 = v37;
                local_4ad = v38;
                v40 = *(uint8_t *)&local_368[93];
                v39 = *(uint8_t *)&local_368[68];
                local_4aa = *(uint8_t *)&local_368[92];
                local_4af = v39;
                local_4ae = v40;
                *(uint32_u *)local_4a8 = ((uint64_t)local_368 & 0xffffffffffffff00) | 1;
                v41 = 0;
                v42 = (uint64_t)local_498;
                for (;;) {
                    v43 = (struct s_144dad4b0_34 *)sub_144db2b70(v25, (uint32_t)v41);
                    v44 = v34 * *(float_u *)v42;
                    v45 = v43->f0x1080_f32;
                    rbx = v41 * 192;
                    v46 = a2->f0x548_64 + (v41 << 3) + 1296;
                    v47 = v41 * 296 + (uint64_t)local_2e8;
                    v48 = v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0);
                    *(uint64_u *)v46 = v_fmul32x4(v48, (uint128_t)*(uint64_u *)v46);
                    v49 = (uint64_t)local_478 + rbx;
                    v50 = *(uint128_t *)(v49 + 16);
                    v51 = *(uint128_t *)(v49 + 32);
                    v52 = *(uint128_t *)(v49 + 48);
                    *(uint128_t *)a3 = v_fmuladd32x4(v48, *(uint128_t *)v49, *(uint128_u *)a3);
                    *(uint128_t *)&a3->f0x10_32 = v_fmuladd32x4(v48, v50, *(uint128_u *)&a3->f0x10_32);
                    v53 = ((char *)((void *)a3)) + 32;
                    *(uint128_t *)v53 = v_fmuladd32x4(v48, v51, *(uint128_u *)v53);
                    v54 = ((char *)((void *)a3)) + 48;
                    *(uint128_t *)v54 = v_fmuladd32x4(v48, v52, *(uint128_u *)v54);
                    a3->f0xb4_64 = v_fmuladd32x4((uint128_t)*(uint64_u *)(v49 + 180), v_shuffle32x4((uint128_t)as_u32(v45), v48, 0, 5, 2, 3), (uint128_t)a3->f0xb4_64);
                    a3->f0xbc_f32 = f32_fma(v45, *(float_u *)(v49 + 188), a3->f0xbc_f32);
                    sub_144db1420(((struct s_144db1420_0 *)(v32)), v44, ((struct s_144db1420_0 *)(v47)));
                    if ((*(uint8_t *)local_4a8 & 1) == 0) break;
                    v55 = *(uint8_t *)(v49 + 101);
                    v56 = v55;
                    v57 = v49 + 80;
                    if (v55 != 0) {
                        v58 = local_4a9;
                        v59 = (v47 & 0xffffffffffffff00) | v58;
                        if ((local_4ab & 1) != 0) {
                            v60 = *(uint8_t *)(v49 + 100);
                            v61 = ((uint64_t)local_2e8 & 0xffffffffffffff00) | v60;
                            r10 = (r10 & 0xffffffffffffff00) | *(uint8_t *)local_4a0;
                            r11 = (r11 & 0xffffffffffffff00) | local_4af;
                            if (v60 != v58) {
                                a3->f0x64_8 = v60;
                                a3->f0x58_64 = *(uint64_u *)(v49 + 88);
                                v62 = *(uint32_u *)(v49 + 96);
                                goto L_b75;
                            }
                            a3->f0x65_8 = 1;
                            v63 = *(uint64_u *)&local_368[8];
                            a3->f0x64_8 = v58;
                            a3->f0x58_64 = v_fmuladd32x4(v48, v_fsub32x4((uint128_t)*(uint64_u *)(v49 + 88), v63), v63);
                            v64 = *(float_u *)&local_368[16];
                            a3->f0x60_f32 = f32_fma(v44, *(float_u *)(v49 + 96) - v64, v64);
                            goto L_b41;
                        }
                        v61 = v57;
                        r10 = (r10 & 0xffffffffffffff00) | *(uint8_t *)local_4a0;
                        r11 = (r11 & 0xffffffffffffff00) | local_4af;
                    } else {
                        v65 = local_4ab;
                        v59 = (v47 & 0xffffffffffffff00) | v65;
                        r10 = (r10 & 0xffffffffffffff00) | *(uint8_t *)local_4a0;
                        r11 = (r11 & 0xffffffffffffff00) | local_4af;
                        v56 = v59;
                        if ((v65 & 1) == 0) {
                            v61 = (uint64_t)local_368;
                            goto L_b41;
                        }
                        v61 = (uint64_t)local_368;
                    }
                    v66 = *(uint8_t *)(v61 + 20);
                    a3->f0x64_8 = v66;
                    a3->f0x58_64 = *(uint64_u *)(v61 + 8);
                    v62 = *(uint32_u *)(v61 + 16);
                    v59 = (v59 & 0xffffffffffffff00) | v66;
                L_b75:
                    a3->f0x60_32 = v62;
                    a3->f0x65_8 = v56;
                    a3->f0x66_8 = 0;
                L_b41:
                    v67 = *(uint8_t *)(v49 + 125);
                    v68 = v67;
                    if (v67 != 0) {
                        if ((local_4ac & 1) != 0) {
                            v69 = *(uint8_t *)(v49 + 124);
                            v70 = (v61 & 0xffffffffffffff00) | v69;
                            if (v69 != (uint8_t)r10) {
                                a3->f0x7c_8 = v69;
                                a3->f0x70_64 = *(uint64_u *)(v49 + 112);
                                v71 = *(uint32_u *)(v49 + 120);
                                goto L_b78;
                            }
                            a3->f0x7c_8 = r10;
                            a3->f0x7d_8 = 1;
                            v72 = *(uint64_u *)&local_368[32];
                            a3->f0x70_64 = v_fmuladd32x4(v48, v_fsub32x4((uint128_t)*(uint64_u *)(v49 + 112), v72), v72);
                            v73 = *(float_u *)&local_368[40];
                            a3->f0x78_f32 = f32_fma(v44, *(float_u *)(v49 + 120) - v73, v73);
                            goto L_b47;
                        }
                        v70 = v57;
                    } else {
                        v74 = local_4ac;
                        v59 = (v59 & 0xffffffffffffff00) | v74;
                        v68 = v59;
                        if ((v74 & 1) == 0) {
                            v70 = (uint64_t)local_368;
                            goto L_b47;
                        }
                        v70 = (uint64_t)local_368;
                    }
                    v75 = *(uint8_t *)(v70 + 44);
                    a3->f0x7c_8 = v75;
                    a3->f0x70_64 = *(uint64_u *)(v70 + 32);
                    v71 = *(uint32_u *)(v70 + 40);
                    v59 = (v59 & 0xffffffffffffff00) | v75;
                L_b78:
                    a3->f0x78_32 = v71;
                    a3->f0x7d_8 = v68;
                    a3->f0x7e_8 = 0;
                L_b47:
                    v76 = *(uint8_t *)(v49 + 149);
                    v77 = v76;
                    if (v76 != 0) {
                        if ((local_4ad & 1) != 0) {
                            v78 = *(uint8_t *)(v49 + 148);
                            v79 = (v70 & 0xffffffffffffff00) | v78;
                            if (v78 != (uint8_t)r11) {
                                a3->f0x94_8 = v78;
                                a3->f0x88_64 = *(uint64_u *)(v49 + 136);
                                v80 = *(uint32_u *)(v49 + 144);
                                goto L_b81;
                            }
                            a3->f0x94_8 = r11;
                            a3->f0x95_8 = 1;
                            v81 = *(uint64_u *)&local_368[56];
                            a3->f0x88_64 = v_fmuladd32x4(v48, v_fsub32x4((uint128_t)*(uint64_u *)(v49 + 136), v81), v81);
                            v82 = *(float_u *)&local_368[64];
                            a3->f0x90_f32 = f32_fma(v44, *(float_u *)(v49 + 144) - v82, v82);
                            goto L_b53;
                        }
                        v79 = v57;
                    } else {
                        v83 = local_4ad;
                        v77 = v83;
                        if ((v83 & 1) == 0) {
                            v79 = (uint64_t)local_368;
                            goto L_b53;
                        }
                        v79 = (uint64_t)local_368;
                    }
                    a3->f0x94_8 = *(uint8_t *)(v79 + 68);
                    a3->f0x88_64 = *(uint64_u *)(v79 + 56);
                    v80 = *(uint32_u *)(v79 + 64);
                L_b81:
                    a3->f0x90_32 = v80;
                    a3->f0x95_8 = v77;
                    a3->f0x96_8 = 0;
                L_b53:
                    v84 = *(uint8_t *)(v49 + 173);
                    v85 = v84;
                    if (__builtin_expect(!!(v84 != 0), 0)) {
                        if (__builtin_expect(!!((local_4ae & 1) != 0), 1)) {
                            v86 = *(uint8_t *)(v49 + 172);
                            v87 = local_4aa;
                            if (v86 != v87) {
                                a3->f0xac_8 = v86;
                                a3->f0xa0_64 = *(uint64_u *)(v49 + 160);
                                v88 = *(uint32_u *)(v49 + 168);
                                goto L_b72;
                            }
                            a3->f0xad_8 = 1;
                            v89 = *(uint64_u *)&local_368[80];
                            a3->f0xac_8 = v87;
                            a3->f0xa0_64 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)(v49 + 160), v89), v48, v89);
                            v90 = *(float_u *)&local_368[88];
                            a3->f0xa8_f32 = f32_fma(*(float_u *)(v49 + 168) - v90, v44, v90);
                            *(uint32_u *)local_4a8 = 0;
                            v41 = 1;
                            v42 = (uint64_t)local_494;
                            continue;
                        }
                    } else {
                        v91 = local_4ae;
                        *(uint32_u *)local_4a8 = 0;
                        v85 = v91;
                        if (__builtin_expect(!!((v91 & 1) == 0), 1)) {
                            v41 = 1;
                            v42 = (uint64_t)local_494;
                            continue;
                        }
                        v57 = (uint64_t)local_368;
                    }
                    a3->f0xac_8 = *(uint8_t *)(v57 + 92);
                    a3->f0xa0_64 = *(uint64_u *)(v57 + 80);
                    v88 = *(uint32_u *)(v57 + 88);
                L_b72:
                    a3->f0xa8_32 = v88;
                    a3->f0xad_8 = v85;
                    a3->f0xae_8 = 0;
                    *(uint32_u *)local_4a8 = 0;
                    v41 = 1;
                    v42 = (uint64_t)local_494;
                }
            }
            v24 = *(uint32_u *)&local_494[4];
        }
    } else {
        v92 = *(v256_u *)local_478;
        *(v256_u *)(((char *)((void *)a3)) + 32) = *(v256_u *)&local_478[32];
        *(v256_u *)a3 = v92;
        *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)&local_478[64];
        a3->f0x64_8 = *(uint8_t *)&local_478[100];
        a3->f0x58_64 = *(uint64_u *)&local_478[88];
        a3->f0x60_32 = *(uint32_u *)&local_478[96];
        a3->f0x65_8 = *(uint8_t *)&local_478[101];
        a3->f0x7c_8 = *(uint8_t *)&local_478[124];
        a3->f0x66_8 = 0;
        a3->f0x70_64 = *(uint64_u *)&local_478[112];
        a3->f0x78_32 = *(uint32_u *)&local_478[120];
        a3->f0x7d_8 = *(uint8_t *)&local_478[125];
        a3->f0x7e_8 = 0;
        a3->f0x94_8 = *(uint8_t *)&local_478[148];
        a3->f0x88_64 = *(uint64_u *)&local_478[136];
        a3->f0x90_32 = *(uint32_u *)&local_478[144];
        a3->f0x95_8 = *(uint8_t *)&local_478[149];
        a3->f0x96_8 = 0;
        a3->f0xac_8 = *(uint8_t *)&local_478[172];
        a3->f0xa0_64 = *(uint64_u *)&local_478[160];
        a3->f0xa8_32 = *(uint32_u *)&local_478[168];
        a3->f0xae_8 = 0;
        a3->f0xad_8 = *(uint8_t *)&local_478[173];
        a3->f0xb0_64 = *(uint64_u *)&local_478[176];
        a3->f0xb8_64 = *(uint64_u *)&local_478[184];
        a3->f0xe0_64 = *(uint64_u *)&local_2e8[32];
        *(v256_u *)v32 = *(v256_u *)local_2e8;
        a3->f0x108_64 = *(uint64_u *)&local_2e8[72];
        *(v256_u *)(((char *)((void *)a3)) + 232) = *(v256_u *)&local_2e8[40];
        a3->f0x118_32 = *(uint32_u *)&local_2e8[88];
        a3->f0x110_64 = *(uint64_u *)&local_2e8[80];
        v93 = *(v256_u *)&local_2e8[92];
        *(v256_u *)(((char *)((void *)a3)) + 300) = *(v256_u *)&local_2e8[108];
        *(v256_u *)(((char *)((void *)a3)) + 284) = v93;
        v94 = *(v256_u *)&local_2e8[140];
        *(v256_u *)(((char *)((void *)a3)) + 348) = *(v256_u *)&local_2e8[156];
        *(v256_u *)(((char *)((void *)a3)) + 332) = v94;
        a3->f0x1dc_64 = *(uint64_u *)&local_2e8[284];
        v95 = *(v256_u *)&local_2e8[220];
        v96 = *(v256_u *)&local_2e8[252];
        *(v256_u *)(((char *)((void *)a3)) + 380) = *(v256_u *)&local_2e8[188];
        *(v256_u *)(((char *)((void *)a3)) + 412) = v95;
        *(v256_u *)(((char *)((void *)a3)) + 444) = v96;
        a3->f0x1e4_32 = *(uint32_u *)&local_2e8[292];
    }
    if ((((uint8_t)v3 | (uint8_t)v24) & 1) != 0) {
        *(uint128_t *)a3 = v17;
        *(uint128_t *)&a3->f0x10_32 = v18;
        *(v256_u *)(((char *)((void *)a3)) + 32) = v256(0, 0, 0, 0);
    }
    v97 = a2->f0x52e_8;
    v98 = (v97 == 3) & *(uint8_t *)&g_14764b760;
    if ((uint8_t)sub_144daf080((uint32_t)v97) != 0) {
        v98 = 1;
    }
    if (__builtin_expect(!!(v98 != 0), 1)) {
        v99 = 0;
    } else {
        v99 = *(uint32_u *)&g_149ab3c74;
    }
    if (v99 > 1) {
        if (v99 > 11) goto L_144dad93d;
        v100 = v99 & 0x1f;
        if (__builtin_expect(!!(lshr32(100, v100) & 1), 0)) {
            v101 = *(uint128_t *)a3;
            v103 = *(uint128_t *)&a3->f0x10_32;
            v102 = a3->f0x10_32;
            v104 = v_fmuladd32x4(u128(0x3f34fdf33f34fdf3, 0x3f34fdf33f34fdf3), v_shuffle32x4(v102, v102, 0, 0, 0, 0), v101);
            *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v103, u128(0x3f34fdf33f34fdf3, 0x3f34fdf33f34fdf3), v_shuffle32x4(v101, v104, 4, 5, 2, 3)), v104, 4, 5, 2, 3);
            *(uint128_t *)&a3->f0x10_32 = v_shuffle32x4(0, v103, 0, 5, 2, 3);
            goto L_144dad93d;
        }
        if (lshr32(392, v100) & 1) {
            v105 = *(uint128_t *)a3;
            v106 = *(uint128_t *)&a3->f0x10_32;
            *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v106, u128(0x3f34fdf33f34fdf3, 0x3f34fdf33f34fdf3), v105), v105, 4, 5, 2, 3);
            *(uint64_u *)&a3->f0x10_32 = v106;
            *(uint64_u *)(((char *)((void *)a3)) + 24) = 0;
            goto L_144dad93d;
        }
        if (v99 != 11) goto L_144dad93d;
    }
    if (__builtin_expect(!!((uint8_t)v24 != 0), 1)) {
        v107 = u128(0x3f34fdf33f34fdf3, 0x3f34fdf33f34fdf3);
    } else {
        v107 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    }
    v108 = *(uint128_t *)a3;
    v109 = *(uint128_t *)&a3->f0x10_32;
    v110 = *(uint8_t *)&g_149aea534;
    v111 = a3->f0x10_32;
    v112 = v_fmuladd32x4(v107, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fadd32x4(v_shuffle64x2(v108, v108, 1, 2), v108));
    if (__builtin_expect(!!(v99 == 1 || v110 != 0), 0)) {
        if (v110 == 0) {
            v113 = v112;
        } else {
            v114 = v_fmul32x4(v112, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v113 = v_fadd32x4(v_shuffle64x2(v114, v114, 1, 2), v114);
        }
        *(v256_u *)(((char *)((void *)a3)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)&a3->f0x10_32 = v256(0, 0, 0, 0);
        *(uint64_u *)a3 = v113;
        *(uint64_u *)(((char *)((void *)a3)) + 8) = 0;
        if (v99 == 1) {
            *(uint128_t *)&a3->f0x10_32 = v_shuffle32x4(0, v109, 0, 5, 2, 3);
        }
    } else {
        *(v256_u *)(((char *)((void *)a3)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)&a3->f0x10_32 = v256(0, 0, 0, 0);
        *(uint64_u *)a3 = v112;
        *(uint64_u *)(((char *)((void *)a3)) + 8) = 0;
    }
L_144dad93d:
    v115 = a3->f0x48_64;
    v116 = ((char *)((void *)a3)) + 64;
    *(uint64_u *)v116 = v_fadd32x4(v_shuffle64x2(v115, v115, 0, 0), *(uint128_u *)v116);
    *(uint64_u *)(((char *)(v116)) + 8) = 0;
    v117 = *(uint32_u *)&g_14aa3fc30;
    if (v117 != 0) {
        if (v117 - 3 < 2) {
            v118 = 0.0f;
            v119 = v_fmax_x86_32x4(0, (uint128_t)a2->f0x574_64);
        } else {
            v118 = *(float_u *)&g_149e58164;
            v119 = v_fmax_x86_32x4(v_shuffle32x4(*(uint128_u *)&g_149e58150, (uint128_t)*(uint32_u *)&g_149e58158, 0, 4, 2, 3), (uint128_t)a2->f0x574_64);
        }
    } else {
        v118 = 0.0f;
        v119 = v_fmax_x86_32x4(0, (uint128_t)a2->f0x574_64);
    }
    v120 = a2->f0x57c_f32;
    if (__builtin_expect(!!(!(v118 > v120)), 0)) {
        v118 = v120;
    }
    a3->f0x110_64 = v_fmul32x4((uint128_t)a3->f0x110_64, v119);
    a3->f0x118_f32 = v118 * a3->f0x118_f32;
    return;
}

struct s_144dae210_0 *sub_144dae210(struct s_144dae210_0 *a1)
{
    *(v256_u *)&a1->f0x80_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x50_64 = (uint64_t)&g_146682388;
    a1->f0x68_64 = (uint64_t)&g_146682388;
    a1->f0x80_64 = (uint64_t)&g_146682388;
    a1->f0x88_32 = 0x3f35c28f;
    a1->f0x94_8 = 13;
    a1->f0x98_64 = (uint64_t)&g_146682388;
    a1->f0xa0_32 = 0x3f35c28f;
    a1->f0xac_8 = 13;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x3f800000;
    a1->f0x58_64 = 0x469c40003f35c28f;
    a1->f0x64_8 = 13;
    a1->f0x66_8 = 0;
    a1->f0x70_64 = 0x3f35c28f;
    a1->f0x7c_8 = 13;
    a1->f0x7e_8 = 0;
    return a1;
}

void sub_144dae2c0(struct s_144dae2c0_0 *a1, uint32_t a2, struct s_144dae2c0_2 *a3, struct s_144dae2c0_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v25, v33, v40, v43, v44, v46, v48, v49, v52, v55, v62, v63, v73, v77,
        v78, v79, v81, v82, v83, v91, v98, v99;
    uint8_t v6, v10, v11, v12, v14, v16, v18, v20, v34, v58, v71, v72, v76, v86;
    struct s_144dae2c0_33 *v7;
    void *v8, *v21, *v37, *v80, *v84, *v85, *v87, *v88;
    int64_t v9, v28, v30, v32, v68, v69;
    bool v13, v89;
    struct s_144dae2c0_34 *v15, *v19;
    int32_t v17, v22, v26, v38, v39, v66, v67, v70, v74, v90;
    int32_t v23, v29;
    float v24, v27, v31, v36, v42, v45, v47, v50, v51, v53, v54, v56, v57, v60, v61, v64, v92, v93, v94,
        v95, v96, v97, v100, v101, v102, v103;
    int16_t v35, v59;
    int8_t v41, v65, v75;
    uint8_t local_416;
    uint8_t local_415[9];
    uint32_t local_40c;
    uint32_t local_408;
    uint32_t local_404;
    uint32_t local_400;
    uint32_t local_3fc;
    uint32_t local_3f8;
    uint8_t local_3f4[12];
    uint8_t local_3e8[23];
    uint8_t local_3d0[72];
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[64];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[64];
    uint128_t local_218;

    if (__builtin_expect(!!((a3->f0x400_8 & 1) != 0), 0)) {
        v1 = *(uint128_u *)(((char *)((void *)a3)) + 236);
        v2 = a3->f0xe8_32;
        v3 = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
        sub_144daf0b0(a1, &local_378);
        v4 = a3->f0x390_32;
        *(uint128_t *)&local_3d0[56] = v3;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        *(uint128_t *)&local_3d0[56] = *(uint128_t *)(((char *)((void *)a3)) + 32);
        sub_144daf0b0(a1, &local_378);
        local_218 = v3;
        v5 = sub_144daf1a0(((struct s_14003ac90_32 *)(a1)), &local_218, 255);
        v4 = insert128(v5, as_u32(f32_sqrt(as_f32((uint32_t)v5))), 0, 32);
    }
    v6 = a1->f0x1088_8;
    *(uint32_u *)local_3f4 = 0x3f800000;
    local_3f8 = 0x469c4000;
    local_3fc = 0;
    v7 = (struct s_144dae2c0_33 *)a5;
    v8 = *(ptr_u *)&g_149e50650;
    *(ptr_u *)local_3d0 = (void *)&g_146682388;
    *(ptr_u *)local_3e8 = (void *)&g_146682388;
    *(uint64_u *)&local_3d0[8] = 0x3f35c28f;
    *(uint16_u *)&local_3d0[20] = 13;
    *(uint32_u *)&local_3d0[16] = 0;
    *(uint64_u *)&local_3e8[8] = 0x3f35c28f;
    *(uint16_u *)&local_3e8[20] = 13;
    *(uint32_u *)&local_3e8[16] = 0;
    *(uint8_t *)&local_3d0[22] = 0;
    *(uint8_t *)&local_3e8[22] = 0;
    if ((a3->f0x5cb_8 & 8) != 0) {
        sub_144db2dc0(((struct s_144db3590_0 *)(((char *)(v8)) + 3224)), a3, ((struct s_144db2dc0_2 *)(((char *)((void *)a3)) + 232)), v4, ((uint64_t)(local_3f4)), ((uint64_t)(&local_3f8)), ((uint64_t)(&local_3fc)), ((uint64_t)(local_3d0)), ((uint64_t)(local_3e8)));
    }
    a4->f0x64_8 = a3->f0x54_8;
    a4->f0x58_64 = a3->f0x48_64;
    a4->f0x60_32 = a3->f0x50_32;
    a4->f0x65_8 = a3->f0x55_8;
    a4->f0x7c_8 = a3->f0x6c_8;
    a4->f0x66_8 = 0;
    a4->f0x70_64 = a3->f0x60_64;
    a4->f0x78_32 = a3->f0x68_32;
    a4->f0x7e_8 = 0;
    a4->f0x7d_8 = a3->f0x6d_8;
    ((void (*)(FD_ANYARGS))sub_144db0910)(((char *)(v8)) + 8608, a3, ((char *)((void *)a3)) + 232, v6, ((char *)((void *)v7)) + 188, (uint32_t)v4);
    v9 = sub_144d9e270((uint32_t)(int8_t)a3->f0x52e_8);
    v10 = a3->f0x5cb_8;
    v11 = a3->f0x556_8;
    v12 = ((v10 & 2) >> 1) | (uint8_t)v9;
    v13 = (v10 & 0x20) == 0;
    if (v13 || (v10 & 1) != 0) {
        v14 = 1;
        if ((v10 & 1) == 0 && v11 == 0) {
            v15 = (struct s_144dae2c0_34 *)a3->f0x548_64;
            v16 = v15->f0x5a0_64 != 0;
            if (((uint8_t)v9 | v16) != 0) {
                v14 = v16;
            } else {
                v14 = (int16_t)a3->f0x5c2_16 > -1;
            }
        }
        if (__builtin_expect(!!(v13), 0)) {
            v17 = 0;
        } else {
            v17 = v12 & (v14 ^ 1);
        }
    } else {
        if (v11 != 0) {
            v18 = 1;
        } else {
            v19 = (struct s_144dae2c0_34 *)a3->f0x548_64;
            v20 = v19->f0x5a0_64 != 0;
            if (__builtin_expect(!!(((uint8_t)v9 | v20) != 0), 0)) {
                v18 = v20;
            } else {
                v18 = (int16_t)a3->f0x5c2_16 > -1;
            }
        }
        v17 = v12 & (v18 ^ 1);
    }
    *(uint8_t *)local_415 = 0;
    local_400 = 0;
    local_404 = 0x3727c5ac;
    local_40c = 0x4cbebc20;
    local_2a8 = v3;
    local_408 = 0;
    sub_144daf770(a1, a3, &local_2a8, ((uint64_t)(&local_40c)), ((uint64_t)(&local_404)), ((uint64_t)(&local_408)), ((uint64_t)(&local_400)), (uint8_t)v17, ((uint64_t)(local_415)));
    v21 = ((char *)((void *)a4)) + 32;
    *(v256_u *)v21 = v256(0, 0, 0, 0);
    *(v256_u *)a4 = v256(0, 0, 0, 0);
    v22 = local_400;
    v7->f0x124_32 = 0;
    local_416 = *(uint8_t *)local_415;
    v23 = a1->f0x150_32;
    *(uint32_u *)&local_415[5] = v22;
    if (v23 < 1) {
        v24 = 0.0f;
        v25 = 0;
    } else {
        v26 = local_40c;
        v27 = as_f32(local_408);
        *(ptr_u *)&local_3d0[40] = a1;
        *(uint8_t *)&local_415[4] = v6;
        *(uint32_u *)&local_3f4[8] = v17;
        *(uint64_u *)&local_3d0[24] = a2 << 1;
        *(ptr_u *)&local_3d0[32] = ((char *)((void *)a1)) + 16;
        *(uint32_u *)&local_3f4[4] = v26;
        v28 = ((uint64_t)&a3->f0xe8_32 & 0xffffffffffffff00) | 1;
        v29 = v23;
        v30 = 0;
        v31 = 0.0f;
        v25 = 0;
        for (;;) {
            v32 = (uint8_t)(v28 - 1);
            if (v29 == 1) {
                v33 = 0x3f800000;
            } else {
                v33 = *(uint32_u *)(((char *)((void *)a3)) + (v32 << 2) + 288);
            }
            if (!(as_f32((uint32_t)v33) > 1e-5f)) {
                v34 = v28;
            } else {
                if (__builtin_expect(!!(a3->f0x5ca_8 == 5), 0)) {
                    v35 = a3->f0x5c6_16;
                    if (v35 < 0) {
                        v36 = as_f32((uint32_t)*(uint128_u *)(((char *)((void *)a3)) + 1348));
                    } else {
                        v36 = 360.0f - (float)(int32_t)v35;
                    }
                } else {
                    v36 = as_f32((uint32_t)*(uint128_u *)(((char *)((void *)a3)) + 1348));
                }
                v37 = (void *)(((uint32_t)(v32 * 5) << 5) + *(uint64_u *)&local_3d0[32]);
                local_2b8 = *(uint128_t *)&local_3d0[56];
                local_338 = v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0);
                sub_144dafdc0(v37, &local_388, &local_2b8, &local_338);
                v38 = *(uint32_u *)(((char *)(v37)) + 104);
                v39 = *(uint32_u *)(((char *)(v37)) + 108);
                local_348 = local_388;
                v40 = sub_144daf270(v38, v39, &local_348);
                v41 = a3->f0x5cb_8;
                if ((v41 & 0x40) != 0 && *(uint32_u *)(((char *)(v37)) + 148) != 1) {
                    v42 = 1.0f;
                } else {
                    v43 = *(uint128_t *)(((char *)(v37)) + 64);
                    local_368 = v3;
                    local_358 = v43;
                    v44 = sub_144daf250(&local_358, &local_368);
                    v45 = a3->f0x3f8_f32;
                    if (v45 != -1.0f) {
                        v46 = (uint128_t)as_u32(v45);
                    } else {
                        v46 = *(uint32_u *)(((char *)(v37)) + 128);
                    }
                    v47 = a3->f0x3fc_f32;
                    v48 = *(uint64_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a3->f0x5c0_16 * 112 + 60);
                    if (v47 != -1.0f) {
                        v49 = (uint128_t)as_u32(v47);
                    } else {
                        v49 = *(uint32_u *)(((char *)(v37)) + 132);
                    }
                    v50 = *(float_u *)(((char *)(v37)) + 136);
                    v51 = *(float_u *)(((char *)(v37)) + 140);
                    v52 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v46, v49, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000)), v48);
                    v53 = f32_sqrt(as_f32((uint32_t)v44));
                    v54 = 1.0f + as_f32((uint32_t)v52);
                    if (v50 - v53 >= 0.0f) {
                        v55 = 0;
                    } else {
                        v55 = insert128(v44, as_u32((v53 - v50) / (v51 - v50)), 0, 32);
                    }
                    v56 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53 - v51), u128(0x3f8000003f800000, 0x3f8000003f800000), v55)), as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 3, 3)) - as_f32((uint32_t)v52), v54);
                    v42 = f32_fma(as_f32((uint32_t)v40), 1.0f - v56, v56);
                }
                if (__builtin_expect(!!((uint8_t)sub_144daf090() != 0), 0)) {
                    v57 = 1.0f;
                } else {
                    if (*(uint8_t *)(((char *)(v37)) + 152) != 0) {
                        v57 = 1.0f;
                    } else {
                        v57 = as_f32((uint32_t)v40);
                    }
                    if (v41 < 0) {
                        v57 = 1.0f;
                    }
                }
                v58 = a3->f0x556_8;
                v59 = a3->f0x5c2_16;
                *(uint16_u *)&local_415[1] = v59;
                if (((v59 < 0) & (v58 == 0)) == 1 && *(uint64_u *)(a3->f0x548_64 + 1440) == 0) {
                    v60 = *(float_u *)(((char *)(v37)) + 144);
                    v27 = f32_min_x86(v27, f32_fma(5.0f - v60, as_f32((uint32_t)v40), v60));
                }
                *(uint64_u *)&local_3d0[48] = v28;
                if ((uint8_t)v17 != 0) {
                    v61 = *(float_u *)(((char *)(v37)) + 100);
                    if (__builtin_expect(!!(v61 > 0.0f), 0)) {
                        v62 = *(uint128_t *)(((char *)(v37)) + 64);
                        local_278 = *(uint128_t *)(((char *)(v37)) + 80);
                        local_268 = v62;
                        v63 = sub_144db0670(((struct s_144db0670_0 *)(a3)), &local_268, &local_278);
                        v64 = *(float_u *)&local_415[5];
                        local_416 = 1;
                        *(float_u *)&local_415[5] = f32_fma(as_f32((uint32_t)v63), v61 * as_f32((uint32_t)v33), v64);
                    }
                }
                *(v256_u *)&local_2f8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
                v65 = a3->f0x52e_8;
                v66 = v65;
                if (__builtin_expect(!!(v65 == 1), 0)) {
                    sub_14035a540((float)(int32_t)*(int16_u *)&local_415[1], 1, ((struct s_140001830_35 *)(local_2f8)));
                } else {
                    v67 = v30 + *(uint64_u *)&local_3d0[24];
                    v68 = sub_144d9e270((uint32_t)v65);
                    v69 = (int32_t)v67;
                    if ((uint8_t)v68 != 0 || v58 != 0) {
                        v70 = v66;
                        v71 = v41;
                        v72 = v58;
                    } else if ((v41 & 1) != 0) {
                        v70 = v66;
                        v71 = v41;
                        v72 = v58;
                    } else {
                        v73 = local_388;
                        v74 = *(uint32_u *)&local_3f4[4];
                        local_308 = v3;
                        local_318 = v73;
                        sub_144db0dd0(v37, v67, a3, &local_318, ((uint64_t)(&local_308)), v27, v74);
                        *(uint32_u *)(a3->f0x548_64 + (v69 << 2) + 1296) = v33;
                        v75 = a3->f0x52e_8;
                        v72 = a3->f0x556_8;
                        v71 = a3->f0x5cb_8;
                        *(uint16_u *)&local_415[1] = a3->f0x5c2_16;
                        v66 = (uint8_t)v75;
                        v70 = v75;
                    }
                    v76 = ((uint8_t)v66 == 3) & *(uint8_t *)&g_14764b760;
                    if (__builtin_expect(!!((uint8_t)sub_144daf080(v70) != 0), 0)) {
                        v76 = 1;
                    }
                    if (__builtin_expect(!!((v71 & 1) == 0 && v72 == 0 && *(uint8_t *)&g_14764e858 == 0), 1)) {
                        sub_140007f90(((a3->f0x5cc_8 & 2) >> 1) | (*(int16_u *)&local_415[1] < 0) | (a3->f0x5b0_f32 >= 0.0f), ((struct s_140007f90_1 *)(a3->f0x548_64 + (v69 << 5) + 1312)), ((struct s_140007f90_2 *)(local_2f8)), v76);
                    }
                }
                *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_258 = v256(0, 0, 0, 0);
                if (__builtin_expect(!!((a3->f0x5cc_8 & 0x10) != 0), 0)) {
                    sub_140007f90(0, ((struct s_140007f90_1 *)(a3->f0x548_64 + ((int64_t)(int32_t)((uint32_t)v30 + *(uint32_u *)&local_3d0[24]) << 5) + 1312)), ((struct s_140007f90_2 *)(local_258)), 1);
                    v77 = *(uint128_t *)local_258;
                } else {
                    v77 = 0;
                }
                v78 = (uint32_t)v33;
                v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                v80 = ((char *)((void *)a4)) + 64;
                v31 = f32_fma(as_f32((uint32_t)v33), v42, v31);
                v25 = insert128(v25, as_u32(f32_fma(as_f32((uint32_t)v33), v57, as_f32((uint32_t)v25))), 0, 32);
                *(uint128_t *)v80 = v_fmuladd32x4(v79, v77, *(uint128_u *)v80);
                v81 = *(uint128_t *)&local_2f8[16];
                v82 = *(uint128_t *)&local_2f8[32];
                v83 = *(uint128_t *)&local_2f8[48];
                *(uint128_t *)a4 = v_fmuladd32x4(v79, *(uint128_t *)local_2f8, *(uint128_u *)a4);
                v84 = ((char *)((void *)a4)) + 16;
                *(uint128_t *)v84 = v_fmuladd32x4(v79, v81, *(uint128_u *)v84);
                *(uint128_t *)v21 = v_fmuladd32x4(v79, v82, *(uint128_u *)v21);
                v85 = ((char *)((void *)a4)) + 48;
                *(uint128_t *)v85 = v_fmuladd32x4(v79, v83, *(uint128_u *)v85);
                sub_144daf0d0(((struct s_140147450_32 *)(&local_218)));
                v86 = *(uint8_t *)&local_415[4];
                v87 = (void *)(*(uint64_u *)&g_149e50650 + 5880);
                local_328 = local_378;
                sub_144db2020(((struct s_144db3ad0_0 *)(v87)), a3, ((struct s_144db2020_2 *)(&local_218)), &local_328, (uint32_t)v4, v86);
                v88 = (void *)(*(uint64_u *)&g_149e50650 + 5880);
                sub_144daf130(a3, &local_218, v86);
                a1 = ((struct class_146681b90 *)(*(ptr_u *)&local_3d0[40]));
                sub_144daf330(((struct s_144daf330_0 *)(v88)), a3, ((struct s_144daf330_2 *)(&local_218)), v4, a1->f0x1084_32, v86);
                sub_144db1a00(((struct s_144db1a00_0 *)(v88)), a3, ((struct s_144db1a00_2 *)(&local_218)), v4);
                sub_144db1420(((struct s_144db1420_0 *)(a5)), v33, ((struct s_144db1420_0 *)(&local_218)));
                v34 = *(uint64_u *)&local_3d0[48];
                v29 = a1->f0x150_32;
                v17 = *(uint32_u *)&local_3f4[8];
            }
            v30 = v34;
            v28 = v30 + 1;
            if (__builtin_expect(!!(v29 <= v34), 1)) {
                v24 = v31;
                break;
            }
        }
    }
    v89 = (uint8_t)v17 == 0;
    if (__builtin_expect(!!(v89), 1)) {
        v90 = *(uint32_u *)&local_415[5];
        if (v89) {
            v90 = 0x3f800000;
        }
    } else {
        if ((local_416 & 1) == 0) {
            v91 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            local_298 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            local_288 = v91;
            v90 = (uint32_t)sub_144db0670(((struct s_144db0670_0 *)(a3)), &local_288, &local_298);
        } else {
            v90 = *(uint32_u *)&local_415[5];
        }
        if ((uint8_t)v17 == 0) {
            v90 = 0x3f800000;
        }
    }
    a4->f0xb8_32 = v90;
    if (__builtin_expect(!!((a3->f0x5cb_8 & 0x40) == 0), 0)) {
        if (*(int32_u *)&g_14764e380 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14764e380);
            if (*(uint32_u *)&g_14764e380 == -1) {
                *(v256_t *)&g_14764e360 = *(v256_t *)&g_14615f1a0;
                sub_1455db934(&g_14764e380);
            }
        }
        v92 = as_f32(local_40c);
        v93 = *(float_u *)&g_14764e370;
        v94 = *(float_u *)&g_14764e37c;
        v95 = *(float_u *)&g_14764e364;
        v96 = v92 - *(float_u *)&g_14764e36c;
        v97 = v92 - *(float_u *)&g_14764e360;
        v98 = (uint128_t)as_u32(f32_fma(v96 * *(float_u *)&g_14764e374, v94 - v93, v93));
        if (!(v97 >= 0.0f)) {
            v99 = (uint128_t)as_u32(v95);
        } else {
            v99 = (uint128_t)as_u32(f32_fma(v97 * *(float_u *)&g_14764e368, v93 - v95, v95));
        }
        v24 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v92 - *(float_u *)&g_14764e378), (uint128_t)as_u32(v94), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v96), v98, v99))), (v24 + -1.0f) * a3->f0x3b8_f32 * a3->f0x3f4_f32, 1.0f);
    }
    a4->f0xbc_32 = local_404;
    a4->f0xb4_f32 = v24 * a3->f0x530_f32 * *(float_u *)local_3f4;
    if (*(uint64_u *)&g_14764b6f8 == 0) {
        v100 = 20000.0f;
    } else {
        v100 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14764b6d8)), v25));
    }
    v101 = f32_min_x86(f32_min_x86(a4->f0x5c_f32, v100), as_f32(local_3f8));
    v102 = a4->f0x74_f32;
    a4->f0x5c_f32 = v101;
    a4->f0x65_8 = 20000.0f > v101;
    v103 = f32_max_x86(v102, as_f32(local_3fc));
    a4->f0x74_f32 = v103;
    a4->f0x7d_8 = v103 > 0.0f;
    a4->f0x94_8 = *(uint8_t *)&local_3d0[20];
    a4->f0x88_64 = *(uint64_u *)&local_3d0[8];
    a4->f0x90_32 = *(uint32_u *)&local_3d0[16];
    a4->f0x95_8 = *(uint8_t *)&local_3d0[21];
    a4->f0xac_8 = *(uint8_t *)&local_3e8[20];
    a4->f0x96_8 = 0;
    a4->f0xa0_64 = *(uint64_u *)&local_3e8[8];
    a4->f0xa8_32 = *(uint32_u *)&local_3e8[16];
    a4->f0xae_8 = 0;
    a4->f0xad_8 = *(uint8_t *)&local_3e8[21];
    return;
}

int8_t sub_144daf080(uint32_t a1)
{
    return a1 - 19 < 2;
}

int8_t sub_144daf090(void)
{
    return sub_144daf0a0(*(uint32_u *)&g_149ab3c74);
}

int8_t sub_144daf0a0(uint32_t a1)
{
    return a1 - 1 < 4;
}

void sub_144daf0b0(struct s_144daf0b0_0 *a1, void *a2)
{
    if (a1->f0x150_32 == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    return;
}

struct s_144daf0d0_0 *sub_144daf0d0(struct s_144daf0d0_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x120_64 = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 256) = v256(0, 0, 0, 0);
    return a1;
}

void sub_144daf130(void *a1, void *a2, uint8_t a3)
{
    uint8_t v1;
    void *v2;
    v256_t v3;

    if (__builtin_expect(!!((((*(uint8_t *)(((char *)(a1)) + 1483) >> 2) | (*(uint32_u *)&g_14aa3fc30 != 0)) & a3) == 1), 0)) {
        v1 = *(uint8_t *)(((char *)(a1)) + 1024);
        if ((v1 & 8) != 0) {
            v2 = ((char *)(a1)) + ((v1 & 0x10) == 0 ? 536 : ((*(uint8_t *)(((char *)(a1)) + 1484) & 0x20) == 0 ? (uint64_t)536 : 392));
            v3 = *(v256_u *)v2;
            *(v256_u *)(((char *)(a2)) + 260) = *(v256_u *)(((char *)(v2)) + 16);
            *(v256_u *)(((char *)(a2)) + 244) = v3;
            return;
        }
    }
    return;
}

float sub_144daf1a0(struct s_144daf1a0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v3, v4;
    void *v2;
    uint128_t v5;
    uint8_t v6;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x280_32;
    if (__builtin_expect(!!((int32_t)v1 >= 1), 1)) {
        v2 = ((char *)((void *)a1)) + 352;
        v3 = 0;
        v4 = 0x7f7fffff;
        for (;;) {
            if (((uint32_t)a3 >> (v3 & 0x1f)) & 1) {
                v5 = *(uint128_t *)(((char *)(v2)) + (uint64_t)v3 * 144 + 64);
                local_58 = v5;
                local_68 = *(uint128_t *)a2;
                v4 = as_u32(f32_min_x86(as_f32(v4), as_f32((uint32_t)sub_144daf250(&local_58, &local_68))));
            }
            v6 = v3 + 1;
            if (v1 <= v6) {
                return as_f32(v4);
            }
            v3 = v6;
        }
    }
    return 3.4028235e38f;
}

uint128_t sub_144daf250(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
}

float sub_144daf270(float a1, float a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    int32_t v9;
    uint32_t v10;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, 0x3f80000000000000), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = (uint32_t)v8 & 0x7fffffff;
    if (as_f32((uint32_t)v8) >= a2) {
        return 1.0f;
    }
    if (a2 != -1.0f && v9 <= 2139095039) {
        if (__builtin_expect(!!(a1 >= as_f32((uint32_t)v8)), 0)) {
            v10 = 0;
        } else {
            v10 = as_u32((as_f32((uint32_t)v8) - a2) / (a2 - a1) + 1.0f);
        }
    } else {
        v10 = 0x3f800000;
    }
    return as_f32(v10);
}

void sub_144daf330(struct s_144daf330_0 *a1, struct s_144daf330_1 *a2, struct s_144daf330_2 *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v21;
    float v2, v7, v8, v11, v13, v17, v18, v22, v23, v24, v25, v26;
    uint32_t v3, v10, v12;
    bool v4;
    uint128_t v5, v6, v9, v19, v20;
    v256_t v14, v15, v27, v28;
    void *v16, *v29;

    v1 = a6;
    v2 = as_f32(a5);
    if (__builtin_expect(!!(a1->f0xa9d_8 != 1), 1)) {
        return;
    }
    v3 = *(uint32_u *)&g_14aa3fc30;
    v4 = v3 != 0;
    if (!v4) {
        if ((a2->f0x5cb_8 & 4) == 0) {
            return;
        }
    }
    v5 = sub_144daf650(a2);
    a3->f0x50_64 = 0x3f8000003f800000;
    a3->f0x58_32 = 0x3f800000;
    if (((v1 ^ 1) | v4) != 0) {
        v6 = sub_144daf680(a2, a4, 0);
        if ((a2->f0x400_8 & 1) == 0) {
            v7 = as_f32((uint32_t)a4);
        } else {
            v7 = a2->f0x390_f32;
        }
        if (__builtin_expect(!!(v3 == 1 || *(float_u *)&g_149e58154 > 0.0f), 0)) {
            a3->f0x50_32 = *(uint32_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 52);
            a3->f0x48_64 = 0;
            *(v256_u *)(((char *)((void *)a3)) + 40) = v256(0, 0, 0, 0);
            a3->f0x54_64 = 0;
            return;
        }
        v8 = f32_fma(v7, 0.06666667f, -0.33333334f);
        v9 = v_select32x4(insert128(0x3d888889, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v8), -0.75f, 1.0f)), 0, 32));
        if (__builtin_expect(!!(v4), 0)) {
            if (v3 > 9) {
                return;
            }
            v10 = v3 & 0x1f;
            if (lshr32(996, v10) & 1) {
                v11 = *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 56);
                v12 = as_u32(v11 * as_f32((uint32_t)v6));
                v13 = v2 * (as_f32((uint32_t)v5) * as_f32((uint32_t)v6) * v11) * as_f32((uint32_t)v9);
                goto L_b18;
            }
            if (!(lshr32(24, v10) & 1)) {
                return;
            }
        }
        v14 = zext256_32((uint32_t)v6);
        v15 = v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0);
        v16 = ((char *)((void *)a3)) + 40;
        *(v256_u *)v16 = v_fmax_x86_32x8(v_fmul32x8(v15, *(v256_u *)a3), v_fmul32x8(v15, *(v256_u *)v16));
        a3->f0x48_f32 = v2 * (as_f32((uint32_t)v5) * as_f32((uint32_t)v6)) * as_f32((uint32_t)v9) * a3->f0x48_f32;
        v17 = as_f32((uint32_t)v6) * a3->f0x24_f32;
        v18 = as_f32((uint32_t)v6) * a3->f0x4c_f32;
        if (!(v17 > v18)) {
            v17 = v18;
        }
        a3->f0x4c_f32 = v17;
        return;
    }
    v19 = sub_144db49d0(a2);
    v20 = sub_144daf680(a2, a4, 1);
    v21 = a2->f0x400_8;
    if ((v21 & 8) == 0) {
        v22 = a1->f0xa98_f32;
        v23 = f32_fma(a2->f0x588_f32 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 48), 1.0f - v22, v22);
        v24 = as_f32((uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23)));
    } else {
        v24 = 1.0f;
    }
    if ((v21 & 1) == 0) {
        v25 = as_f32((uint32_t)a4);
    } else {
        v25 = a2->f0x390_f32;
    }
    v26 = f32_fma(v25, 0.06666667f, -0.33333334f);
    v12 = as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v19));
    v13 = v2 * as_f32((uint32_t)v20) * v24 * as_f32((uint32_t)v19) * as_f32((uint32_t)v_select32x4(insert128(0x3d888889, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v26), -0.5f, 1.0f)), 0, 32)));
L_b18:
    v27 = zext256_32(v12);
    v28 = v_shuffle32x8(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0);
    v29 = ((char *)((void *)a3)) + 40;
    *(v256_u *)v29 = v_fmax_x86_32x8(v_fmul32x8(v28, *(v256_u *)a3), v_fmul32x8(v28, *(v256_u *)v29));
    a3->f0x48_f32 = v13 * a3->f0x48_f32;
    a3->f0x4c_f32 = f32_max_x86(as_f32(v12) * a3->f0x24_f32, as_f32(v12) * a3->f0x4c_f32);
    return;
}

float sub_144daf650(struct s_144daf650_0 *a1)
{
    return a1->f0x594_f32 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a1->f0x5c0_16 * 112 + 20) * a1->f0x3dc_f32;
}

uint128_t sub_144daf680(struct s_144daf680_0 *a1, float a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v5;
    float v4, v6;

    ((void (*)(FD_ANYARGS))sub_144db5c20)(4,   &v1);
    if (a3 != 0) {
        v1 = insert128(v1, as_u32(f32_fma((1.0f - as_f32((uint32_t)v1)) * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a1->f0x5c0_16 * 112 + 48) * a1->f0x588_f32, a1->f0x58c_f32, as_f32((uint32_t)v1))), 0, 32);
    }
    ((void (*)(FD_ANYARGS))sub_144db5c20)(6,   &v2);
    ((void (*)(FD_ANYARGS))sub_144db5c20)(5,   &v3);
    v4 = as_f32((uint32_t)v2) - as_f32((uint32_t)v3);
    if (!(v4 >= 1e-6f)) {
        v5 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= a2), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v1);
    } else {
        v6 = (a2 - as_f32((uint32_t)v3)) / v4;
        v5 = insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))), 1.0f - as_f32((uint32_t)v1), as_f32((uint32_t)v1))), 0, 32);
    }
    return v5;
}

void sub_144daf770(struct s_144daf770_0 *a1, struct s_144daf770_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    uint64_t rbp;
    uint128_t xmm2;
    uint128_t xmm1;
    uint128_t xmm0;
    int32_t v1, v9;
    uint32_t v2, v3, v5;
    void *v4, *v11, *v30, *v31, *v34, *v35;
    uint64_t v6, v15, v32, v33;
    uint8_t v7, v10, v22;
    float v8, v16, v17, v19, v20, v23, v24, v25, v26, v27;
    uint128_t v12, v13, v14, v18, v21, v28, v29;
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;

    v1 = a1->f0x280_32;
    *(uint64_u *)&local_1c8[56] = a4;
    if (v1 < 1) {
        v2 = xmm2;
        v3 = xmm1;
    } else {
        *(ptr_u *)&local_1c8[48] = ((char *)((void *)a2)) + 232;
        v4 = ((char *)((void *)a1)) + 352;
        v5 = 0;
        v6 = (rbp & 0xffffffffffffff00) | 1;
        v7 = 0;
        v8 = 1e-5f;
        v9 = v1;
        for (;;) {
            if (((uint32_t)a2->f0x5c9_8 >> (v5 & 0x1f)) & 1) {
                v10 = v6 - 1;
                v11 = ((char *)(v4)) + ((uint32_t)((uint64_t)v10 * 9) << 4);
                if (__builtin_expect(!!((a2->f0x400_8 & 1) != 0), 0)) {
                    v12 = a2->f0x390_32;
                } else {
                    v13 = *(uint128_t *)(((char *)(v11)) + 64);
                    local_138 = v13;
                    local_148 = *(uint128_t *)a3;
                    v14 = sub_144daf250(&local_138, &local_148);
                    v12 = insert128(v14, as_u32(f32_sqrt(as_f32((uint32_t)v14))), 0, 32);
                }
                v15 = (uint64_t)local_1c8 + ((uint64_t)v10 << 2);
                *(uint32_u *)(v15 + 200) = v12;
                local_118 = *(uint128_t *)a3;
                local_158 = 0;
                sub_144dafdc0(v11, &local_128, &local_118, &local_158);
                v16 = a2->f0x3d4_f32 * a2->f0x558_f32;
                local_168 = local_128;
                v17 = v16 * as_f32((uint32_t)sub_144dafbf0(((struct s_144dafbf0_0 *)(v11)), &local_168));
                if (__builtin_expect(!!(0.0f >= v17), 1)) {
                    v18 = 0x3f800000;
                } else {
                    v18 = (uint128_t)as_u32(v17);
                }
                v19 = a2->f0x5b0_f32;
                v20 = (float)(int32_t)(uint32_t)a2->f0x562_8;
                v21 = insert128(__clobbered_xmm4, as_u32(v20), 0, 32);
                if ((a2->f0x5cc_8 & 8) != 0) {
                    v22 = 0;
                } else {
                    v22 = v19 > v20;
                }
                if (v22 != 0) {
                    v21 = (uint128_t)as_u32(v19);
                }
                *(uint32_u *)(v15 + 232) = (uint32_t)sub_144dafb20(a2->f0x557_8, v18, v12, v21);
                if ((a2->f0x5cb_8 & 2) == 0) {
                    v23 = 1.0f;
                } else {
                    v24 = as_f32((uint32_t)sub_144dafc80(a1->f0x1088_8, v12, v18, v21, ((uint64_t)(a2)), *(uint64_u *)&local_1c8[48]));
                    v25 = 0.1660964f * v24;
                    if (!(99.0f + v24 >= 0.0f)) {
                        v23 = 0.0f;
                    } else {
                        v23 = as_f32((uint32_t)as_u128(exp2f(v25)));
                    }
                }
                *(float_u *)(v15 + 216) = v23;
                v26 = v23 * a2->f0x534_f32;
                v7 = v26 > v8 ? (uint32_t)v10 : (uint32_t)v7;
                if (a8 != 0) {
                    v27 = *(float_u *)(((char *)(v11)) + 100);
                    if (v27 > 0.0f) {
                        v28 = *(uint128_t *)(((char *)(v11)) + 64);
                        local_188 = *(uint128_t *)(((char *)(v11)) + 80);
                        local_178 = v28;
                        v29 = sub_144db0670(((struct s_144db0670_0 *)(a2)), &local_178, &local_188);
                        v30 = (void *)a7;
                        v31 = (void *)a9;
                        *(float_u *)v30 = f32_fma(*(float_u *)(((char *)(v11)) + 96), as_f32((uint32_t)v29) * v27, *(float_u *)v30);
                        *(uint8_t *)v31 = 1;
                    }
                }
                v9 = a1->f0x280_32;
                v8 = f32_max_x86(v26, v8);
            }
            v32 = (v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 + 1);
            if (v9 <= (uint8_t)v6) break;
            v5 = (uint8_t)v6;
            v6 = v32;
        }
        v33 = (uint64_t)local_1c8 + ((uint32_t)v7 << 2);
        v2 = *(uint32_u *)(v33 + 200);
        v3 = *(uint32_u *)(v33 + 216);
        xmm0 = *(uint32_u *)(v33 + 232);
    }
    v34 = (void *)a5;
    v35 = (void *)a6;
    *(uint32_u *)*(uint64_u *)&local_1c8[56] = v2;
    *(uint32_u *)v34 = v3;
    *(uint32_u *)v35 = xmm0;
    return;
}

uint128_t sub_144dafb20(uint8_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1;

    v1 = a1;
    if (*(uint32_u *)&g_14764f304 <= v1) {
        return 0;
    }
    return sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)&g_14764f310)) + (v1 << 6))), sub_144dafb70(a2, a3, a4));
}

uint128_t sub_144dafb70(float a1, uint128_t a2, float a3)
{
    float v1, v2;

    if (a1 > 0.0f) {
        v1 = 1.0f / a1;
        v2 = as_f32((uint32_t)a2) - (a3 + 5.0f);
        a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a1 + -1.0f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), insert128(0x3f800000, as_u32(f32_fma(v2, v1, 5.0f)), 0, 32), insert128(a2, as_u32(as_f32((uint32_t)a2) - a3), 0, 32)), insert128(a2, as_u32(f32_fma(v1, as_f32((uint32_t)a2), -a3)), 0, 32));
    }
    return a2;
}

float sub_144dafbf0(struct s_144dafbf0_0 *a1, void *a2)
{
    uint128_t v1, v3;
    float v2, v4, v6, v7;
    int32_t v5;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, 0x3f80000000000000), 0, 0, 1, 2, 7);
    v2 = a1->f0x6c_f32;
    v3 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_u32(v4) & 0x7fffffff;
    if (v2 == -1.0f || v5 > 2139095039 || v4 >= v2) {
        return a1->f0x80_f32;
    }
    v6 = a1->f0x68_f32;
    if (v6 >= v4) {
        return 1.0f;
    }
    v7 = a1->f0x80_f32;
    return (1.0f - v7) * (v2 - v4) / (v2 - v6) + v7;
}

float sub_144dafc80(uint8_t a1, uint128_t a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6)
{
    struct s_144dafc80_32 *v1;
    struct s_144db0190_1 *v2;
    float v3;
    uint8_t v4;
    void *v5;
    uint128_t v6;
    uint8_t local_24[9];

    v1 = (struct s_144dafc80_32 *)a6;
    v2 = (struct s_144db0190_1 *)a5;
    v3 = v1->f0x2d0_f32;
    *(uint32_u *)&local_24[4] = 1;
    v4 = v1->f0x318_8;
    *(uint8_t *)&local_24[8] = (v4 >> 3) & 1;
    v5 = (void *)(*(uint64_u *)&g_149e50650 + 3224);
    *(uint32_u *)local_24 = v1->f0x2d4_32;
    ((void (*)(FD_ANYARGS))sub_144dafd20)(v5, v2, a3, a2, a4, local_24, ~a1 & ((v4 & 8) == 0),   &v6);
    return as_f32((uint32_t)v6) * v3;
}

void sub_144dafd20(struct s_144db0190_0 *a1, struct s_144db0190_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    int32_t v1;
    struct s_144db0410_1 *v2;
    uint128_t v3;
    uint128_t local_58;

    v1 = a5;
    v2 = (struct s_144db0410_1 *)a6;
    if (a7 == 0) {
        v3 = 0;
    } else {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v3 = sub_144db0270(a1, &local_58, a4);
    }
    sub_144db0190(a1, a2, sub_144dafb70(a3, insert128(v3, as_u32(as_f32((uint32_t)v3) + as_f32((uint32_t)a4)), 0, 32), v1), v2); return;
}

void sub_144dafdc0(void *a1, void *a2, void *a3, void *a4)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = *(v256_u *)(((char *)(a1)) + 16);
    v2 = *(uint128_t *)a4;
    *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(a1)) + 48);
    *(v256_u *)local_a8 = v1;
    local_b8 = *(uint128_t *)a3;
    sub_144daffd0(a2, ((struct s_140005a50_0 *)(&local_b8)), local_a8);
    if (__builtin_expect(!!(v_fcmp_olt32x4(0, v2) != 0), 0)) {
        v3 = v_fmul32x4(v2, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
        v4 = *(uint128_t *)a2;
        v5 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v6 = v_ftosi_rtz32x4(v_fadd32x4(v3, v5));
        v7 = v_sitof32x4(v6);
        v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35))));
        v9 = v_fmul32x4(v8, v8);
        v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
        v11 = v6 & u128(0x100000001, 0x100000001);
        v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
        v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
        v15 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
        v16 = v_fmul32x4(v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
        v17 = v_shuffle32x4(v15, v15, 1, 0, 7, 7);
        v18 = v_fadd32x4(v16, v17);
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v17, v16), v18, 0, 4, 1, 5), v_shuffle32x4(v4, v18, 2, 1, 5, 7), 2, 1, 4, 6);
    }
    return;
}

void sub_144daffd0(void *a1, struct s_144daffd0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)(a3)) + 16);
    v3 = *(uint128_t *)(((char *)(a3)) + 32);
    v4 = *(uint128_u *)(((char *)(a3)) + 48) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = v_shuffle32x4(v_fmul32x4(v1, 0x3f800000), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v2, 0x3f800000), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v3, 0x3f800000), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v1), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v2), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v3), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v1), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v2), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v3), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v1, v4), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v2, v4), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v3, v4), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    v24 = a2->f0x0_32;
    v25 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
    v26 = a2->f0x4_32;
    v27 = a2->f0x8_32;
    v28 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v20, v25, 0, 2, 4, 6), v_shuffle32x4(v20, v25, 1, 3, 5, 7)), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v19, v23, 0, 2, 4, 6), v_shuffle32x4(v19, v23, 1, 3, 5, 7)), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7)), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7)))));
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    *(uint128_t *)a1 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
    return;
}

uint128_t sub_144db0190(struct s_144db0190_0 *a1, struct s_144db0190_1 *a2, uint128_t a3, struct s_144db0410_1 *a4)
{
    uint8_t v1, v4;
    uint128_t v2;
    float v3, v5;

    v1 = a2->f0x560_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (a1->f0x8c_32 < v1) {
            v2 = 0;
        } else {
            v2 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + (uint64_t)v1 * 56 + 88)), a3);
        }
    } else {
        v2 = sub_144db0410(a3, a4);
    }
    v3 = a2->f0x55c_f32;
    if (__builtin_expect(!!(!(v3 > 0.0f)), 1)) {
        return v2;
    }
    v4 = a2->f0x561_8;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = as_f32((uint32_t)sub_144db0410(a3, a4));
    } else {
        if (a1->f0x8c_32 < v4) {
            v5 = 0.0f;
            return insert128(v2, as_u32(f32_fma(v5 - as_f32((uint32_t)v2), v3, as_f32((uint32_t)v2))), 0, 32);
        }
        v5 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + (uint64_t)v4 * 56 + 88)), a3));
    }
    return insert128(v2, as_u32(f32_fma(v5 - as_f32((uint32_t)v2), v3, as_f32((uint32_t)v2))), 0, 32);
}

float sub_144db0270(void *a1, void *a2, uint128_t a3)
{
    float v1;
    int32_t v2;
    void *v3, *v6;
    struct s_144daf0b0_0 *v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2488)), a3));
    if (!(v1 > 0.0f)) {
        v2 = 0;
    } else {
        v3 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
        local_48 = *(uint128_t *)a2;
        v4 = (struct s_144daf0b0_0 *)sub_144db2a80(v3, &local_48);
        sub_144daf0b0(v4, &local_58);
        v5 = v_fsub32x4(local_58, *(uint128_u *)a2);
        v6 = ((char *)((void *)v4)) + 672;
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v5, *(uint128_u *)v6), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        local_68 = *(uint128_t *)a2;
        v2 = as_u32(as_f32((uint32_t)v13) * (as_f32(as_u32(v1) ^ 0x80000000) * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2544)), sub_144db03a0(v6, &local_68, 0)))));
    }
    return as_f32(v2);
}

uint128_t sub_144db03a0(void *a1, void *a2, uint8_t a3)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        return sub_14259fb30(((struct s_14259fb30_0 *)(*(uint64_u *)&g_149e50650)));
    }
    v1 = *(ptr_u *)&g_149e50650;
    local_28 = *(uint128_t *)a2;
    sub_144db0790(v1, &local_28, ((struct s_140303700_1 *)(&local_18)));
    v2 = v_fmul32x4(local_18, *(uint128_u *)(((char *)(a1)) + 3504));
    v3 = v_fadd32x4(v2, v_shuffle64x2(v2, v2, 1, 2));
    return insert128(v3, as_u32(as_f32((uint32_t)v3) + as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))), 0, 32);
}

float sub_144db0410(uint128_t a1, struct s_144db0410_1 *a2)
{
    uint32_t v1;
    float v2, v4, v5, v6, v7, v8;
    uint32_t v3;

    if (__builtin_expect(!!(0.2821f > as_f32((uint32_t)a1) || 5.0f >= as_f32((uint32_t)a1)), 1)) {
        v1 = 0;
        if ((int32_t)(v1 & 0x7fffffff) > 2139095039) {
            v1 = 0xc2c80000;
        }
        return as_f32(v1);
    }
    v2 = as_f32(((uint32_t)a1 & 0x7fffff) | 0x3f800000);
    v3 = ((uint32_t)a1 >> 23) - 127;
    v4 = f32_fma(f32_fma(v2, f32_fma(v2, 0.34484765f, -2.024681f), 1.6749035f - (float)v3), 6.0206003f, *(float_u *)(g_1461fe318 + ((int64_t)(int32_t)a2->f0x4_32 << 2)));
    v5 = as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_144db05a0)(a1, a2, (uint8_t)v3));
    v6 = v4 + v5;
    if (__builtin_expect(!!(v6 > 0.0f || -100.0f > v6), 0)) {
        if (55.0f > as_f32((uint32_t)a1)) {
            v7 = v4 + *(float_u *)&g_14764b478;
            v6 = f32_fma((as_f32((uint32_t)v_select32x4(insert128(0x40c0a8c2, (uint32_t)-(int32_t)(v6 < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), (uint128_t)as_u32(f32_min_x86(0.0f, v6)))) - v7) * (as_f32((uint32_t)a1) + -5.0f), 0.02f, v7);
        }
    } else if (55.0f > as_f32((uint32_t)a1)) {
        v8 = *(float_u *)&g_14764b478;
        v6 = f32_fma((v5 - v8) * (as_f32((uint32_t)a1) + -5.0f), 0.02f, v8 + v4);
    }
    if (__builtin_expect(!!(-100.0f > v6), 1)) {
        v1 = 0xc2c80000;
    } else {
        v1 = as_u32(f32_min_x86(0.0f, v6));
    }
    if (__builtin_expect(!!((int32_t)(v1 & 0x7fffffff) > 2139095039), 0)) {
        v1 = 0xc2c80000;
    }
    return as_f32(v1);
}

float sub_144db05a0(uint128_t a1, struct s_144db05a0_1 *a2)
{
    float v1, v4, v5;
    uint128_t v2;
    uint32_t v3, v6;

    if (__builtin_expect(!!(!(as_f32((uint32_t)a1) > 0.0f) || a2->f0x8_8 == 0), 1)) {
        return 0.0f;
    }
    v1 = a2->f0x0_f32;
    if (!(v1 > 0.0f)) {
        return 0.0f;
    }
    v2 = v_fdiv32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_146179900 + ((int64_t)(int32_t)a2->f0x4_32 << 2)), 0x4080000000000000, 0, 5, 6, 7), v_shuffle32x4(insert128(a1, as_u32(as_f32((uint32_t)a1) * as_f32((uint32_t)a1) * 12.566371f), 0, 32), (uint128_t)as_u32(v1), 0, 4, 2, 3));
    v3 = v_fadd32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    v4 = as_f32((v3 & 0x7fffff) | 0x3f800000);
    v5 = f32_fma(v4, f32_fma(v4, -0.34484765f, 2.024681f), (float)(int32_t)((v3 >> 23) - 127) + -1.6749035f) * 3.0103002f;
    v6 = as_u32(v5);
    if (v5 > 0.0f) {
        v6 = 0;
    }
    if (!(-100.0f > v5)) {
        return as_f32(v6);
    }
    return -100.0f;
}

float sub_144db0670(struct s_144db0670_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v16;
    float v3, v4, v11, v12, v13, v14, v15;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = *(uint128_t *)a2;
    v3 = *(float_u *)&g_14aa31c58;
    v4 = *(float_u *)&g_14aa31c5c;
    v5 = v_fsub32x4(v1, v2);
    v6 = v_fadd32x4(v_fsub32x4(*(uint128_t *)a3, v2), v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 48)));
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13)) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11))) * 33.333336f;
    v16 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
    return v3 / f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), (uint128_t)as_u32(f32_min_x86(v4, v15)), insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), v15)), 0, 32))), a1->f0x580_f32, v3);
}

void sub_144db0790(void *a1, void *a2, struct s_144db0790_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v20, v21, v23, v24;
    uint64_t v2;
    float v16, v19, v22, v25;
    uint128_t local_38;

    *(uint128_u *)a3 = 0;
    v1 = *(uint128_t *)a2;
    local_38 = v1;
    v2 = ((uint64_t)(sub_144db2a60(((struct class_146681b90 *)(sub_144db2a80(((char *)(a1)) + 0x4c50, &local_38))), 0)));
    if (v2 == 0) {
        return;
    }
    v3 = v_fsub32x4(v1, *(uint128_u *)(v2 + 64));
    v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(v2 + 16)), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(v2 + 32)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7)), 0, 0, 1, 6, 3);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f800000);
    v14 = v_shuffle32x4(v_fmul32x4(v13, 0x3f350481bf350481), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (v16 > 0.0f) {
        a3->f0x0_f32 = v16 * v16;
    }
    v17 = v_shuffle32x4(v_fmul32x4(v13, 0x3f3504813f350481), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (v19 > 0.0f) {
        a3->f0x4_f32 = v19 * v19;
    }
    v20 = v_shuffle32x4(v_fmul32x4(v13, 0xbf350481bf350481), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    if (v22 > 0.0f) {
        a3->f0x8_f32 = v22 * v22;
    }
    v23 = v_shuffle32x4(v_fmul32x4(v13, 0xbf3504813f350481), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    if (v25 > 0.0f) {
        a3->f0xc_f32 = v25 * v25;
    }
    return;
}

void sub_144db0910(struct s_144db0910_0 *a1, struct s_144db0910_1 *a2, struct s_144db0910_2 *a3, uint8_t a4, uint64_t a5)
{
    uint128_t xmm3;
    struct s_144db0910_33 *v1;
    uint64_t v2, v4, v26, v30, v33;
    bool v3;
    float v5, v6, v7, v10, v12, v14, v16, v18, v20, v22, v24, v28, v29, v34, v35, v37, v39, v41;
    void *v8;
    uint128_t v9, v11, v13, v15, v17, v19, v21, v23, v25, v31, v36, v38, v40, v42;
    uint32_t v27, v32;

    v1 = (struct s_144db0910_33 *)a5;
    *(uint128_u *)v1 = 0;
    v2 = *(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112;
    v3 = a4 != 0;
    v4 = v3 ? v2 + 44 : v2 + 40;
    if (!v3 && (a3->f0x318_8 & 8) == 0) {
        v5 = *(float_u *)v4;
        if (v5 > 0.0f) {
            v6 = a2->f0x590_f32;
            if (v6 > 0.0f) {
                if (a1->f0x2e0_64 != 0) {
                    v7 = v6 * v5 * a3->f0x2f0_f32;
                    v8 = ((char *)((void *)a1)) + 704;
                    v9 = (uint128_t)as_u32(a2->f0x588_f32 * *(float_u *)(v2 + 48));
                    if (__builtin_expect(!!(a1->f0xc0_64 != 0), 0)) {
                        v10 = a1->f0x80_f32;
                        v11 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 160)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x94_32), 0, 32));
                        v12 = v10 * as_f32((uint32_t)v11) * a2->f0x510_f32 * v7;
                        v1->f0x0_f32 = v12;
                        v13 = sub_144d9ff70(((struct s_140004c80_0 *)(v8)), v9);
                        v1->f0x0_f32 = v12 * (as_f32((uint32_t)v13) * a2->f0x58c_f32);
                        xmm3 = __clobbered_xmm3;
                    }
                    if (a1->f0x160_64 != 0) {
                        v14 = a1->f0x120_f32;
                        v15 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 320)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x134_32), 0, 32));
                        v16 = v14 * as_f32((uint32_t)v15) * a2->f0x514_f32 * v7;
                        v1->f0x4_f32 = v16;
                        v17 = sub_144d9ff70(((struct s_140004c80_0 *)(v8)), v9);
                        v1->f0x4_f32 = v16 * (as_f32((uint32_t)v17) * a2->f0x58c_f32);
                        xmm3 = __clobbered_xmm3;
                    }
                    if (a1->f0x200_64 != 0) {
                        v18 = a1->f0x1c0_f32;
                        v19 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 480)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x1d4_32), 0, 32));
                        v20 = v18 * as_f32((uint32_t)v19) * a2->f0x518_f32 * v7;
                        v1->f0x8_f32 = v20;
                        v21 = sub_144d9ff70(((struct s_140004c80_0 *)(v8)), v9);
                        v1->f0x8_f32 = v20 * (as_f32((uint32_t)v21) * a2->f0x58c_f32);
                        xmm3 = __clobbered_xmm3;
                    }
                    if (a1->f0x2a0_64 != 0) {
                        v22 = a1->f0x260_f32;
                        v23 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 640)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x274_32), 0, 32));
                        v24 = v22 * as_f32((uint32_t)v23) * a2->f0x51c_f32 * v7;
                        v1->f0xc_f32 = v24;
                        v25 = sub_144d9ff70(((struct s_140004c80_0 *)(v8)), v9);
                        v1->f0xc_f32 = as_f32((uint32_t)v25) * a2->f0x58c_f32 * v24;
                        xmm3 = __clobbered_xmm3;
                    }
                }
            }
        }
    }
    v26 = *(uint64_u *)&g_149e50650 + 0xdf30;
    v27 = *(uint32_u *)v26;
    if (__builtin_expect(!!((uint8_t)sub_144db0d70(v27) != 0), 0)) {
        v28 = *(float_u *)(v2 + 56);
        if (!(v28 > 0.0f)) {
            v29 = 0.0f;
            goto L_b22;
        }
        v30 = ((uint64_t)(sub_144f22cb0(0x8c80518a)));
        if (v30 == 0) {
            xmm3 = __clobbered_xmm3;
            v29 = 0.0f;
        } else {
            xmm3 = __clobbered_xmm3;
            v29 = *(float_u *)v30;
        }
    } else {
        if ((uint8_t)sub_144db0da0(v27) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144db0d40(v27) == 0), 0)) {
                v31 = *(uint128_u *)v1;
                *(uint128_u *)v1 = v_fcmp_uge32x4(v31, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31);
                return;
            }
        }
        v28 = *(float_u *)(v2 + 56);
        if (!(v28 > 0.0f)) {
            v29 = 0.0f;
            goto L_b22;
        }
        v29 = 0.0f;
    }
    v32 = *(uint32_u *)v26;
    if ((uint8_t)sub_144db0da0(v32) == 0) {
        if ((uint8_t)sub_144db0d40(v32) == 0) goto L_b22;
    }
    v33 = ((uint64_t)(sub_144f22cb0(0x6ea20a1)));
    if (v33 == 0) {
        xmm3 = __clobbered_xmm3;
    } else {
        v29 = f32_max_x86(v29, *(float_u *)v33);
        xmm3 = __clobbered_xmm3;
    }
L_b22:
    v34 = v29 * v28;
    if (a1->f0xc0_64 != 0) {
        v35 = v34 * a1->f0x80_f32;
        v36 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 160)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x94_32), 0, 32));
        v1->f0x0_f32 = f32_max_x86(v1->f0x0_f32, v35 * as_f32((uint32_t)v36));
        xmm3 = __clobbered_xmm3;
    }
    if (a1->f0x160_64 != 0) {
        v37 = v34 * a1->f0x120_f32;
        v38 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 320)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x134_32), 0, 32));
        v1->f0x4_f32 = f32_max_x86(v1->f0x4_f32, v37 * as_f32((uint32_t)v38));
        xmm3 = __clobbered_xmm3;
    }
    if (a1->f0x200_64 != 0) {
        v39 = v34 * a1->f0x1c0_f32;
        v40 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 480)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x1d4_32), 0, 32));
        v1->f0x8_f32 = f32_max_x86(v1->f0x8_f32, v39 * as_f32((uint32_t)v40));
        xmm3 = __clobbered_xmm3;
    }
    if (a1->f0x2a0_64 == 0) {
        v31 = *(uint128_u *)v1;
        *(uint128_u *)v1 = v_fcmp_uge32x4(v31, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31);
        return;
    }
    v41 = v34 * a1->f0x260_f32;
    v42 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 640)), insert128(xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x274_32), 0, 32));
    v1->f0xc_f32 = f32_max_x86(v1->f0xc_f32, v41 * as_f32((uint32_t)v42));
    v31 = *(uint128_u *)v1;
    *(uint128_u *)v1 = v_fcmp_uge32x4(v31, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31);
    return;
}

int8_t sub_144db0d40(uint64_t a1)
{
    if (__builtin_expect(!!((uint32_t)a1 != 1), 0)) {
        if (!(*(float_u *)&g_149e58154 > 0.0f)) {
            return (uint32_t)a1 == 2;
        }
    }
    a1 = 1;
    return (uint32_t)a1 == 2;
}

int8_t sub_144db0d70(uint32_t a1)
{
    uint8_t v1;

    if (a1 == 1) {
        v1 = 1;
    } else {
        v1 = !(*(float_u *)&g_149e58154 > 0.0f);
    }
    return (a1 - 5 < 3) & v1;
}

int8_t sub_144db0da0(uint64_t a1)
{
    if (__builtin_expect(!!((uint32_t)a1 != 1), 0)) {
        if (!(*(float_u *)&g_149e58154 > 0.0f)) {
            return ((uint32_t)a1 & 0xfffffffe) == 8;
        }
    }
    a1 = 1;
    return ((uint32_t)a1 & 0xfffffffe) == 8;
}

void sub_144db0dd0(void *a1, int32_t a2, struct s_144db0dd0_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_144db0dd0_32 *v1;
    float v2, v10, v13, v14, v18, v23, v27, v28, v29, v33, v34, v36, v46, v48, v49, v50;
    int16_t v3;
    uint64_t v4, v21;
    void *v5, *v6;
    uint128_t v7, v17, v19, v22, v24, v25, v26, v30, v31, v32, v35, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v47;
    uint8_t v8, v11;
    bool v9, v12, v15, v16;
    struct s_144db0dd0_33 *v20;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = (struct s_144db0dd0_32 *)a3->f0x548_64;
    v2 = as_f32(a6);
    v3 = a3->f0x5c2_16;
    v4 = v1->f0x5a0_64;
    v5 = ((char *)((void *)v1)) + ((int64_t)a2 << 5);
    v6 = ((char *)(v5)) + 1312;
    if (__builtin_expect(!!(((v3 < 0) & (v4 == 0)) == 0), 0)) {
        v7 = *(uint128_t *)a3;
        v8 = a3->f0x5ca_8;
        v9 = v3 > -1;
        local_108 = v7;
        local_118 = *(uint128_t *)a5;
        local_130 = (uint64_t)a1;
        sub_144db1250(a1, ((struct s_140118050_0 *)(local_f8)), v8, ((struct s_140006c10_32 *)(&local_108)), ((uint64_t)(&local_118)));
        sub_144db1330(&local_128, (float)(int32_t)v3, (float)(int32_t)(int16_t)a3->f0x5c4_16, local_f8);
        v10 = a3->f0x5b0_f32;
        v11 = (v10 >= 0.0f) & v9;
        v12 = v4 != 0;
        if (__builtin_expect(!!(v12 || v11 != 0), 0)) {
            v13 = a3->f0x5b4_f32;
            v14 = as_f32(a7);
            v15 = !(v10 >= v13);
            v16 = ((uint8_t)(v_fcmp_ole32x4(0, (uint128_t)as_u32(v10)) & v_fcmp_ole32x4(0, (uint128_t)as_u32(v13))) & 1) == 0;
            if (v16 || v10 >= v13) {
                if (v16) {
                    v17 = 0x3f800000;
                    goto L_b17;
                }
                if (!v15) {
                    v13 = v10 + 1e-6f;
                }
            }
            v18 = (v14 - v10) / (v13 - v10);
            v17 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)as_u128(sinf(~(uint128_t)(uint32_t)-(int32_t)(v18 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18) * 1.5707964f), 0, 32))))), 0, 32);
        L_b17:
            if (v12) {
                if (v8 != 1) {
                    if ((a3->f0x5cc_8 & 4) == 0) {
                        v19 = 0;
                        goto L_b20;
                    }
                }
                v20 = (struct s_144db0dd0_33 *)local_130;
                v21 = *(uint64_u *)atan2f;
                v22 = *(uint128_t *)(((char *)((void *)v20)) + 32);
                v23 = v20->f0x28_f32;
                v24 = v20->f0x24_32;
                v25 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23) + -1.0f) & ((fn_t)v21)(v20->f0x18_32, v20->f0x38_32);
                v26 = v_fmul32x4(v22, v22);
                v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                v28 = as_f32(rsqrtss(as_u32(v27)));
                v29 = f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28);
                v30 = ((fn_t)v21)(v23, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v27), 0, 32) & insert128(0xbf000000, as_u32(v29 * v27), 0, 32), 1.1754944e-38f, insert128(0xbf000000, as_u32(v29), 0, 32));
                v19 = v_shuffle32x4(v_shuffle32x4(v25, v30, 0, 4, -1, -1), ((fn_t)v21)(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v24), 0, 1, 4, -1);
            } else {
                if (v11 == 0) {
                    v31 = (uint128_t)as_u32(v2);
                    *(uint128_t *)v6 = v_shuffle32x4(*(uint128_t *)a4, v31, 0, 1, 2, 4);
                    return;
                }
                v19 = local_128;
            }
        L_b20:
            v32 = v_shuffle32x4(v19, v17, 0, 1, 2, 4);
        } else {
            v32 = v_shuffle32x4(local_128, 0x3f800000, 0, 1, 2, 4);
        }
        *(uint128_t *)(((char *)(v5)) + 1328) = v32;
    } else {
        v33 = a3->f0x388_f32;
        if (!(1.0f > v33)) {
            v33 = 1.0f;
        }
        v34 = 1.0f - v33;
        v35 = insert128(0x3f800000, as_u32(v34), 0, 32);
        if (0.0f >= v34) {
            v35 = 0;
        }
        if (0.0f >= v33) {
            v35 = 0x3f800000;
        }
        *(uint128_t *)(((char *)(v5)) + 1328) = v_shuffle32x4(0x3f80000000000000, v35, 0, 1, 2, 4);
        v36 = *(float_u *)&g_1468b6ca8;
        if (v36 >= 0.0f) {
            v31 = (uint128_t)as_u32(v36);
            *(uint128_t *)v6 = v_shuffle32x4(*(uint128_t *)a4, v31, 0, 1, 2, 4);
            return;
        }
        if (*(uint64_u *)&g_14764e330 != 0) {
            v37 = *(uint128_t *)(((char *)((void *)a3)) + 16);
            v38 = *(uint128_t *)(((char *)(a1)) + 64);
            v39 = v_fsub32x4(v37, v38);
            v40 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 80), v38), v_fsub32x4(v37, *(uint128_u *)(((char *)((void *)a3)) + 48)));
            v41 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v46 = as_f32(rsqrtss((uint32_t)v45));
            v47 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v45)), 0, 32) & insert128(v45, as_u32(f32_fma(f32_fma(-0.5f, v46 * v46 * as_f32((uint32_t)v45), 0.5f), v46, v46) * as_f32((uint32_t)v45)), 0, 32);
            v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
            v49 = as_f32(rsqrtss(as_u32(v48)));
            v50 = f32_min_x86(v2, as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14764e310)), insert128(v47, as_u32((as_f32((uint32_t)v47) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(-0.5f, v49 * v49 * v48, 0.5f), v49, v49) * v48))) * 33.333336f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v31 = (uint128_t)as_u32(v50);
            *(uint128_t *)v6 = v_shuffle32x4(*(uint128_t *)a4, v31, 0, 1, 2, 4);
            return;
        }
    }
    v31 = (uint128_t)as_u32(v2);
    *(uint128_t *)v6 = v_shuffle32x4(*(uint128_t *)a4, v31, 0, 1, 2, 4);
    return;
}

void sub_144db1250(void *a1, struct s_144db3790_1 *a2, uint8_t a3, struct s_144db1250_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_78[64];

    v1 = *(uint128_t *)a4;
    v2 = a4->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)a5;
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_78 = v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_78[16] = v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_78[32] = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_78[48] = v4;
    sub_144db3790(a1, a2, a3, local_78);
    return;
}

void sub_144db1330(void *a1, float a2, float a3, void *a4)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v8;
    v256_t v7;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = a2 * 0.017453292f;
    v2 = a3 * 0.017453292f;
    v3 = sinf(v1);
    v4 = cosf(v1);
    v5 = sinf(v2);
    v6 = cosf(v2);
    v7 = *(v256_u *)a4;
    v8 = insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v6)), 0, 32);
    *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(a4)) + 32);
    *(v256_u *)local_98 = v7;
    local_a8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, insert128(v6, as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v4)), 0, 32), 0, 4, 2, 3), v5, 0, 1, 4, 3), v8, 0, 1, 2, 4);
    sub_144daffd0(a1, ((struct s_140005a50_0 *)(&local_a8)), local_98);
    return;
}

int64_t sub_144db1420(struct s_144db1420_0 *a1, float a2, struct s_144db1420_2 *a3)
{
    int64_t v1;

    a1->f0x124_f32 = f32_fma(a2, a3->f0x124_f32, a1->f0x124_f32);
    a1->f0x28_f32 = f32_fma(a2, a3->f0x28_f32, a1->f0x28_f32);
    a1->f0x2c_f32 = f32_fma(a2, a3->f0x2c_f32, a1->f0x2c_f32);
    a1->f0x30_f32 = f32_fma(a2, a3->f0x30_f32, a1->f0x30_f32);
    a1->f0x34_f32 = f32_fma(a2, a3->f0x34_f32, a1->f0x34_f32);
    a1->f0x38_f32 = f32_fma(a2, a3->f0x38_f32, a1->f0x38_f32);
    a1->f0x3c_f32 = f32_fma(a2, a3->f0x3c_f32, a1->f0x3c_f32);
    a1->f0x40_f32 = f32_fma(a2, a3->f0x40_f32, a1->f0x40_f32);
    a1->f0x44_f32 = f32_fma(a2, a3->f0x44_f32, a1->f0x44_f32);
    a1->f0x48_f32 = f32_fma(a2, a3->f0x48_f32, a1->f0x48_f32);
    a1->f0x4c_f32 = f32_fma(a2, a3->f0x4c_f32, a1->f0x4c_f32);
    a1->f0x50_f32 = f32_fma(a2, a3->f0x50_f32, a1->f0x50_f32);
    a1->f0x54_f32 = f32_fma(a2, a3->f0x54_f32, a1->f0x54_f32);
    a1->f0x58_f32 = f32_fma(a2, a3->f0x58_f32, a1->f0x58_f32);
    a1->f0x5c_f32 = f32_fma(a2, a3->f0x5c_f32, a1->f0x5c_f32);
    a1->f0x60_f32 = f32_fma(a2, a3->f0x60_f32, a1->f0x60_f32);
    a1->f0x64_f32 = f32_fma(a2, a3->f0x64_f32, a1->f0x64_f32);
    a1->f0x68_f32 = f32_fma(a2, a3->f0x68_f32, a1->f0x68_f32);
    a1->f0x6c_f32 = f32_fma(a2, a3->f0x6c_f32, a1->f0x6c_f32);
    a1->f0x70_f32 = f32_fma(a2, a3->f0x70_f32, a1->f0x70_f32);
    a1->f0x74_f32 = f32_fma(a2, a3->f0x74_f32, a1->f0x74_f32);
    a1->f0x78_f32 = f32_fma(a2, a3->f0x78_f32, a1->f0x78_f32);
    a1->f0x7c_f32 = f32_fma(a2, a3->f0x7c_f32, a1->f0x7c_f32);
    a1->f0x80_f32 = f32_fma(a2, a3->f0x80_f32, a1->f0x80_f32);
    a1->f0x84_f32 = f32_fma(a2, a3->f0x84_f32, a1->f0x84_f32);
    a1->f0x88_f32 = f32_fma(a2, a3->f0x88_f32, a1->f0x88_f32);
    a1->f0x8c_f32 = f32_fma(a2, a3->f0x8c_f32, a1->f0x8c_f32);
    a1->f0x90_f32 = f32_fma(a2, a3->f0x90_f32, a1->f0x90_f32);
    a1->f0x94_f32 = f32_fma(a2, a3->f0x94_f32, a1->f0x94_f32);
    a1->f0x98_f32 = f32_fma(a2, a3->f0x98_f32, a1->f0x98_f32);
    a1->f0x9c_f32 = f32_fma(a2, a3->f0x9c_f32, a1->f0x9c_f32);
    a1->f0xa0_f32 = f32_fma(a2, a3->f0xa0_f32, a1->f0xa0_f32);
    a1->f0xa4_f32 = f32_fma(a2, a3->f0xa4_f32, a1->f0xa4_f32);
    a1->f0xa8_f32 = f32_fma(a2, a3->f0xa8_f32, a1->f0xa8_f32);
    a1->f0xac_f32 = f32_fma(a2, a3->f0xac_f32, a1->f0xac_f32);
    a1->f0xb0_f32 = f32_fma(a2, a3->f0xb0_f32, a1->f0xb0_f32);
    a1->f0xb4_f32 = f32_fma(a2, a3->f0xb4_f32, a1->f0xb4_f32);
    a1->f0xb8_f32 = f32_fma(a2, a3->f0xb8_f32, a1->f0xb8_f32);
    a1->f0xcc_32 = a1->f0xcc_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xcc_32 * a2);
    a1->f0xd0_32 = a1->f0xd0_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xd0_32 * a2);
    a1->f0xd4_32 = a1->f0xd4_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xd4_32 * a2);
    a1->f0xd8_32 = a1->f0xd8_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xd8_32 * a2);
    a1->f0xdc_32 = a1->f0xdc_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xdc_32 * a2);
    a1->f0xe0_32 = a1->f0xe0_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xe0_32 * a2);
    a1->f0xe4_32 = a1->f0xe4_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xe4_32 * a2);
    a1->f0xe8_32 = a1->f0xe8_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xe8_32 * a2);
    a1->f0xec_32 = a1->f0xec_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xec_32 * a2);
    a1->f0xf0_32 = a1->f0xf0_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xf0_32 * a2);
    a1->f0xf4_32 = a1->f0xf4_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xf4_32 * a2);
    a1->f0xf8_32 = a1->f0xf8_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xf8_32 * a2);
    a1->f0xfc_32 = a1->f0xfc_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0xfc_32 * a2);
    a1->f0x100_32 = a1->f0x100_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x100_32 * a2);
    a1->f0x104_32 = a1->f0x104_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x104_32 * a2);
    a1->f0x108_32 = a1->f0x108_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x108_32 * a2);
    a1->f0x10c_32 = a1->f0x10c_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x10c_32 * a2);
    a1->f0x110_32 = a1->f0x110_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x110_32 * a2);
    a1->f0x114_32 = a1->f0x114_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x114_32 * a2);
    a1->f0x118_32 = a1->f0x118_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x118_32 * a2);
    a1->f0x11c_32 = a1->f0x11c_32 + (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x11c_32 * a2);
    v1 = f32_to_i64_trunc((float)(int64_t)(uint64_t)a3->f0x120_32 * a2);
    a1->f0x120_32 = a1->f0x120_32 + (uint32_t)v1;
    a1->f0xbc_f32 = f32_fma(a2, a3->f0xbc_f32, a1->f0xbc_f32);
    a1->f0xc0_f32 = f32_fma(a2, a3->f0xc0_f32, a1->f0xc0_f32);
    a1->f0xc4_f32 = f32_fma(a2, a3->f0xc4_f32, a1->f0xc4_f32);
    a1->f0xc8_f32 = f32_fma(a2, a3->f0xc8_f32, a1->f0xc8_f32);
    return v1;
}

void sub_144db1a00(struct s_144db1a00_0 *a1, struct s_144db1a00_1 *a2, struct s_144db1a00_2 *a3, uint128_t a4)
{
    struct s_144d9ff70_0 *r14;
    uint8_t v1, v18;
    uint128_t v2, v7, v11, v20, v24, v29, v32, v33;
    float v3, v4, v5, v6, v8, v10, v12, v13, v14, v15, v16, v25, v26, v31, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43;
    struct s_144db1a00_32 *v9;
    uint64_t v17, v19, v23;
    void *v21, *v45, *v46;
    uint32_t v22;
    struct s_144d9ff70_0 *v27;
    struct s_144d9ff70_0 *v28;
    v256_t v30, v44;

    v1 = a2->f0x5cb_8;
    if ((v1 & 4) == 0) {
        return;
    }
    if ((v1 & 8) == 0 || (a2->f0x400_8 & 2) == 0 || a1->f0x8c0_64 == 0) {
        v2 = 0x3f800000;
        v3 = 1.0f;
    } else {
        v2 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2208)), f32_max_x86(a2->f0x3ac_f32, a2->f0x3b0_f32));
        if (!(as_f32((uint32_t)v2) > 0.0f)) {
            v3 = 1.0f;
        } else {
            v3 = 1.0f / as_f32((uint32_t)v2);
        }
    }
    if ((v1 & 2) == 0 || a1->f0x8f8_64 == 0) {
        v4 = 1.0f;
        v5 = 1.0f;
    } else {
        r14 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2264));
        v6 = *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 48);
        v7 = sub_144db1ff0(a2->f0x558_32, a2->f0x562_8, a4);
        v8 = f32_fma(v6 * (as_f32((uint32_t)v7) - as_f32((uint32_t)a4)), a2->f0x588_f32, as_f32((uint32_t)a4));
        v4 = as_f32((uint32_t)sub_144d9ff70(r14, v8 * as_f32((uint32_t)sub_144db4790(a2))));
        if (!(v4 > 0.0f)) {
            v5 = 1.0f;
        } else {
            v5 = 1.0f / v4;
        }
    }
    v9 = ((struct s_144db0910_32 *)(*(ptr_u *)&g_149e50650));
    if (__builtin_expect(!!((a2->f0x400_8 & 0x20) >> 5 != *(uint8_t *)&g_14aa3fc34), 0)) {
        v10 = a2->f0x3ec_f32;
        if (!(1.0f > v10)) {
            v11 = 0x3f800000;
            v12 = 1.0f;
        } else if (a1->f0x930_64 == 0) {
            v11 = 0x3f800000;
            v12 = 1.0f;
        } else {
            v11 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2320)), v10);
            v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11)), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v11)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
    } else {
        v11 = 0x3f800000;
        v12 = 1.0f;
    }
    v13 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v2), v4), as_f32((uint32_t)v11));
    v14 = v13;
    v15 = f32_max_x86(f32_max_x86(v3, v5), v12);
    v16 = *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 56);
    if (__builtin_expect(!!(v16 > 0.0f), 0)) {
        v17 = sub_144db0d70(v9->f0xdf30_32);
        v18 = 1;
        if ((uint8_t)v17 != 0) {
            v19 = ((uint64_t)(sub_144f22cb0(0x8c80518a)));
            if (__builtin_expect(!!(v19 != 0 && a1->f0xa10_64 != 0 && a1->f0x9d8_64 != 0), 1)) {
                v20 = (uint128_t)as_u32(v16 * *(float_u *)v19);
                v21 = ((char *)((void *)a1)) + 2544;
                v14 = f32_min_x86(v13, as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2488)), v20)));
                v15 = f32_max_x86(v15, as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(v21)), v20)));
                v18 = 0;
            }
        }
        v22 = v9->f0xdf30_32;
        if ((uint8_t)sub_144db0da0(v22) == 0) {
            if ((uint8_t)sub_144db0d40(v22) == 0) goto L_144db1c04;
        }
        v23 = ((uint64_t)(sub_144f22cb0(0x6ea20a1)));
        if (v23 != 0) {
            v24 = (uint128_t)as_u32(v16 * *(float_u *)v23);
            if (*(uint32_u *)&g_14aa3fc30 != 8) {
                if (a1->f0xa10_64 == 0) {
                    v25 = 1.0f;
                    v26 = 1.0f;
                    goto L_b62;
                }
                if (a1->f0x9d8_64 == 0) {
                    v25 = 1.0f;
                    v26 = 1.0f;
                    goto L_b62;
                }
                v27 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2488));
                v28 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2544));
            } else {
                if (a1->f0xa48_64 == 0) {
                    v25 = 1.0f;
                    v26 = 1.0f;
                    goto L_b62;
                }
                if (a1->f0xa80_64 == 0) {
                    v25 = 1.0f;
                    v26 = 1.0f;
                    goto L_b62;
                }
                v27 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2600));
                v28 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2656));
            }
            v29 = sub_144d9ff70(v27, v24);
            v25 = as_f32((uint32_t)sub_144d9ff70(v28, v24));
            v26 = as_f32((uint32_t)v29);
        L_b62:
            v15 = f32_max_x86(v15, v25);
            v14 = f32_min_x86(v14, v26);
            if (v15 > 1.0f) goto L_b63;
            a3->f0x124_f32 = v14 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 36) * a3->f0x124_f32;
            return;
        }
    L_144db1c04:
        if (!(v15 > 1.0f)) {
            a3->f0x124_f32 = v14 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 36) * a3->f0x124_f32;
            return;
        }
        if (v18 != 0) goto L_b17;
    L_b63:
        a3->f0x28_f32 = f32_min_x86(v15 * a3->f0x28_f32, 0.9f);
        v30 = v_shuffle32x8(zext256_32(as_u32(v15)), zext256_32(as_u32(v15)), 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_u *)&a3->f0x2c_32 = v_fmin_x86_32x8(v_fmul32x8(v30, *(v256_u *)&a3->f0x2c_32), v256(0x3f6666663f666666, 0x3f6666663f666666, 0x3f6666663f666666, 0x3f6666663f666666));
        v31 = f32_min_x86(v15 * a3->f0x4c_f32, 0.9f);
        v32 = trunc128_256(v30);
        v33 = extract128_256(v30, 128);
        goto L_b28;
    }
    if (!(v15 > 1.0f)) {
        a3->f0x124_f32 = v14 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 36) * a3->f0x124_f32;
        return;
    }
L_b17:
    v34 = v15 * a3->f0x28_f32;
    v35 = f32_max_x86(a2->f0x38c_f32, *(float_u *)(g_14764ba90 + ((uint64_t)*(uint8_t *)&g_14764ba9c << 2)));
    if (__builtin_expect(!!(!(v35 > v34)), 0)) {
        v34 = v35;
    }
    a3->f0x28_f32 = v34;
    v36 = v15 * a3->f0x2c_f32;
    if (__builtin_expect(!!(!(v35 > v36)), 0)) {
        v36 = v35;
    }
    a3->f0x2c_f32 = v36;
    v37 = v15 * a3->f0x30_f32;
    if (__builtin_expect(!!(!(v35 > v37)), 0)) {
        v37 = v35;
    }
    a3->f0x30_f32 = v37;
    v38 = v15 * a3->f0x34_f32;
    if (__builtin_expect(!!(!(v35 > v38)), 0)) {
        v38 = v35;
    }
    a3->f0x34_f32 = v38;
    v39 = v15 * a3->f0x38_f32;
    if (__builtin_expect(!!(!(v35 > v39)), 0)) {
        v39 = v35;
    }
    a3->f0x38_f32 = v39;
    v40 = v15 * a3->f0x3c_f32;
    if (__builtin_expect(!!(!(v35 > v40)), 0)) {
        v40 = v35;
    }
    a3->f0x3c_f32 = v40;
    v41 = v15 * a3->f0x40_f32;
    if (__builtin_expect(!!(!(v35 > v41)), 0)) {
        v41 = v35;
    }
    a3->f0x40_f32 = v41;
    v42 = v15 * a3->f0x44_f32;
    if (__builtin_expect(!!(!(v35 > v42)), 0)) {
        v42 = v35;
    }
    a3->f0x44_f32 = v42;
    v43 = v15 * a3->f0x48_f32;
    if (__builtin_expect(!!(!(v35 > v43)), 0)) {
        v43 = v35;
    }
    a3->f0x48_f32 = v43;
    v31 = v15 * a3->f0x4c_f32;
    if (__builtin_expect(!!(!(v35 > v31)), 0)) {
        v31 = v35;
    }
    v44 = v_shuffle32x8(zext256_32(as_u32(v15)), zext256_32(as_u32(v15)), 0, 0, 0, 0, 0, 0, 0, 0);
    v32 = trunc128_256(v44);
    v33 = extract128_256(v44, 128);
L_b28:
    a3->f0x4c_f32 = v31;
    v45 = ((char *)((void *)a3)) + 140;
    *(v256_u *)v45 = v_fmul32x8(concat256_128(v33, v32), *(v256_u *)v45);
    v46 = ((char *)((void *)a3)) + 172;
    *(uint128_u *)v46 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), *(uint128_u *)v46);
    a3->f0x124_f32 = v14 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 36) * a3->f0x124_f32;
    return;
}

uint128_t sub_144db1ff0(uint128_t a1, uint8_t a2, uint128_t a3)
{
    if (!(as_f32((uint32_t)a1) > 1.0f)) {
        return a3;
    }
    return sub_144dafb70(a1, a3, (float)(int32_t)(uint32_t)a2);
}

void sub_144db2020(struct s_144db3ad0_0 *a1, struct s_144db2020_1 *a2, struct s_144db2020_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    void *v3, *v10, *v34, *v63, *v69, *v72;
    uint128_t v4, v6, v8, v12, v15, v17, v18, v19, v20, v21, v23, v27, v29, v30, v31, v32, v33, v35, v36,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v58,
        v59, v60, v61, v64, v65, v75, v76;
    float v5, v7, v9, v11, v14, v16, v22, v25, v26, v28, v37, v56, v57, v68, v74, v77, v78;
    uint64_t v13, v24, v66, v67, v70, v71;
    uint16_t v62;
    uint32_t v73, v79;
    uint8_t local_128[48];
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a6;
    if ((a2->f0x5cb_8 & 4) == 0) {
        if (*(uint32_u *)&g_14aa3fc30 != 0) {
            v2 = a2->f0x52e_8 == 3;
        } else {
            v2 = 0;
        }
        if (v2 == 0) {
            v3 = *(ptr_u *)&g_149e50650;
            a3->f0x124_32 = 0x3f800000;
            ((void (*)(FD_ANYARGS))sub_144db27d0)(a1, a2,   &v4);
            if (__builtin_expect(!!(as_f32((uint32_t)v4) > 0.0f), 0)) {
                v5 = a2->f0x570_f32;
                ((void (*)(FD_ANYARGS))sub_144db5c20)(11,   &v6);
                v7 = as_f32((uint32_t)v6) * v5;
                if (v1 != 0) {
                    v8 = sub_144db49d0(a2);
                    v9 = *(float_u *)&g_14aa3f144;
                    v10 = ((char *)((void *)a1)) + 2152;
                    v11 = v7 * (as_f32((uint32_t)v8) * as_f32((uint32_t)v4));
                    if (__builtin_expect(!!(!(0.0f >= v9)), 0)) {
                        v12 = sub_144d9ff70(((struct s_140004c80_0 *)(v10)), v9);
                        v13 = *(uint8_t *)&g_149ce110c;
                        v14 = v11 * as_f32((uint32_t)v12) * *(float_u *)(g_14764baa0 + ((uint64_t)*(uint8_t *)&g_14764baac << 2));
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v15);
                        v16 = *(float_u *)(g_149ce1100 + (v13 << 2));
                        a3->f0x5c_f32 = v14 * (v16 * as_f32((uint32_t)v15));
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v17);
                        a3->f0x60_f32 = v14 * (v16 * as_f32((uint32_t)v17));
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v18);
                        a3->f0x64_f32 = v14 * (v16 * as_f32((uint32_t)v18));
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v19);
                        a3->f0x68_f32 = v14 * (v16 * as_f32((uint32_t)v19));
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v20);
                        a3->f0x6c_f32 = v14 * (v16 * as_f32((uint32_t)v20));
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v21);
                        a3->f0x70_f32 = v14 * (v16 * as_f32((uint32_t)v21));
                    } else {
                        *(uint128_u *)&a3->f0x5c_32 = 0;
                        a3->f0x6c_64 = 0;
                    }
                    v22 = *(float_u *)&g_14aa3f148;
                    if (__builtin_expect(!!(!(0.0f >= v22)), 0)) {
                        v23 = sub_144d9ff70(((struct s_140004c80_0 *)(v10)), v22);
                        v24 = *(uint8_t *)&g_149ce110c;
                        v25 = *(float_u *)(g_14764baa0 + ((uint64_t)*(uint8_t *)&g_14764baac << 2));
                        v26 = v11 * (v25 * as_f32((uint32_t)v23));
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v27);
                        v28 = *(float_u *)(g_149ce1100 + (v24 << 2));
                        a3->f0x74_f32 = v26 * (v28 * as_f32((uint32_t)v27));
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v29);
                        a3->f0x78_f32 = v26 * (v28 * as_f32((uint32_t)v29));
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v30);
                        a3->f0x7c_f32 = v26 * (v28 * as_f32((uint32_t)v30));
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v31);
                        a3->f0x80_f32 = v26 * (v28 * as_f32((uint32_t)v31));
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v32);
                        a3->f0x84_f32 = v26 * (v28 * as_f32((uint32_t)v32));
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v33);
                        a3->f0x88_f32 = v26 * (v28 * as_f32((uint32_t)v33));
                    } else {
                        a3->f0x84_64 = 0;
                        *(uint128_u *)&a3->f0x74_32 = 0;
                        v25 = *(float_u *)(g_14764baa0 + ((uint64_t)*(uint8_t *)&g_14764baac << 2));
                        v28 = *(float_u *)(g_149ce1100 + ((uint64_t)*(uint8_t *)&g_149ce110c << 2));
                    }
                    v34 = ((char *)((void *)a1)) + 2040;
                    v35 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f14c), 0, 32));
                    ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v36);
                    v37 = v11 * v25;
                    a3->f0x8c_f32 = v37 * (v28 * (as_f32((uint32_t)v35) * as_f32((uint32_t)v36)));
                    v38 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f150), 0, 32));
                    ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v39);
                    a3->f0x90_f32 = v37 * (v28 * (as_f32((uint32_t)v38) * as_f32((uint32_t)v39)));
                    v40 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f154), 0, 32));
                    ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v41);
                    a3->f0x94_f32 = v37 * (v28 * (as_f32((uint32_t)v40) * as_f32((uint32_t)v41)));
                    v42 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f158), 0, 32));
                    ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v43);
                    a3->f0x98_f32 = v37 * (v28 * (as_f32((uint32_t)v42) * as_f32((uint32_t)v43)));
                    v44 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f15c), 0, 32));
                    ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v45);
                    a3->f0x9c_f32 = v37 * (v28 * (as_f32((uint32_t)v44) * as_f32((uint32_t)v45)));
                    v46 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f160), 0, 32));
                    ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v47);
                    a3->f0xa0_f32 = v37 * (v28 * (as_f32((uint32_t)v46) * as_f32((uint32_t)v47)));
                    v48 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f164), 0, 32));
                    ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v49);
                    a3->f0xa4_f32 = v37 * (v28 * (as_f32((uint32_t)v48) * as_f32((uint32_t)v49)));
                    v50 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f168), 0, 32));
                    ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v51);
                    a3->f0xa8_f32 = v37 * (v28 * (as_f32((uint32_t)v50) * as_f32((uint32_t)v51)));
                    v52 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f16c), 0, 32));
                    ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v53);
                    a3->f0xac_f32 = v37 * (v28 * (as_f32((uint32_t)v52) * as_f32((uint32_t)v53)));
                    v54 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f170), 0, 32));
                    ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v55);
                    v56 = *(float_u *)(g_149ce1100 + ((uint64_t)*(uint8_t *)&g_149ce110c << 2));
                    v57 = v11 * *(float_u *)(g_14764baa0 + ((uint64_t)*(uint8_t *)&g_14764baac << 2));
                    a3->f0xb0_f32 = v57 * (v56 * (as_f32((uint32_t)v54) * as_f32((uint32_t)v55)));
                    v58 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f174), 0, 32));
                    ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v59);
                    a3->f0xb4_f32 = v57 * (v56 * (as_f32((uint32_t)v58) * as_f32((uint32_t)v59)));
                    v60 = sub_144d9ff70(((struct s_140004c80_0 *)(v34)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14aa3f178), 0, 32));
                    ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v61);
                    a3->f0xb8_f32 = v57 * (v56 * (as_f32((uint32_t)v60) * as_f32((uint32_t)v61)));
                } else {
                    v62 = a2->f0x5c2_16;
                    v63 = *(ptr_u *)&g_149e50650;
                    if (v62 < 0) {
                        v64 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                    } else {
                        sub_144db2c10(local_f8, (uint32_t)v62);
                        v64 = *(uint128_t *)local_f8;
                    }
                    local_d8 = v64;
                    sub_144db28e0(v63, &local_d8, ((struct s_140303700_1 *)(local_f8)));
                    *(ptr_u *)&local_f8[24] = a2;
                    v65 = sub_144daf650(a2);
                    v66 = *(uint8_t *)&g_14764baac;
                    v67 = *(uint8_t *)&g_149ce110c;
                    v68 = v7 * as_f32((uint32_t)v4);
                    v69 = ((char *)((void *)a1)) + 2040;
                    v70 = 0;
                    do {
                        v71 = v70 << 2;
                        v72 = ((char *)(v3)) + v71;
                        v73 = *(uint32_u *)(((char *)(v72)) + 0xd3e0);
                        if ((((int32_t)v73 > -1) & (*(int32_u *)(((char *)(v72)) + 0xd410) < 0)) != 1) {
                            v74 = 0.0f;
                            goto continue_b10;
                        }
                        v75 = sub_144d9ff70(((struct s_140004c80_0 *)(v69)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)(((char *)(v72)) + 0xd44c)), 0, 32));
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(7,   &v76);
                        v77 = as_f32((uint32_t)v75) * (v68 * as_f32((uint32_t)v76)) * *(float_u *)(g_14764baa0 + (v66 << 2));
                        if (v73 <= 3) {
                            v77 = v77 * *(float_u *)(local_128 + ((uint64_t)v73 << 2) + 48);
                        }
                        v74 = v77 * as_f32((uint32_t)v65) * *(float_u *)(g_149ce1100 + (v67 << 2));
                    continue_b10:
                        *(float_u *)(((char *)((void *)a3)) + v71 + 140) = v74;
                        v70 = v70 + 1;
                    } while (v70 != 12);
                    a2 = ((struct s_144dad4b0_1 *)(*(ptr_u *)&local_f8[24]));
                }
            }
            v78 = (1.0f - as_f32((uint32_t)v4)) * a2->f0x570_f32;
            *(v256_u *)(((char *)((void *)a3)) + 40) = v_shuffle32x8(zext256_32(as_u32(v78)), zext256_32(as_u32(v78)), 0, 0, 0, 0, 0, 0, 0, 0);
            a3->f0x48_f32 = v78;
            a3->f0x4c_f32 = v78;
            a3->f0x20_64 = 0;
            *(v256_u *)a3 = v256(0, 0, 0, 0);
            return;
        }
    }
    v79 = a5;
    local_b8 = *(uint128_t *)a4;
    sub_144db3ad0(a1, a2, a3, &local_b8, v79, v1);
    local_c8 = *(uint128_t *)a4;
    sub_144db4b40(a1, a2, a3, &local_c8, v79, v1);
    return;
}

void sub_144db27d0(void *a1, struct s_144db27d0_1 *a2)
{
    float v1, v3;
    uint128_t v2, v8;
    uint32_t v4, v5;
    uint64_t v6, v7;

    v1 = a2->f0x3e8_f32;
    if (!(v1 > 0.0f)) {
        v2 = (uint128_t)as_u32(v1);
        sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2096)), v2); return;
    }
    v3 = *(float_u *)&g_149e58154;
    v4 = *(uint32_u *)&g_14aa3fc30;
    if (v4 == 1) {
        v2 = (uint128_t)as_u32(f32_fma(-*(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 52), v3, 1.0f) * v1);
        sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2096)), v2); return;
    }
    if (v3 > 0.0f) {
        v2 = (uint128_t)as_u32(f32_fma(-*(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 52), v3, 1.0f) * v1);
        sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2096)), v2); return;
    }
    if (__builtin_expect(!!(v4 > 9), 1)) {
        v2 = (uint128_t)as_u32(v1);
        sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2096)), v2); return;
    }
    v5 = v4 & 0x1f;
    if (lshr32(224, v5) & 1) {
        v6 = 0x8c80518a;
    } else {
        if (!(lshr32(772, v5) & 1)) {
            v2 = (uint128_t)as_u32(v1);
            sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2096)), v2); return;
        }
        v6 = 0x6ea20a1;
    }
    v7 = ((uint64_t)(sub_144f22cb0(v6)));
    if (v7 == 0) {
        v2 = (uint128_t)as_u32(v1);
        sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2096)), v2); return;
    }
    v8 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14764bb90)), *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 56) * *(float_u *)v7);
    v2 = insert128(v8, as_u32(as_f32((uint32_t)v8) * v1), 0, 32);
    sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2096)), v2); return;
}

void sub_144db28e0(void *a1, void *a2, struct s_144db28e0_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v20, v21, v23, v24;
    uint64_t v2;
    float v16, v19, v22, v25;
    uint128_t local_38;

    *(uint128_u *)a3 = 0;
    v1 = *(uint128_t *)a2;
    local_38 = v1;
    v2 = ((uint64_t)(sub_144db2a60(((struct class_146681b90 *)(sub_144db2a80(((char *)(a1)) + 0x4c50, &local_38))), 0)));
    if (v2 == 0) {
        return;
    }
    v3 = v_fsub32x4(v1, *(uint128_u *)(v2 + 64));
    v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(v2 + 16)), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(v2 + 32)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7)), 0, 0, 1, 6, 3);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f800000);
    v14 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)&g_14764b720), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (v16 > 0.0f) {
        a3->f0x0_f32 = v16 * v16;
    }
    v17 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)&g_14764b730), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (v19 > 0.0f) {
        a3->f0x4_f32 = v19 * v19;
    }
    v20 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)&g_14764b740), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    if (v22 > 0.0f) {
        a3->f0x8_f32 = v22 * v22;
    }
    v23 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)&g_14764b750), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    if (v25 > 0.0f) {
        a3->f0xc_f32 = v25 * v25;
    }
    return;
}

void *sub_144db2a60(struct s_144db2a60_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x150_32 <= a2), 1)) {
        return NULL;
    }
    return ((char *)((void *)a1)) + ((uint32_t)((uint64_t)a2 * 5) << 5) + 16;
}

uint64_t sub_144db2a80(void *a1, void *a2)
{
    struct s_144db2a80_32 *v1;
    float v2;
    uint32_t v3, v5, v6;
    struct s_144db2a80_33 *v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144db2a80_32 *)sub_144db2b70(a1, 0);
    if (!(v1->f0x1080_f32 > 1e-5f)) {
        v2 = 3.4028235e38f;
    } else {
        local_58 = *(uint128_t *)a2;
        v3 = v1->f0x150_32;
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v2 = as_f32((uint32_t)sub_144db2bd0(&local_38, v3, &local_58));
        if (!(3.4028235e38f > v2)) {
            v2 = 3.4028235e38f;
        }
    }
    v4 = (struct s_144db2a80_33 *)sub_144db2b70(a1, 1);
    if (!(v4->f0x1080_f32 > 1e-5f)) {
        v5 = 0;
    } else {
        local_58 = *(uint128_t *)a2;
        v6 = v4->f0x150_32;
        local_48 = *(uint128_t *)(((char *)((void *)v4)) + 80);
        v5 = v2 > as_f32((uint32_t)sub_144db2bd0(&local_48, v6, &local_58));
    }
    return ((uint64_t)(sub_144db2b70(a1, v5)));
}

void *sub_144db2b70(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + (uint64_t)a2 * 4256 + (uint64_t)(uint8_t)sub_144db2ba0(a1) * 8512;
}

int8_t sub_144db2ba0(void *a1)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1966);
    if (v1 == 2) {
        v2 = 0;
    } else {
        v2 = v1;
    }
    return *(uint8_t *)(((char *)(a1)) + v2 + 0x8500);
}

uint128_t sub_144db2bd0(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0x4cbebc20;
    } else {
        local_28 = *(uint128_t *)a3;
        v2 = *(uint128_t *)a1;
        local_18 = v2;
        v1 = sub_144daf250(&local_18, &local_28);
    }
    return v1;
}

void sub_144db2c10(void *a1, uint32_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = rcpps(u128(0x43b4000043b40000, 0x43b4000043b40000));
    v2 = (uint128_t)as_u32(450.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)a2)));
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fmuladd32x4(u128(0xc3b40000c3b40000, 0xc3b40000c3b40000), v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x43b4000043b40000, 0x43b4000043b40000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), v3)), v3);
    v5 = v_fmul32x4(v4, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v4, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35))));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v14 = v_select32x4(v_eq32x4(v12, 0), v13, v11);
    v15 = v_select32x4(v_sub32x4(0, v12), v13, v11);
    *(uint128_t *)a1 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, -1, -1);
    return;
}

void sub_144db2dc0(struct s_144db3590_0 *a1, struct s_144db2dc0_1 *a2, struct s_144db2dc0_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    float v1, v3, v6, v8, v9, v12, v13, v14, v15, v16, v19, v23, v24, v27, v28, v30, v31, v35, v37, v39;
    uint128_t v2, v4, v7, v10, v34, v36, v38;
    int8_t v5;
    bool v11;
    uint8_t v17, v21, v33;
    int32_t v18, v20, v22;
    struct s_144db2dc0_32 *v25;
    struct s_144db2dc0_33 *v26;
    void *v29, *v32, *v40;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[23];
    uint8_t local_f8[23];
    uint8_t local_e0[23];

    v1 = a3->f0x2c4_f32;
    if (!(1.0f > v1)) {
        v2 = 0x3f800000;
    } else {
        v3 = a2->f0x5a0_f32 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 12);
        if (__builtin_expect(!!(1.0f > v3), 0)) {
            if ((a3->f0x318_8 & 1) != 0) {
                v4 = a3->f0x2a8_32;
            } else {
                v4 = a4;
            }
            v2 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2600)), v4)), 1.0f - v3, v3));
        } else {
            v2 = (uint128_t)as_u32(v3);
        }
    }
    v5 = a2->f0x5cc_8;
    v6 = as_f32((uint32_t)a4) - (float)(int32_t)(uint32_t)a2->f0x56e_8;
    v7 = insert128(a4, as_u32(v6), 0, 32);
    if (__builtin_expect(!!(!(v6 > 0.0f)), 1)) {
        v7 = 0;
    } else {
        v8 = a2->f0x564_f32;
        if (v8 > 0.0f) {
            v7 = insert128(a4, as_u32(v6 / v8), 0, 32);
        }
    }
    v9 = a3->f0x2b0_f32;
    *(ptr_u *)local_110 = (void *)&g_146682388;
    *(ptr_u *)local_e0 = (void *)&g_146682388;
    *(ptr_u *)local_f8 = (void *)&g_146682388;
    *(uint64_u *)&local_110[8] = 0x3f35c28f;
    *(uint16_u *)&local_110[20] = 13;
    *(uint32_u *)&local_110[16] = 0;
    *(uint64_u *)&local_e0[8] = 0x3f35c28f;
    *(uint16_u *)&local_e0[20] = 13;
    *(uint32_u *)&local_e0[16] = 0;
    *(uint64_u *)&local_f8[8] = 0x3f35c28f;
    *(uint16_u *)&local_f8[20] = 13;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint8_t *)&local_110[22] = 0;
    *(uint8_t *)&local_e0[22] = 0;
    *(uint8_t *)&local_f8[22] = 0;
    v10 = sub_144db3380();
    v11 = (v5 & 0x40) != 0;
    if (__builtin_expect(!!(v11), 0)) {
        v12 = a3->f0x2b4_f32;
        v13 = f32_fma(f32_fma(a2->f0x5a4_f32, as_f32((uint32_t)v2), -1.0f), v12 - 1.0f, v12);
        if (!(v13 > 0.0f)) {
            v14 = 0.0f;
        } else {
            v14 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v13, 11.513367f, -11.513367f)))) * 20000.0f;
        }
    } else {
        sub_144db3460(a2, v1, v2, a3->f0x2bc_32, ((uint64_t)(local_e0)));
        sub_144db3460(a2, v1, v2, a3->f0x2c0_32, ((uint64_t)(local_f8)));
        v14 = 20000.0f;
    }
    v15 = a3->f0x2b8_f32;
    v16 = a2->f0x5a8_f32;
    v17 = 13;
    if (__builtin_expect(!!(v5 > -1), 0)) {
        v18 = 0x3f35c28f;
        v19 = 0.0f;
        v20 = 0;
        v21 = 0;
    } else if (a2->f0x551_8 != 0) {
        v18 = 0x3f35c28f;
        v19 = 0.0f;
        v20 = 0;
        v21 = 0;
    } else {
        v22 = *(uint32_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112 + 16);
        local_114 = 0x3f800000;
        local_118 = 0x3f800000;
        sub_144db3590(a1, a2, a4, v22, ((uint64_t)(&local_114)), ((uint64_t)(&local_118)));
        v23 = as_f32(local_114);
        if (!(1.0f > v23)) {
            v18 = 0x3f35c28f;
            v19 = 0.0f;
            v20 = 0;
            v21 = 0;
        } else {
            *(uint16_u *)&local_110[20] = 267;
            *(uint32_u *)&local_110[16] = v10;
            if (!(v23 > 0.0f)) {
                v19 = 0.0f;
            } else {
                v19 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v23, 11.513367f, -11.513367f)))) * 20000.0f;
            }
            v18 = local_118;
            *(float_u *)&local_110[12] = v19;
            *(uint32_u *)&local_110[8] = v18;
            v17 = 11;
            v20 = v10;
            v21 = 1;
        }
    }
    v24 = f32_fma(as_f32((uint32_t)v2), v16, -1.0f);
    v25 = (struct s_144db2dc0_32 *)a9;
    v26 = (struct s_144db2dc0_33 *)a8;
    v27 = 1.0f - as_f32((uint32_t)v2);
    v28 = 1.0f - v9;
    if (__builtin_expect(!!(v11), 0)) {
        v29 = (void *)a6;
        v26->f0x14_8 = v17;
        v26->f0x8_32 = v18;
        v26->f0xc_f32 = v19;
        v26->f0x10_32 = v20;
        v26->f0x15_8 = v21;
        v26->f0x16_8 = 0;
        v25->f0x14_8 = v17;
        v25->f0x8_32 = v18;
        v25->f0xc_f32 = v19;
        v25->f0x10_32 = v20;
        v25->f0x15_8 = v21;
        v25->f0x16_8 = 0;
        *(float_u *)v29 = v14;
    } else {
        ((struct class_146682388 *)(local_e0))->sub_144db33d0(((struct class_146682388 *)(local_110)), v10, v26);
        ((struct class_146682388 *)(local_f8))->sub_144db33d0(((struct class_146682388 *)(local_110)), v10, v25);
    }
    v30 = f32_fma(v28, v27, v9);
    v31 = f32_fma(v24, v15, v15);
    v32 = (void *)a5;
    if ((int8_t)a2->f0x5cc_8 <= -1) {
        v33 = a2->f0x550_8;
        if (v33 != 0) {
            v34 = sub_144d9ff70(((struct s_140004c80_0 *)(sub_144db3ab0(((void *)(*(uint64_u *)&g_149e50650)), 0, (uint8_t)(v33 - 1)))), v7);
            if ((int32_t)(as_u32(v30) & 0x7fffffff) >= 2139095040) {
                v30 = 1e-5f;
            }
            *(float_u *)v32 = v30;
            if (!(as_f32((uint32_t)v34) > 0.0f)) {
                v35 = 0.0f;
                goto L_b19;
            }
            v36 = exp2f(f32_fma(as_f32((uint32_t)v34), 11.513367f, -11.513367f));
            v35 = as_f32((uint32_t)v36) * 20000.0f;
            goto L_b19;
        }
    }
    if ((int32_t)(as_u32(v30) & 0x7fffffff) > 2139095039) {
        v37 = 1e-5f;
        *(float_u *)v32 = v37;
        v35 = 0.0f;
    } else {
        *(float_u *)v32 = v30;
        v35 = 0.0f;
    }
L_b19:
    if (__builtin_expect(!!(v31 > 0.0f), 0)) {
        v38 = exp2f(f32_fma(v31, 11.513367f, -11.513367f));
        v39 = as_f32((uint32_t)v38) * 20000.0f;
    } else {
        v39 = 0.0f;
    }
    v40 = (void *)a7;
    if (__builtin_expect(!!(!(v39 > v35)), 0)) {
        v39 = v35;
    }
    *(float_u *)v40 = v39;
    if (v26->f0x15_8 == 0) {
        v26->f0x8_64 = 0x3f35c28f;
        v26->f0x14_16 = 13;
        v26->f0x10_32 = 0;
        v26->f0x16_8 = 0;
    }
    if (v25->f0x15_8 == 0) {
        v25->f0x8_64 = 0x3f35c28f;
        v25->f0x14_16 = 13;
        v25->f0x10_32 = 0;
        v25->f0x16_8 = 0;
    }
    return;
}

uint128_t sub_144db3380(void)
{
    struct s_144db5c70_0 *v1;

    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_14764b470));
    if (v1 == NULL) {
        return 0x45cb2000;
    }
    return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144db33a0)(v1, 0xb1435db9)));
}

void sub_144db33a0(struct s_144db5c70_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144db5c90(a1, a2);
    if ((int32_t)v1 < 0) {
        return;
    }
    sub_144db5c70(a1, (uint32_t)v1); return;
}

void class_146682388::sub_144db33d0(struct class_146682388 *a2, float a3, struct s_144db2dc0_32 *a4)
{
    uint8_t v1, v2;

    v1 = this->f0x15_8;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        if (a2->f0x15_8 == 1) {
            a4->f0x14_16 = 267;
            a4->f0x10_32 = as_u32(a3);
            a4->f0xc_f32 = f32_min_x86(this->f0xc_f32, a2->f0xc_f32);
            a4->f0x8_f32 = f32_min_x86(this->f0x8_f32, a2->f0x8_f32);
            return;
        }
        a4->f0x14_8 = this->f0x14_8;
        a4->f0x8_64 = this->f0x8_64;
        a4->f0x10_32 = this->f0x10_32;
        v2 = v1;
    } else {
        a4->f0x14_8 = a2->f0x14_8;
        a4->f0x8_64 = a2->f0x8_64;
        a4->f0x10_32 = a2->f0x10_32;
        v2 = a2->f0x15_8;
    }
    a4->f0x15_8 = v2;
    a4->f0x16_8 = 0;
    return;
}

void sub_144db3460(struct s_144db3460_0 *a1, uint128_t a2, float a3, float a4, uint64_t a5)
{
    struct class_146682388 *v1;
    float v2, v3, v5;
    uint128_t v4;

    v1 = (struct class_146682388 *)a5;
    v2 = f32_fma(f32_fma(a1->f0x5a4_f32, a3, -1.0f), a4 - 1.0f, a4);
    if (__builtin_expect(!!(!(1.0f > v2)), 1)) {
        return;
    }
    v1->f0x14_16 = 267;
    v1->f0x10_32 = (uint32_t)sub_144db3380();
    if (!(v2 > 0.0f)) {
        v3 = 0.0f;
    } else {
        v3 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v2, 11.513367f, -11.513367f)))) * 20000.0f;
    }
    v1->f0xc_f32 = v3;
    v4 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1.0f), 0, 32), insert128(a2, as_u32(as_f32((uint32_t)a2) * a3 * a1->f0x5a4_f32), 0, 32), a2);
    v5 = *(float_u *)(g_14764b428 + ((uint64_t)*(uint8_t *)&g_14764b434 << 2));
    if (v5 > 0.0f) {
        v4 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4) / v5)), 0, 32);
    }
    v1->f0x8_f32 = f32_fma(as_f32((uint32_t)v4), *(float_u *)(g_14764b418 + ((uint64_t)*(uint8_t *)&g_14764b424 << 2)) + -1.0f, 1.0f);
    return;
}

void sub_144db3590(struct s_144db3590_0 *a1, struct s_144db3590_1 *a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v5, v6, v8, v11, v14, v15, v17, v18, v19;
    uint8_t v4, v12;
    uint128_t v7;
    struct s_144d9ff70_0 *v9, *v10;
    struct s_144d9ff70_0 *v13, *v16;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)v2 = 0x3f800000;
    *(uint32_u *)v1 = 0x3f800000;
    v3 = a2->f0x564_f32;
    if (v3 == 0.0f) {
        return;
    }
    v4 = a2->f0x56c_8;
    v5 = as_f32((uint32_t)a3) - (float)(int32_t)(uint32_t)a2->f0x56e_8;
    v6 = f32_max_x86(v5, 0.0f) / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v5), (uint128_t)as_u32(v3), 0x3f800000), 0x3f800000));
    v7 = insert128(a3, as_u32(v6), 0, 32);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (a1->f0x7bc_32 < v4) {
            v8 = 0.0f;
        } else {
            v9 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + (uint64_t)v4 * 56 + 1928));
            v8 = as_f32((uint32_t)sub_144d9ff70(v9, v7));
        }
    } else {
        v10 = (struct s_144d9ff70_0 *)&g_14764b438;
        v8 = as_f32((uint32_t)sub_144d9ff70(v10, v7));
    }
    v11 = a2->f0x568_f32;
    if (__builtin_expect(!!(v11 > 0.0f), 0)) {
        v12 = a2->f0x56d_8;
        if (__builtin_expect(!!(v12 == 0), 0)) {
            v13 = (struct s_144d9ff70_0 *)&g_14764b438;
            v14 = as_f32((uint32_t)sub_144d9ff70(v13, v7));
            v8 = f32_fma(v14 - v8, v11, v8);
        } else if (a1->f0x7bc_32 < v12) {
            v15 = 1.0f;
            v8 = f32_fma(v15 - v8, v11, v8);
        } else {
            v16 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + (uint64_t)v12 * 56 + 1928));
            v17 = as_f32((uint32_t)sub_144d9ff70(v16, v7));
            v8 = f32_fma(v17 - v8, v11, v8);
        }
    }
    v18 = (1.0f - v8) * a4;
    *(float_u *)v2 = f32_fma(v18, -1.0f + as_f32((uint32_t)sub_144db3750()), 1.0f);
    v19 = f32_min_x86(v6 * 0.006666667f, 1.0f);
    *(float_u *)v1 = f32_fma(v19, -1.0f + as_f32((uint32_t)sub_144db3770()), 1.0f);
    return;
}

uint128_t sub_144db3750(void)
{
    struct s_144db5c70_0 *v1;

    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_14764b470));
    if (v1 == NULL) {
        return 0x3f333333;
    }
    return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144db33a0)(v1, 0xdf698ff8)));
}

uint128_t sub_144db3770(void)
{
    struct s_144db5c70_0 *v1;

    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_14764b470));
    if (v1 == NULL) {
        return 0x3f6b851f;
    }
    return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144db33a0)(v1, 0xe1145ba2)));
}

void sub_144db3790(void *a1, struct s_144db3790_1 *a2, uint8_t a3, void *a4)
{
    void *v1, *v44;
    v256_t v2, v38;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41,
        v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a2)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    if (__builtin_expect(!!(a3 == 1), 1)) {
        v2 = *(v256_u *)(((char *)(a1)) + 16);
        *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)(((char *)(a1)) + 32);
        *(v256_u *)a2 = v2;
    } else {
        if (a3 == 2) {
            v3 = *(uint128_t *)(((char *)(a1)) + 64);
            v4 = *(uint128_t *)(((char *)(a1)) + 48);
            v5 = *(uint128_t *)(((char *)(a1)) + 16);
            v6 = *(uint128_t *)(((char *)(a1)) + 32);
            v7 = v_fsub32x4(*(uint128_t *)(((char *)(a4)) + 48), v3);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
            v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            v14 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v5, v12), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmul32x4(v6, v12), 0, 0, 1, 2, 7);
            v17 = v_shuffle32x4(v_fmul32x4(v12, v4), 0, 0, 1, 2, 7);
            v18 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
            v19 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v14, v_shuffle32x4(v18, v18, 1, 2, 4, 7)));
            v20 = v_shuffle32x4(v_fmul32x4(v18, v6), 0, 0, 1, 2, 7);
            v21 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
            v22 = v_shuffle32x4(v_fmul32x4(v19, v5), 0, 0, 1, 2, 7);
            v23 = v_shuffle32x4(v_fmul32x4(v19, v6), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v19, v4), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v18, v5), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v18, v4), 0, 0, 1, 2, 7);
            v27 = v_shuffle32x4(v_fmul32x4(v5, v21), 0, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v_fmul32x4(v6, v21), 0, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v_fmul32x4(v4, v21), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v26, v20, 0, 2, 4, 6), v_shuffle32x4(v26, v20, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v25, v20, 0, 2, 4, 6), v_shuffle32x4(v25, v20, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
            *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
            *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fadd32x4(v_shuffle32x4(v32, v33, 0, 2, 4, 6), v_shuffle32x4(v32, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
            *(uint128_t *)v1 = v_fadd32x4(v_shuffle32x4(v34, v35, 0, 2, 4, 6), v_shuffle32x4(v34, v35, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
        } else {
            if (a3 != 3) {
                return;
            }
            v38 = *(v256_u *)(((char *)(a1)) + 48);
            *(v256_u *)a2 = *(v256_u *)(((char *)(a1)) + 16);
            *(v256_u *)v1 = v38;
            v39 = *(uint128_t *)a4;
            v40 = *(uint128_t *)a2;
            v41 = *(uint128_t *)(((char *)(a4)) + 16);
            v42 = *(uint128_t *)(((char *)(a4)) + 32);
            v43 = *(uint128_t *)v1;
            v44 = ((char *)((void *)a2)) + 16;
            v45 = *(uint128_t *)v44;
            v46 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 48), *(uint128_u *)(((char *)(a4)) + 48));
            v47 = v_shuffle32x4(v_fmul32x4(v39, v40), 0, 0, 1, 2, 7);
            v48 = v_shuffle32x4(v_fmul32x4(v41, v40), 0, 0, 1, 2, 7);
            v49 = v_shuffle32x4(v_fmul32x4(v42, v40), 0, 0, 1, 2, 7);
            v50 = v_shuffle32x4(v_fmul32x4(v45, v39), 0, 0, 1, 2, 7);
            v51 = v_shuffle32x4(v_fmul32x4(v45, v41), 0, 0, 1, 2, 7);
            v52 = v_shuffle32x4(v_fmul32x4(v45, v42), 0, 0, 1, 2, 7);
            v53 = v_shuffle32x4(v_fmul32x4(v43, v39), 0, 0, 1, 2, 7);
            v54 = v_shuffle32x4(v_fmul32x4(v43, v41), 0, 0, 1, 2, 7);
            v55 = v_shuffle32x4(v_fmul32x4(v43, v42), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
            v59 = v_shuffle32x4(v_fmul32x4(v39, v46), 0, 0, 1, 2, 7);
            v60 = v_shuffle32x4(v_fmul32x4(v41, v46), 0, 0, 1, 2, 7);
            v61 = v_shuffle32x4(v_fmul32x4(v42, v46), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v50, v51, 0, 2, 4, 6), v_shuffle32x4(v50, v51, 1, 3, 5, 7));
            *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v53, v54, 0, 2, 4, 6), v_shuffle32x4(v53, v54, 1, 3, 5, 7));
            *(uint128_t *)v44 = v_fadd32x4(v_shuffle32x4(v62, v63, 0, 2, 4, 6), v_shuffle32x4(v62, v63, 1, 3, 5, 7));
            *(uint128_t *)v1 = v_fadd32x4(v_shuffle32x4(v64, v58, 0, 2, 4, 6), v_shuffle32x4(v64, v58, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v59, v60, 0, 2, 4, 6), v_shuffle32x4(v59, v60, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v61, v60, 0, 2, 4, 6), v_shuffle32x4(v61, v60, 1, 3, 5, 7));
        }
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fadd32x4(v_shuffle32x4(v36, v37, 0, 2, 4, 6), v_shuffle32x4(v36, v37, 1, 3, 5, 7));
    }
    return;
}

void *sub_144db3ab0(void *a1, uint8_t a2, uint8_t a3)
{
    return ((char *)(a1)) + (uint64_t)a2 * 456 + ((uint32_t)a3 << 6) + 432;
}

void sub_144db3ad0(struct s_144db3ad0_0 *a1, struct s_144db3ad0_1 *a2, struct s_144db3ad0_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v2, v4, v12, v13, v18, v30;
    void *v3, *v6, *v33, *v79, *v88, *v108, *v111, *v123;
    uint128_t v5, v9, v15, v17, v21, v22, v23, v24, v26, v27, v42, v45, v46, v47, v48, v49, v55, v57,
        v65, v66, v67, v68, v69, v75, v77, v82, v83, v84, v85, v89, v90, v91, v92, v96, v99, v100, v101,
        v102, v103, v109, v116, v118, v121, v122, v124, v126, v129, v130, v132, v133, v135, v138, v143,
        v146, v147;
    float v7, v10, v11, v14, v19, v20, v25, v28, v29, v32, v34, v35, v36, v37, v39, v41, v50, v51, v52,
        v53, v54, v56, v58, v59, v61, v70, v71, v72, v73, v74, v76, v78, v80, v81, v86, v87, v98, v104,
        v105, v110, v115, v117, v119, v120, v125, v127, v128, v131, v134, v136, v137, v139, v140, v141,
        v142, v144, v145;
    uint64_t v8, v31, v38, v43, v44, v60, v62, v63, v64, v93, v94, v95, v107;
    uint32_t v16, v97, v106, v114;
    struct s_144db3ad0_32 *v40;
    int32_t v112, v113;
    uint8_t local_189;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_160[8];
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_14c[100];

    if (a1->f0xa9d_8 != 1) {
        return;
    }
    v1 = a2->f0x400_8;
    if ((a2->f0x5cc_8 & 0x20) != 0) {
        v2 = (v1 & 0x10) >> 4;
    } else {
        v2 = 0;
    }
    v3 = *(ptr_u *)&g_149e50650;
    v4 = v1 & 8;
    v5 = sub_144db4790(a2);
    v6 = *(ptr_u *)&g_149f148e8;
    v7 = a2->f0x588_f32;
    v8 = (int64_t)(int16_t)a2->f0x5c0_16 * 112;
    local_17c = as_u32(f32_max_x86(a2->f0x3ac_f32, a2->f0x3b0_f32));
    local_188 = as_u32(v7 * *(float_u *)(((char *)(v6)) + v8 + 48));
    ((void (*)(FD_ANYARGS))sub_144db5c20)(0,   &v9);
    if (1.0f > as_f32((uint32_t)v9)) {
        v10 = 1.0f;
    } else {
        v10 = as_f32((uint32_t)v9);
    }
    v11 = a2->f0x58c_f32;
    v12 = a6;
    v13 = v4 >> 3;
    v14 = v11 * as_f32(local_188);
    if (v14 > 1.0f) {
        v15 = 0x3f800000;
    } else {
        v15 = (uint128_t)as_u32(v14);
    }
    local_189 = v12 | v13;
    if (0.0f > v14) {
        v15 = 0;
    }
    v16 = a5;
    v17 = sub_144daf650(a2);
    v18 = local_189;
    local_164 = v5;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = as_f32((uint32_t)sub_144db49d0(a2));
    } else {
        v19 = 1.0f;
    }
    v20 = f32_fma(v10, v11, -1.0f);
    ((void (*)(FD_ANYARGS))sub_144db27d0)(a1, a2,   &v21);
    local_170 = v21;
    v22 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1648)), v16);
    *(uint128_t *)&local_14c[36] = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1704)), v16);
    ((uint128_t (*)(FD_ANYARGS))sub_144db47c0)(a2, v16,   &v23);
    local_168 = v23;
    v24 = sub_144daf680(a2, v16, 1);
    v25 = a2->f0x570_f32;
    ((void (*)(FD_ANYARGS))sub_144db5c20)(11,   &v26);
    local_174 = as_u32(as_f32((uint32_t)v24) * a2->f0x38c_f32);
    ((void (*)(FD_ANYARGS))sub_144db5c20)(12,   &v27);
    if ((a2->f0x400_8 & 8) == 0) {
        v28 = as_f32((uint32_t)v17);
    } else {
        v28 = v19;
    }
    v29 = as_f32(local_188);
    v30 = local_189;
    local_180 = as_u32(as_f32((uint32_t)v26) * v25);
    local_188 = as_u32(f32_fma(v20, v29, 1.0f));
    if (__builtin_expect(!!(v30 != 0), 0)) {
        local_184 = v27;
        v31 = a1->f0x7a8_64;
        if (__builtin_expect(!!(v31 == 0), 0)) {
            v32 = 1.0f - as_f32(local_17c);
        } else {
            v32 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1928)), local_17c));
        }
        v33 = ((char *)((void *)a3)) + 92;
        if (0.0f >= as_f32(local_170)) {
            *(v256_u *)&a3->f0x6c_64 = v256(0, 0, 0, 0);
            *(v256_u *)v33 = v256(0, 0, 0, 0);
            v34 = as_f32(local_184);
            v35 = 0.0f;
        } else {
            *(ptr_u *)&local_14c[4] = a1;
            *(ptr_u *)local_160 = ((char *)((void *)a2)) + 232;
            *(ptr_u *)&local_14c[12] = ((char *)((void *)a1)) + 2152;
            v36 = a2->f0x248_f32;
            v37 = v19 * as_f32((uint32_t)v24) * v32 * as_f32(local_188);
            *(ptr_u *)&local_14c[20] = ((char *)((void *)a1)) + 2376;
            local_16c = as_u32(v37);
            if (__builtin_expect(!!(!(0.0f >= v36)), 1)) {
                v38 = *(uint8_t *)&g_149ce110c;
                v39 = as_f32(local_170);
                v40 = ((struct s_140c630b0_33 *)(*(ptr_u *)&local_14c[4]));
                local_178 = as_u32(v36);
                v41 = v39 * *(float_u *)(g_149ce1100 + (v38 << 2));
                *(uint64_u *)&local_14c[52] = v40->f0x770_64;
                local_150 = as_u32(v41);
                v42 = (uint128_t)as_u32(v36);
                v43 = 0;
                v44 = 0xffffffffffffffa0;
                do {
                    v45 = sub_144d9ff70(((struct s_140004c80_0 *)(*(uint64_u *)&local_14c[12])), v42);
                    if (v2 != 0) {
                        ((void (*)(FD_ANYARGS))sub_1425a8ed0)(*(uint64_u *)local_160, (uint32_t)v43, 0,   &v46);
                    } else {
                        ((void (*)(FD_ANYARGS))sub_144db49b0)(*(uint64_u *)local_160, (uint32_t)v43, 0,   &v46);
                    }
                    v47 = v_fsub32x4(*(uint128_t *)(((char *)(v3)) + v44 + 0xd2a0), *(uint128_u *)a4);
                    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
                    v51 = as_f32(rsqrtss(as_u32(v50)));
                    v52 = f32_fma(v51 * v51 * v50, -0.5f, 0.5f);
                    if (*(uint64_u *)&local_14c[52] == 0) {
                        v53 = 1.0f;
                    } else {
                        v54 = *(float_u *)(((char *)(v3)) + (v43 << 2) + 0xd300);
                        if (!(v54 > 0.0f)) {
                            v53 = 1.0f;
                        } else {
                            v53 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v50) & as_u32(f32_fma(v52, v51, v51) * v50)) / v54, 1.0f);
                        }
                    }
                    v55 = ((uint128_t (*)(FD_ANYARGS))sub_144d9ff70)(*(uint64_u *)&local_14c[20], v46, 0);
                    v56 = v53 * (as_f32((uint32_t)v45) * as_f32(local_16c) * as_f32((uint32_t)v55));
                    if ((a2->f0x400_8 & 8) != 0) {
                        v56 = f32_max_x86(v56, as_f32((uint32_t)v45) * as_f32(local_180));
                    }
                    ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v57);
                    v58 = v56 * (as_f32((uint32_t)v57) * as_f32(local_150));
                    if ((int32_t)(as_u32(v58) & 0x7fffffff) <= 2139095039) {
                        *(float_u *)(((char *)(v33)) + (v43 << 2)) = v58;
                    }
                    v35 = as_f32(local_178);
                    v42 = (uint128_t)as_u32(v35);
                    v43 = v43 + 1;
                    v44 = v44 + 16;
                } while (v44 != 0);
            } else {
                a3->f0x6c_64 = 0;
                *(uint128_u *)v33 = 0;
                v35 = 0.0f;
            }
            v59 = a2->f0x250_f32;
            a1 = ((struct s_144db3ad0_0 *)(*(ptr_u *)&local_14c[4]));
            v34 = as_f32(local_184);
            if (!(0.0f >= v59)) {
                v60 = *(uint8_t *)&g_149ce110c;
                v61 = as_f32(local_170);
                v62 = a1->f0x770_64;
                local_154 = as_u32(v35);
                local_178 = as_u32(v61 * *(float_u *)(g_149ce1100 + (v60 << 2)));
                v63 = 0;
                v64 = 0xffffffffffffffa0;
                do {
                    v65 = sub_144d9ff70(((struct s_140004c80_0 *)(*(uint64_u *)&local_14c[12])), v59);
                    if (__builtin_expect(!!(v2 != 0), 0)) {
                        ((void (*)(FD_ANYARGS))sub_1425a8ed0)(*(uint64_u *)local_160, (uint32_t)v63, 1,   &v66);
                    } else {
                        ((void (*)(FD_ANYARGS))sub_144db49b0)(*(uint64_u *)local_160, (uint32_t)v63, 1,   &v66);
                    }
                    v67 = v_fsub32x4(*(uint128_t *)(((char *)(v3)) + v64 + 0xd300), *(uint128_u *)a4);
                    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                    v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
                    v71 = as_f32(rsqrtss(as_u32(v70)));
                    v72 = f32_fma(v71 * v71 * v70, -0.5f, 0.5f);
                    if (v62 == 0) {
                        v73 = 1.0f;
                    } else {
                        v74 = *(float_u *)(((char *)(v3)) + (v63 << 2) + 0xd318);
                        if (!(v74 > 0.0f)) {
                            v73 = 1.0f;
                        } else {
                            v73 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v70) & as_u32(f32_fma(v72, v71, v71) * v70)) / v74, 1.0f);
                        }
                    }
                    v75 = sub_144d9ff70(((struct s_140004c80_0 *)(*(uint64_u *)&local_14c[20])), v66);
                    v76 = v73 * (as_f32((uint32_t)v65) * as_f32(local_16c) * as_f32((uint32_t)v75));
                    if ((a2->f0x400_8 & 8) != 0) {
                        v76 = f32_max_x86(v76, as_f32((uint32_t)v65) * as_f32(local_180));
                    }
                    ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v77);
                    v78 = v76 * (as_f32((uint32_t)v77) * as_f32(local_178));
                    if ((int32_t)(as_u32(v78) & 0x7fffffff) <= 2139095039) {
                        *(float_u *)(((char *)((void *)a3)) + (v63 << 2) + 116) = v78;
                    }
                    v63 = v63 + 1;
                    v64 = v64 + 16;
                } while (v64 != 0);
                v34 = as_f32(local_184);
                v35 = v59 + as_f32(local_154);
                a1 = ((struct s_144db3ad0_0 *)(*(ptr_u *)&local_14c[4]));
            } else {
                a3->f0x84_64 = 0;
                *(uint128_u *)(((char *)((void *)a3)) + 116) = 0;
            }
        }
    } else {
        v34 = as_f32((uint32_t)v27);
        v35 = 0.0f;
    }
    v79 = ((char *)((void *)a3)) + 140;
    if (0.0f >= as_f32(local_170)) {
        *(v256_u *)(((char *)((void *)a3)) + 156) = v256(0, 0, 0, 0);
        *(v256_u *)v79 = v256(0, 0, 0, 0);
    } else {
        v80 = v34 * as_f32(local_174);
        v81 = as_f32((uint32_t)v17) * as_f32((uint32_t)v24);
        v82 = *(uint128_u *)&g_14764bbdc;
        v83 = *(uint128_t *)&g_14764bbe0;
        v84 = *(uint128_u *)&g_14764bbe4;
        local_154 = as_u32(v35);
        v85 = *(uint128_u *)&g_14764bbd8;
        v87 = *(float_u *)&g_14764bc20;
        v86 = *(float_u *)&g_14764bc14;
        v88 = ((char *)((void *)a1)) + 2040;
        *(ptr_u *)&local_14c[4] = a1;
        v89 = v_shuffle32x4(v82, (uint128_t)*(uint32_u *)&g_14764bbfc, 0, 4, 2, 3);
        v90 = v_shuffle32x4(v83, (uint128_t)*(uint32_u *)&g_14764bc00, 0, 4, 2, 3);
        v91 = v_shuffle32x4(v84, (uint128_t)*(uint32_u *)&g_14764bc04, 0, 4, 2, 3);
        v92 = v_shuffle32x4(v85, (uint128_t)*(uint32_u *)&g_14764bbf8, 0, 4, 2, 3);
        *(ptr_u *)&local_14c[20] = ((char *)(v3)) + 0xd160;
        v93 = *(uint8_t *)&g_149ce110c;
        *(ptr_u *)&local_14c[68] = ((char *)((void *)a1)) + 2376;
        v94 = *(uint64_u *)&g_14764bb78;
        local_150 = as_u32(v81);
        *(uint64_u *)&local_14c[92] = v94;
        *(uint64_u *)&local_14c[84] = *(uint64_u *)&g_14764bb40;
        v95 = *(uint8_t *)&g_14764ba9c;
        local_174 = as_u32(v28 * v80);
        v96 = v_shuffle32x4(*(uint128_u *)&g_14764bbec, (uint128_t)*(uint32_u *)&g_14764bc0c, 0, 4, 2, 3);
        *(uint64_u *)&local_14c[76] = v95;
        *(float_u *)&local_14c[28] = v19 * as_f32((uint32_t)v24);
        v97 = *(uint32_u *)&g_14764bc10;
        local_16c = as_u32((1.0f - as_f32((uint32_t)v22)) * v81);
        v98 = as_f32(local_168) * as_f32(local_164);
        local_164 = v97;
        v99 = v_shuffle32x4(*(uint128_t *)&g_14764bbd0, (uint128_t)*(uint32_u *)&g_14764bbf0, 0, 4, 2, 3);
        local_178 = as_u32(v98);
        local_17c = as_u32(f32_fma(as_f32(local_17c), -0.5f, 1.0f));
        v100 = v_shuffle32x4(v22, (uint128_t)*(uint32_u *)&local_14c[36], 0, 4, 2, 3);
        *(float_u *)&local_14c[36] = v86;
        v101 = v_fsub32x4(v100, v89);
        v102 = v_fsub32x4(v100, v99);
        v103 = v_shuffle32x4(*(uint128_u *)&g_14764bbd4, (uint128_t)*(uint32_u *)&g_14764bbf4, 0, 4, 2, 3);
        v104 = *(float_u *)&g_14764bc2c;
        local_168 = as_u32((v87 - v86) * *(float_u *)&g_14764bc18);
        local_184 = *(uint32_u *)&g_14764bc1c;
        v105 = (v104 - v87) * *(float_u *)&g_14764bc24;
        v106 = a2->f0x38c_32;
        *(uint128_t *)&local_14c[52] = v_select32x4(v_fcmp_ole32x4(0, v_fsub32x4(v100, v_shuffle32x4(*(uint128_u *)&g_14764bbe8, (uint128_t)*(uint32_u *)&g_14764bc08, 0, 4, 2, 3))), v96, v_select32x4(v_fcmp_ole32x4(0, v101), v_fmuladd32x4(v_fmul32x4(v101, v91), v_fsub32x4(v96, v90), v90), v_select32x4(v_fcmp_ole32x4(0, v102), v_fmuladd32x4(v_fmul32x4(v102, v92), v_fsub32x4(v90, v103), v103), v103)));
        *(uint32_u *)&local_14c[32] = v106;
        *(float_u *)local_160 = v105;
        *(uint32_u *)&local_14c[12] = *(uint32_u *)&g_14764bc28;
        v107 = 0;
        do {
            v108 = ((char *)((void *)a2)) + (v107 << 3);
            v109 = sub_144d9ff70(((struct s_140004c80_0 *)(v88)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)(((char *)(v108)) + 600)), 0, 32));
            if (0.0f >= as_f32((uint32_t)v109)) {
                v110 = 0.0f;
            } else {
                v111 = ((char *)(v3)) + (v107 << 2);
                v112 = *(uint32_u *)(((char *)(v111)) + 0xd3e0);
                v113 = *(uint32_u *)(((char *)(v111)) + 0xd410);
                v114 = v112 > -1 ? v112 : v113;
                if ((v112 & v113) < 0) {
                    v115 = as_f32((uint32_t)v109) * as_f32(local_188);
                    if (__builtin_expect(!!(local_189 != 0), 1)) {
                        v116 = sub_144d9ff70(((struct s_140004c80_0 *)(*(uint64_u *)&local_14c[68])), *(uint32_u *)(((char *)(v108)) + 604));
                        v117 = f32_max_x86(v115 * *(float_u *)&local_14c[28] * as_f32((uint32_t)v116), as_f32((uint32_t)v109) * as_f32(local_180));
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(8,   &v118);
                        v119 = v117 * as_f32((uint32_t)v118);
                        goto L_b29;
                    }
                    v120 = v115 * as_f32(local_174);
                } else {
                    *(uint32_u *)local_14c = 0;
                    if (v114 <= 3) {
                        if (as_f32((uint32_t)v15) > 0.0f || v112 >= 0) {
                            ((void (*)(FD_ANYARGS))sub_144db5d40)(*(uint64_u *)&local_14c[4], (uint8_t)v114,   &v121);
                            ((void (*)(FD_ANYARGS))sub_144db5c20)(2,   &v122);
                            v123 = *(ptr_u *)&local_14c[20];
                            *(uint32_u *)local_14c = v121;
                            v124 = sub_144db5d20(v123, (uint8_t)v114);
                            v125 = as_f32((uint32_t)v121) - as_f32(local_164);
                            if (!(v125 >= 0.0f)) {
                                v126 = *(uint32_u *)&local_14c[36];
                            } else {
                                v126 = insert128(v121, as_u32(f32_fma(as_f32(local_168), v125, *(float_u *)&local_14c[36])), 0, 32);
                            }
                            if (__builtin_expect(!!(as_f32((uint32_t)v121) - *(float_u *)&local_14c[12] >= 0.0f), 1)) {
                                v127 = v104;
                            } else {
                                v128 = as_f32((uint32_t)v121) - as_f32(local_184);
                                v127 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v128), (uint128_t)as_u32(f32_fma(v128, *(float_u *)local_160, v87)), v126));
                            }
                            v129 = insert128(v122, as_u32(as_f32((uint32_t)v122) * as_f32((uint32_t)v121)), 0, 32);
                            ((void (*)(FD_ANYARGS))sub_144db5c20)(3,   &v130);
                            v131 = as_f32((uint32_t)v124) * as_f32(local_16c) * (as_f32((uint32_t)v130) * v127);
                            ((void (*)(FD_ANYARGS))sub_144db5c20)(1,   &v132);
                            v133 = v_fmul32x4(v_shuffle32x4(v132, v129, 0, 4, 2, 3), *(uint128_u *)&local_14c[52]);
                            v134 = f32_max_x86(f32_max_x86(as_f32(local_174), f32_max_x86(v131, f32_max_x86(as_f32((uint32_t)v133), as_f32((uint32_t)v_shuffle32x4(v133, v133, 1, 1, 3, 3))) * as_f32(local_178))) * as_f32((uint32_t)v109), as_f32((uint32_t)v109) * as_f32(local_180));
                            if (__builtin_expect(!!((a2->f0x400_8 & 8) != 0), 0)) {
                                if (*(uint64_u *)&local_14c[92] != 0 && *(uint64_u *)&local_14c[84] != 0) {
                                    v135 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14764bb58)), f32_max_x86(*(float_u *)&local_14c[32], *(float_u *)(g_14764ba90 + (*(uint64_u *)&local_14c[76] << 2))));
                                    v134 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14764bb20)), insert128(v135, as_u32(as_f32((uint32_t)v135) * as_f32(local_154)), 0, 32))) * v134;
                                }
                                if (__builtin_expect(!!(v113 < 0), 0)) {
                                    v136 = as_f32(local_17c);
                                } else {
                                    v136 = 0.0f;
                                }
                                v137 = 0.0f;
                                v134 = v134 * v136;
                            } else {
                                ((__regs_t (*)(FD_ANYARGS))sub_144db48f0)(v114, __noarg, v15, v113 > -1,   &v138);
                                v137 = as_f32((uint32_t)v138);
                            }
                        } else {
                            v137 = 0.0f;
                            v134 = as_f32((uint32_t)v109);
                        }
                        v139 = v137 * v134;
                        goto L_b28;
                    }
                    if (__builtin_expect(!!((a2->f0x400_8 & 8) != 0), 0)) {
                        v140 = 0.0f;
                    } else {
                        sub_144db4a60(local_14c);
                        v141 = *(float_u *)local_14c;
                        v142 = v141 - as_f32(local_164);
                        if (!(v142 >= 0.0f)) {
                            v143 = *(uint32_u *)&local_14c[36];
                        } else {
                            v143 = (uint128_t)as_u32(f32_fma(as_f32(local_168), v142, *(float_u *)&local_14c[36]));
                        }
                        if (__builtin_expect(!!(v141 - *(float_u *)&local_14c[12] >= 0.0f), 1)) {
                            v144 = v104;
                        } else {
                            v145 = v141 - as_f32(local_184);
                            v144 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v145), (uint128_t)as_u32(f32_fma(v145, *(float_u *)local_160, v87)), v143));
                        }
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(3,   &v146);
                        v140 = as_f32((uint32_t)v146) * as_f32(local_150) * v144;
                    }
                    v120 = as_f32((uint32_t)v109) * as_f32(local_188) * f32_max_x86(as_f32(local_174), v140);
                }
                v139 = f32_max_x86(v120, as_f32((uint32_t)v109) * as_f32(local_180));
            L_b28:
                ((void (*)(FD_ANYARGS))sub_144db5c20)(7,   &v147);
                v119 = as_f32((uint32_t)v147) * v139;
            L_b29:
                v110 = v119 * as_f32(local_170) * *(float_u *)(g_149ce1100 + (v93 << 2));
            }
            if (__builtin_expect(!!((int32_t)(as_u32(v110) & 0x7fffffff) <= 2139095039), 0)) {
                *(float_u *)(((char *)(v79)) + (v107 << 2)) = v110;
            }
            v107 = v107 + 1;
        } while (v107 != 12);
    }
    return;
}

float sub_144db4790(struct s_144db4790_0 *a1)
{
    return a1->f0x59c_f32 * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a1->f0x5c0_16 * 112 + 28) * a1->f0x3e0_f32;
}

uint128_t sub_144db47c0(struct s_144db4850_1 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = as_f32((uint32_t)sub_144db4850(((struct s_140047cd0_0 *)(*(uint64_u *)&g_149e50650 + 3224)), a1, a2));
    if (__builtin_expect(!!(0.0f > v1), 0)) {
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + 99.0f), insert128(0x3f333333, as_u32(f32_fma(as_f32((uint32_t)as_u128(exp2f(v1 * 0.1660964f))), 0.7f, 0.3f)), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
    } else {
        v2 = 0x3f800000;
    }
    return v2;
}

float sub_144db4850(struct s_144db0190_0 *a1, struct s_144db4850_1 *a2, uint128_t a3)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t local_44[9];

    if (__builtin_expect(!!((a2->f0x561_8 | a2->f0x560_8) != 0), 0)) {
        *(uint32_u *)&local_44[4] = 1;
        *(uint8_t *)&local_44[8] = (a2->f0x400_8 >> 3) & 1;
        *(uint32_u *)local_44 = a2->f0x3bc_32;
        v1 = sub_144db0410(a3, ((struct s_140225b60_1 *)(local_44)));
        v2 = as_u32(as_f32((uint32_t)v1) - as_f32((uint32_t)sub_144db0190(a1, a2, a3, ((struct s_140225b60_1 *)(local_44)))));
    } else {
        v2 = 0;
    }
    return as_f32(v2);
}

__regs_t sub_144db48f0(uint32_t a1, uint64_t a2, uint128_t a3, uint8_t a4)
{
    uint128_t xmm1;
    uint64_t rax;
    float v1;
    uint128_t v2;

    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        if (a4 != 0) {
            xmm1 = 0;
        }
    } else if (a4 != 0) {
        v1 = as_f32((uint32_t)a3) * as_f32((uint32_t)xmm1);
        rax = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144db5c20)(13,   &v2)));
        xmm1 = insert128(a3, as_u32(v1 * as_f32((uint32_t)v2)), 0, 32);
    } else if (*(uint32_u *)&g_14aa3f110 == a1 || *(uint32_u *)&g_14aa3f114 == a1 || *(uint32_u *)&g_14aa3f118 == a1 || *(uint32_u *)&g_14aa3f11c == a1 || *(uint32_u *)&g_14aa3f120 == a1 || *(uint32_u *)&g_14aa3f124 == a1 || *(uint32_u *)&g_14aa3f128 == a1 || *(uint32_u *)&g_14aa3f12c == a1 || *(uint32_u *)&g_14aa3f130 == a1 || *(uint32_u *)&g_14aa3f134 == a1 || *(uint32_u *)&g_14aa3f138 == a1 || *(uint32_u *)&g_14aa3f13c == a1) {
        xmm1 = insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)a3)) * as_f32((uint32_t)xmm1)), 0, 32);
    }
    return __regs(  rax,   xmm1);
}

void sub_144db49b0(void *a1, uint64_t a2, uint64_t a3)
{
    if ((uint32_t)(a2 + ((uint64_t)(uint32_t)(a3 * 3) << 1)) > 11) {
        return;
    }
    return;
}

float sub_144db49d0(struct s_144db49d0_0 *a1)
{
    uint8_t v1;
    uint128_t v2;
    struct s_144db49d0_32 *v3;

    v1 = a1->f0x552_8;
    v2 = *(uint32_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a1->f0x5c0_16 * 112 + 32);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return as_f32((uint32_t)v2) * a1->f0x598_f32 * a1->f0x3e4_f32;
    }
    v3 = (struct s_144db49d0_32 *)sub_144db3ab0(((void *)(*(uint64_u *)&g_149e50650)), 2, (uint8_t)(v1 - 1));
    if (v3->f0x20_64 == 0) {
        v2 = 0x3f800000;
    } else {
        v2 = sub_144d9ff70(v3, v2);
    }
    return as_f32((uint32_t)v2) * a1->f0x598_f32 * a1->f0x3e4_f32;
}

void sub_144db4a60(void *a1)
{
    void *v1;
    uint128_t v2, v3, v6, v7;
    float v4, v5, v8;

    v1 = (void *)(*(uint64_u *)&g_149e50650 + 0xd160);
    v2 = sub_144db5da0(v1, 0);
    v3 = sub_144db5dc0(v1, 0);
    v4 = as_f32((uint32_t)sub_144db5da0(v1, 1)) + as_f32((uint32_t)v2);
    v5 = as_f32((uint32_t)sub_144db5dc0(v1, 1)) + as_f32((uint32_t)v3);
    v6 = sub_144db5da0(v1, 2);
    v7 = sub_144db5dc0(v1, 2);
    v8 = v4 + (as_f32((uint32_t)sub_144db5da0(v1, 3)) + as_f32((uint32_t)v6));
    *(float_u *)a1 = (v5 + (as_f32((uint32_t)sub_144db5dc0(v1, 3)) + as_f32((uint32_t)v7))) * 0.0625f * v8;
    return;
}

void sub_144db4b40(struct s_144db4b40_0 *a1, struct s_144db4b40_1 *a2, struct s_144db4b40_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint128_t v1, v3, v8, v9, v14, v16, v18, v19, v20, v28, v30, v46, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v61, v62, v63, v68, v69, v70, v75, v76, v77, v82, v83, v84, v89, v90, v91, v96,
        v97, v98, v99, v100, v102, v105, v106, v107, v142, v143, v149, v153, v154, v156, v159, v160, v165,
        v169, v173, v174, v175, v177, v178, v181, v194, v196, v198, v200, v203, v204, v220, v222, v223,
        v224, v227, v230, v234;
    void *v2, *v4, *v11, *v151, *v164;
    uint64_t v5, v34, v44, v104, v120, v133, v135, v152, v191, v205, v218, v231;
    float v6, v7, v12, v13, v15, v17, v22, v26, v29, v31, v32, v33, v35, v37, v38, v39, v40, v41, v42,
        v43, v45, v47, v58, v59, v60, v64, v65, v66, v67, v71, v72, v73, v74, v78, v79, v80, v81, v85,
        v86, v87, v88, v92, v93, v94, v95, v101, v103, v108, v109, v110, v112, v113, v114, v115, v116,
        v117, v118, v119, v121, v122, v123, v125, v126, v127, v128, v130, v132, v134, v136, v137, v138,
        v139, v140, v141, v144, v145, v146, v147, v148, v150, v155, v157, v158, v161, v162, v163, v168,
        v170, v171, v172, v180, v182, v183, v184, v185, v186, v188, v189, v192, v197, v199, v201, v202,
        v206, v208, v211, v212, v213, v214, v215, v216, v225, v226, v228, v229, v232, v233, v235;
    int8_t v10, v21, v24, v27, v36, v190, v193, v195, v217, v219, v221;
    uint32_t v23, v25, v124, v129, v187, v209, v210;
    bool v111, v131;
    v256_t v166, v167, v176, v179, v207;
    uint8_t local_1b8[120];
    uint8_t local_138[64];
    uint128_t local_f8;

    if (a1->f0xa9d_8 != 1) {
        return;
    }
    if (*(uint8_t *)&g_14aa3f901 == 1) {
        a3->f0xec_64 = 0;
        *(v256_u *)&a3->f0xcc_32 = v256(0, 0, 0, 0);
        *(v256_u *)&a3->f0x20_32 = v256(0, 0, 0, 0);
        *(v256_u *)a3 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a3)) + 48) = v256(0, 0, 0, 0);
    } else {
        v1 = a5;
        v2 = ((char *)((void *)a2)) + 16;
        v3 = *(uint128_t *)v2;
        v4 = *(ptr_u *)&g_149e50650;
        v5 = *(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)a2->f0x5c0_16 * 112;
        v6 = a2->f0x588_f32 * *(float_u *)(v5 + 48);
        v7 = *(float_u *)(v5 + 24);
        v8 = sub_144db4790(a2);
        ((void (*)(FD_ANYARGS))sub_144db5c20)(0,   &v9);
        if (1.0f > as_f32((uint32_t)v9)) {
            v9 = 0x3f800000;
        }
        v10 = a2->f0x400_8;
        v11 = ((char *)((void *)a1)) + 1592;
        v12 = f32_fma(v6, as_f32((uint32_t)v9) + -1.0f, 1.0f) * a2->f0x58c_f32;
        v13 = v12;
        v14 = sub_144d9ff70(((struct s_140004c80_0 *)(v11)), v1);
        v15 = a2->f0x570_f32;
        *(uint32_u *)&local_1b8[32] = v14;
        ((void (*)(FD_ANYARGS))sub_144db5c20)(11,   &v16);
        v17 = f32_max_x86(as_f32((uint32_t)v16) * v15, *(float_u *)&g_149e58178);
        v18 = sub_144daf650(a2);
        ((uint128_t (*)(FD_ANYARGS))sub_144db47c0)(a2, v1,   &v19);
        ((void (*)(FD_ANYARGS))sub_144db27d0)(a1, a2,   &v20);
        if (a2->f0x52e_8 == 119) {
            v21 = a2->f0x3e8_f32 > 0.0f;
        } else {
            v21 = 0;
        }
        v22 = 1.0f - as_f32((uint32_t)v20);
        v23 = as_u32(v22);
        v24 = v10 & 8;
        if (v21 != 0) {
            if (*(uint32_u *)&g_14aa3f140 == 0) {
                v23 = 0x3f800000;
            }
            if ((v10 & 0x10) == 0) {
                v25 = 0x3f800000;
            } else {
                v25 = v23;
            }
            *(uint32_u *)&local_1b8[36] = v25;
        } else {
            *(float_u *)&local_1b8[36] = v22;
        }
        v26 = as_f32((uint32_t)v18) * a2->f0x38c_f32;
        v27 = v24 >> 3;
        ((void (*)(FD_ANYARGS))sub_144db5c20)(12,   &v28);
        *(uint64_u *)&local_1b8[112] = 0;
        *(uint64_u *)&local_138[32] = 0;
        *(v256_u *)&local_1b8[80] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        a3->f0xec_64 = a2->f0x2d8_64;
        *(v256_u *)&a3->f0xcc_32 = *(v256_u *)(((char *)((void *)a2)) + 696);
        local_f8 = v3;
        sub_1400087f0(&local_f8, ((struct s_1400087f0_1 *)(local_138)));
        v29 = f32_max_x86(v17, as_f32((uint32_t)v28) * v26);
        v30 = insert128(v16, as_u32(v29), 0, 32);
        if ((v10 & 0x10) != 0) {
            v31 = 0.0f;
            v32 = *(float_u *)&local_1b8[36];
            v33 = as_f32((uint32_t)v18);
            v34 = (uint32_t)v27 + 9;
            v35 = f32_max_x86(v29, v31);
        } else {
            v36 = a6;
            if ((v36 & v27) != 0) {
                v37 = *(float_u *)&local_1b8[32];
                v38 = *(float_u *)&g_14764bbd4;
                v39 = *(float_u *)&g_14764bbe0;
                v40 = *(float_u *)&g_14764bbec;
                v41 = v37 - *(float_u *)&g_14764bbd0;
                v42 = v37 - *(float_u *)&g_14764bbdc;
                v32 = *(float_u *)&local_1b8[36];
                v43 = as_f32((uint32_t)v19) * as_f32((uint32_t)v8) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37 - *(float_u *)&g_14764bbe8), (uint128_t)as_u32(v40), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v42), (uint128_t)as_u32(f32_fma(v42 * *(float_u *)&g_14764bbe4, v40 - v39, v39)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), (uint128_t)as_u32(f32_fma(v41 * *(float_u *)&g_14764bbd8, v39 - v38, v38)), (uint128_t)as_u32(v38)))));
                *(v256_u *)&local_1b8[84] = v_shuffle32x8(zext256_32(as_u32(v43)), zext256_32(as_u32(v43)), 0, 0, 0, 0, 0, 0, 0, 0);
                v44 = (uint64_t)&local_1b8[116];
                v45 = v43;
                *(float_u *)v44 = v43;
                v34 = 10;
                v35 = f32_max_x86(v29, v45);
                v33 = as_f32((uint32_t)v18);
            } else if (v36 != 0) {
                v46 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1760)), v1);
                v32 = *(float_u *)&local_1b8[36];
                v47 = as_f32((uint32_t)v19) * as_f32((uint32_t)v8) * as_f32((uint32_t)v46) * *(float_u *)&g_14aa3fc2c;
                *(v256_u *)&local_1b8[84] = v_shuffle32x8(zext256_32(as_u32(v47)), zext256_32(as_u32(v47)), 0, 0, 0, 0, 0, 0, 0, 0);
                *(float_u *)&local_1b8[116] = v47;
                v33 = as_f32((uint32_t)v18);
                v34 = (uint32_t)v27 + 9;
                v35 = f32_max_x86(v29, v47);
            } else {
                *(uint128_t *)&local_138[48] = v30;
                if (v24 != 0) {
                    if ((a2->f0x400_8 & 1) == 0) {
                        v48 = *(uint128_t *)v2;
                    } else {
                        v49 = *(uint128_u *)(((char *)((void *)a2)) + 236);
                        v50 = a2->f0xe8_32;
                        v48 = v_shuffle32x4(v_shuffle32x4(insert128(v50, (uint64_t)v49, 64, 64), v49, 0, 2, 5, 7), v50, 0, 1, 2, 4);
                    }
                    v51 = v_fsub32x4(v48, *(uint128_u *)a4);
                    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v54 = v_fsub32x4(*(uint128_t *)&g_14aa3f180, v48);
                    v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v56 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
                    v59 = as_f32(rsqrtss(as_u32(v58)));
                    v60 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v58) & as_u32(f32_fma(f32_fma(-0.5f, v59 * v59 * v58, 0.5f), v59, v59) * v58)), 100000000.0f);
                    v61 = v_fsub32x4(*(uint128_t *)&g_14aa3f240, v48);
                    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                    v65 = as_f32(rsqrtss(as_u32(v64)));
                    v66 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v65 * v65 * v64, 0.5f), v65, v65) * v64) & (uint32_t)-(int32_t)(1.1754944e-38f <= v64));
                    v67 = f32_min_x86(v66, v60);
                    v68 = v_fsub32x4(*(uint128_t *)&g_14aa3f300, v48);
                    v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                    v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
                    v72 = as_f32(rsqrtss(as_u32(v71)));
                    v73 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v72 * v72 * v71, 0.5f), v72, v72) * v71) & (uint32_t)-(int32_t)(1.1754944e-38f <= v71));
                    v74 = f32_min_x86(v73, v67);
                    v75 = v_fsub32x4(*(uint128_t *)&g_14aa3f3c0, v48);
                    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
                    v79 = as_f32(rsqrtss(as_u32(v78)));
                    v80 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v79 * v79 * v78, 0.5f), v79, v79) * v78) & (uint32_t)-(int32_t)(1.1754944e-38f <= v78));
                    v81 = f32_min_x86(v80, v74);
                    v82 = v_fsub32x4(*(uint128_t *)&g_14aa3f480, v48);
                    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)));
                    v86 = as_f32(rsqrtss(as_u32(v85)));
                    v87 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v86 * v86 * v85, 0.5f), v86, v86) * v85) & (uint32_t)-(int32_t)(1.1754944e-38f <= v85));
                    v88 = f32_min_x86(v87, v81);
                    v89 = v_fsub32x4(*(uint128_t *)&g_14aa3f540, v48);
                    v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
                    v93 = as_f32(rsqrtss(as_u32(v92)));
                    v94 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v93 * v93 * v92, 0.5f), v93, v93) * v92) & (uint32_t)-(int32_t)(1.1754944e-38f <= v92));
                    v95 = f32_min_x86(v94, v88);
                    v96 = *(uint128_t *)&g_14aa3f600;
                    *(float_u *)&local_1b8[40] = v95;
                    v97 = v_fsub32x4(v96, v48);
                    v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = as_f32(rsqrtss((uint32_t)v100));
                    v102 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v100)), 0, 32) & insert128(v100, as_u32(f32_fma(f32_fma(-0.5f, v101 * v101 * as_f32((uint32_t)v100), 0.5f), v101, v101) * as_f32((uint32_t)v100)), 0, 32);
                    *(uint128_t *)&local_1b8[48] = v102;
                    v103 = f32_min_x86(as_f32((uint32_t)v102), v95);
                    v104 = !(v95 > as_f32((uint32_t)v102)) ? (!(v88 > v94) ? (!(v81 > v87) ? (!(v74 > v80) ? (!(v67 > v73) ? (uint64_t)(v60 > v66) : 2) : 3) : 4) : 5) : 6;
                    v105 = v_fsub32x4(*(uint128_t *)&g_14aa3f6c0, v48);
                    v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                    v108 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)));
                    v109 = as_f32(rsqrtss(as_u32(v108)));
                    v110 = f32_fma(f32_fma(-0.5f, v109 * v109 * v108, 0.5f), v109, v109) * v108;
                    v111 = 1.1754944e-38f <= v108;
                    v112 = as_f32(rsqrtss((uint32_t)v55));
                    v113 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(v11)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v55)), 0, 32) & insert128(v55, as_u32(f32_fma(f32_fma(-0.5f, v112 * v112 * as_f32((uint32_t)v55), 0.5f), v112, v112) * as_f32((uint32_t)v55)), 0, 32)));
                    v114 = v113 - *(float_u *)&g_14764bbd0;
                    v115 = *(float_u *)&g_14764bbd4;
                    v116 = *(float_u *)&g_14764bbe0;
                    v117 = v113 - *(float_u *)&g_14764bbdc;
                    v118 = *(float_u *)&g_14764bbec;
                    v119 = as_f32((uint32_t)-(int32_t)v111 & as_u32(v110));
                    v120 = !(v103 > v119) ? v104 : 7;
                    v121 = as_f32((uint32_t)v19) * as_f32((uint32_t)v8) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v113 - *(float_u *)&g_14764bbe8), (uint128_t)as_u32(v118), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v117), (uint128_t)as_u32(f32_fma(v117 * *(float_u *)&g_14764bbe4, v118 - v116, v116)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v114), (uint128_t)as_u32(f32_fma(v114 * *(float_u *)&g_14764bbd8, v116 - v115, v115)), (uint128_t)as_u32(v115)))));
                    if (v120 == 0) {
                        v32 = *(float_u *)&local_1b8[36];
                        a3->f0xd0_32 = 0;
                        v122 = 0.0f;
                        v123 = v121;
                    } else {
                        v32 = *(float_u *)&local_1b8[36];
                        a3->f0xcc_32 = 0;
                        if (v120 != 1) {
                            v124 = *(uint128_t *)&local_138[48];
                            a3->f0xd0_32 = 0;
                            *(uint32_u *)&local_1b8[84] = 0;
                            if (v120 == 2) {
                                v125 = v121;
                                v29 = as_f32(v124);
                                v123 = 0.0f;
                                goto L_b60;
                            }
                            a3->f0xd4_32 = 0;
                            *(uint32_u *)&local_1b8[88] = 0;
                            if (v120 == 3) {
                                v126 = v121;
                                v29 = as_f32(v124);
                                v123 = 0.0f;
                                goto L_b61;
                            }
                            a3->f0xd8_32 = 0;
                            *(uint32_u *)&local_1b8[92] = 0;
                            if (v120 == 4) {
                                v127 = v121;
                                v29 = as_f32(v124);
                                v123 = 0.0f;
                                *(float_u *)&local_1b8[96] = v127;
                            } else {
                                a3->f0xdc_32 = 0;
                                *(uint32_u *)&local_1b8[96] = 0;
                                if (v120 == 5) {
                                    v128 = v121;
                                    v29 = as_f32(v124);
                                    v123 = 0.0f;
                                    goto L_b64;
                                }
                                v29 = as_f32(v124);
                                v123 = 0.0f;
                            }
                            a3->f0xe0_32 = 0;
                            v128 = 0.0f;
                            goto L_b64;
                        }
                        v122 = v121;
                        v123 = 0.0f;
                    }
                    v129 = *(uint128_t *)&local_138[48];
                    *(float_u *)&local_1b8[84] = v122;
                    a3->f0xd4_32 = 0;
                    v125 = 0.0f;
                    v29 = as_f32(v129);
                L_b60:
                    *(float_u *)&local_1b8[88] = v125;
                    a3->f0xd8_32 = 0;
                    v126 = 0.0f;
                L_b61:
                    *(float_u *)&local_1b8[92] = v126;
                    a3->f0xdc_32 = 0;
                    v130 = 0.0f;
                    *(float_u *)&local_1b8[96] = v130;
                    a3->f0xe0_32 = 0;
                    v128 = 0.0f;
                L_b64:
                    *(float_u *)&local_1b8[100] = v128;
                    v131 = v103 > v119;
                    if (v131 || !(*(float_u *)&local_1b8[40] > *(float_u *)&local_1b8[48])) {
                        a3->f0xe4_32 = 0;
                        v132 = 0.0f;
                    } else {
                        v132 = v121;
                    }
                    *(float_u *)&local_1b8[104] = v132;
                    if (v131) {
                        v133 = (uint64_t)&local_1b8[108];
                        *(float_u *)v133 = v121;
                        v34 = 10;
                        v35 = f32_max_x86(v29, v123);
                        v33 = as_f32((uint32_t)v18);
                    } else {
                        a3->f0xe8_32 = 0;
                        v134 = 0.0f;
                        v135 = (uint64_t)&local_1b8[108];
                        *(float_u *)v135 = v134;
                        v34 = 10;
                        v35 = f32_max_x86(v29, v123);
                        v33 = as_f32((uint32_t)v18);
                    }
                } else {
                    v136 = *(float_u *)&local_1b8[32];
                    v137 = *(float_u *)&g_14764bbe0;
                    v138 = *(float_u *)&g_14764bbd4;
                    *(float_u *)&local_1b8[76] = v7;
                    *(float_u *)&local_1b8[72] = v12;
                    *(uint32_u *)&local_1b8[68] = v18;
                    v139 = v136 - *(float_u *)&g_14764bbdc;
                    v140 = v136 - *(float_u *)&g_14764bbd0;
                    v141 = *(float_u *)&g_14764bbec;
                    v142 = (uint128_t)as_u32(f32_fma(v139 * *(float_u *)&g_14764bbe4, v141 - v137, v137));
                    if (!(v140 >= 0.0f)) {
                        v143 = (uint128_t)as_u32(v138);
                    } else {
                        v143 = (uint128_t)as_u32(f32_fma(v140 * *(float_u *)&g_14764bbd8, v137 - v138, v138));
                    }
                    v144 = *(float_u *)&g_14764bbf4;
                    v145 = *(float_u *)&g_14764bc00;
                    v146 = *(float_u *)&g_14764bc0c;
                    v147 = *(float_u *)&g_14764bbfc;
                    v148 = *(float_u *)&g_14764bc08;
                    v149 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= *(float_u *)&local_1b8[32] - *(float_u *)&g_14764bbe8), (uint128_t)as_u32(v141), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v139), v142, v143));
                    v150 = (v146 - v145) * *(float_u *)&g_14764bc04;
                    *(float_u *)&local_1b8[40] = as_f32((uint32_t)v19) * as_f32((uint32_t)v8);
                    *(uint32_u *)&local_1b8[48] = *(uint32_u *)&g_14764bbf0;
                    *(float_u *)&local_1b8[44] = (v145 - v144) * *(float_u *)&g_14764bbf8;
                    v151 = ((char *)(v4)) + 0xd530;
                    v152 = 0;
                    do {
                        if (*(uint8_t *)v151 != 1) {
                            v153 = 0;
                        } else {
                            ((void (*)(FD_ANYARGS))sub_144db5de0)(a1, (uint32_t)v152,   &v154);
                            v153 = insert128(v154, as_u32(as_f32((uint32_t)v154) * *(float_u *)&local_1b8[32]), 0, 32);
                        }
                        v155 = as_f32((uint32_t)v153) - *(float_u *)&local_1b8[48];
                        if (!(v155 >= 0.0f)) {
                            v156 = (uint128_t)as_u32(v144);
                        } else {
                            v156 = insert128(v153, as_u32(f32_fma(v155, *(float_u *)&local_1b8[44], v144)), 0, 32);
                        }
                        if (as_f32((uint32_t)v153) - v148 >= 0.0f) {
                            v157 = v146;
                        } else {
                            v158 = as_f32((uint32_t)v153) - v147;
                            v157 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v158), (uint128_t)as_u32(f32_fma(v158, v150, v145)), v156));
                        }
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(2,   &v159);
                        ((void (*)(FD_ANYARGS))sub_144db5c20)(1,   &v160);
                        v161 = as_f32((uint32_t)v149) * as_f32((uint32_t)v160);
                        v149 = insert128(v149, as_u32(v161), 0, 32);
                        v162 = f32_fma(v157, as_f32((uint32_t)v159), v161);
                        if (!(v161 > v162)) {
                            v161 = v162;
                        }
                        *(float_u *)(local_1b8 + (v152 << 2) + 80) = v161 * *(float_u *)&local_1b8[40];
                        v151 = ((char *)(v151)) + 192;
                        v152 = v152 + 1;
                    } while (v152 != 10);
                    v29 = as_f32((uint32_t)*(uint128_t *)&local_138[48]);
                    v163 = *(float_u *)&local_1b8[80];
                    v13 = *(float_u *)&local_1b8[72];
                    v7 = *(float_u *)&local_1b8[76];
                    v32 = *(float_u *)&local_1b8[36];
                    v33 = *(float_u *)&local_1b8[68];
                    v34 = (uint32_t)v27 + 9;
                    v35 = f32_max_x86(v29, v163);
                }
            }
        }
        v164 = ((char *)(v4)) + 0xd160;
        ((void (*)(FD_ANYARGS))sub_144db5c20)(v34,   &v165);
        v166 = zext256_32((uint32_t)v165);
        v167 = v_fmul32x8(v_shuffle32x8(v166, v166, 0, 0, 0, 0, 0, 0, 0, 0), v_fmax_x86_32x8(v_shuffle32x8(zext256_32(as_u32(v29)), zext256_32(as_u32(v29)), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&local_1b8[84]));
        v168 = as_f32((uint32_t)v165) * f32_max_x86(v29, *(float_u *)&local_1b8[116]);
        v169 = insert128(v165, as_u32(v168), 0, 32);
        v170 = v13 * v7 * v32;
        v171 = v170 * (as_f32((uint32_t)v165) * v35) * *(float_u *)local_138;
        if (v171 > 1.0f || 0.0f > v171) {
            v172 = v170 * as_f32(extract32_256(v167, 128)) * *(float_u *)&local_138[20];
            v173 = v_shuffle32x4((uint128_t)as_u32(v170), (uint128_t)as_u32(v170), 0, 0, 0, 0);
            v174 = v_fmul32x4(v_fmul32x4(v173, trunc128_256(v167)), *(uint128_u *)&local_138[4]);
            v175 = v_fcmp_olt32x4(v174, 0);
            v176 = zext256_32(as_u32(f32_min_x86(1.0f, v172)));
            v177 = v_fmul32x4(v_shuffle32x4(extract128_256(v167, 128), extract128_256(v167, 128), 1, 2, 6, 7), v_fmul32x4(v173, (uint128_t)*(uint64_u *)&local_138[24]));
            v178 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v174, v174, 3, 0, 5, 6));
            v179 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(insert128(insert128(insert128(v_shuffle16x8(insert128((uint128_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)!(0.0f > v171)), (uint16_t)v175, 16, 16), v175, 0, 1, 10, 3, 4, 5, 6, 7), (uint16_t)(v175 >> 64), 48, 16), (uint16_t)(v175 >> 96), 64, 16), (uint16_t)(0.0f > v172), 80, 16), pshufb(v_fcmp_olt32x4(v177, 0), u128(0x504010000000000, 0x0)), 0, 1, 2, 7)), 31);
            v180 = *(float_u *)&local_1b8[36];
            *(v256_u *)&a3->f0x28_32 = v_select32x8(v179, zext256_128(v_shuffle32x4(0, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v171)), 0, 32), 4, 1, 2, 3)), v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(zext256_128(v178), zext256_128(v178), 0, 1, 0, 3), v256(0, 0, 0, 0), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v176, v176, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v177), v178), 0, 5, 2, 6));
            v181 = v_fmul32x4(v_fmul32x4(v173, (uint128_t)*(uint64_u *)&local_138[32]), v_shuffle32x4(v_shuffle32x4(extract128_256(v167, 128), extract128_256(v167, 128), 3, 3, 7, 7), v169, 0, 4, 2, 3));
            a3->f0x48_64 = v_fcmp_uge32x4(v181, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v181);
            if (v24 != 0) {
                return;
            }
            v182 = 1.0f - *(float_u *)&local_1b8[32];
            v183 = *(float_u *)&g_14764bc14;
            v184 = *(float_u *)&g_14764bc2c;
            v185 = *(float_u *)&g_14764bc28;
            v186 = *(float_u *)&g_14764bc20;
            *(uint32_u *)&local_1b8[40] = *(uint32_u *)&g_14764bc10;
            v187 = *(uint32_u *)&g_14764bc1c;
            *(float_u *)&local_1b8[32] = v182 * (v7 * (v13 * v33 * v180));
            v188 = (v186 - v183) * *(float_u *)&g_14764bc18;
            v189 = (v184 - v186) * *(float_u *)&g_14764bc24;
            *(uint32_u *)&local_1b8[48] = v187;
            v190 = 0;
            v191 = 0;
            v192 = 0.0f;
            do {
                if (((uint8_t)v191 & 1) != 0) {
                    v193 = (uint64_t)v190 - 1;
                    ((void (*)(FD_ANYARGS))sub_144db5d40)(a1, v193,   &v194);
                    v195 = (uint32_t)v190 & 3;
                    ((void (*)(FD_ANYARGS))sub_144db5d40)(a1, v195,   &v196);
                    v197 = 0.5f * (as_f32((uint32_t)v196) + as_f32((uint32_t)v194));
                    v198 = sub_144db5d20(v164, v193);
                    v199 = 0.5f * (as_f32((uint32_t)sub_144db5d20(v164, v195)) + as_f32((uint32_t)v198));
                } else {
                    ((void (*)(FD_ANYARGS))sub_144db5d40)(a1, v190,   &v200);
                    v199 = as_f32((uint32_t)sub_144db5d20(v164, v190));
                    v197 = as_f32((uint32_t)v200);
                    v190 = v190 + 1;
                }
                v201 = v197 - *(float_u *)&local_1b8[40];
                v202 = v197 - *(float_u *)&local_1b8[48];
                v203 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v197 - v185), (uint128_t)as_u32(v184), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v202), (uint128_t)as_u32(f32_fma(v202, v189, v186)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v201), (uint128_t)as_u32(f32_fma(v201, v188, v183)), (uint128_t)as_u32(v183))));
                ((void (*)(FD_ANYARGS))sub_144db5c20)(17,   &v204);
                v205 = v191 << 2;
                v206 = as_f32((uint32_t)v204) * *(float_u *)&local_1b8[32] * v199 * *(float_u *)(local_1b8 + v205 + 128) * as_f32((uint32_t)v203);
                v192 = v192 + v206;
                *(float_u *)(((char *)((void *)a3)) + v205) = v206;
                v191 = v191 + 1;
            } while (v191 != 8);
        } else {
            a3->f0x28_f32 = v171;
            v207 = v_fmul32x8(v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v170)), zext256_32(as_u32(v170)), 0, 0, 0, 0, 0, 0, 0, 0), v167), *(v256_u *)&local_138[4]);
            *(v256_u *)(((char *)((void *)a3)) + 44) = and256(v_fcmp_uge32x8(v207, v256(0, 0, 0, 0)), v_fmin_x86_32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v207));
            v208 = v170 * v168 * *(float_u *)&local_138[36];
            v209 = as_u32(v208);
            if (v208 > 1.0f) {
                v209 = 0x3f800000;
            }
            if (0.0f > v208) {
                v210 = 0;
            } else {
                v210 = v209;
            }
            a3->f0x4c_32 = v210;
            if (v24 != 0) {
                return;
            }
            v211 = *(float_u *)&g_14764bc14;
            v212 = *(float_u *)&g_14764bc20;
            v213 = *(float_u *)&g_14764bc2c;
            v214 = 1.0f - *(float_u *)&local_1b8[32];
            v215 = *(float_u *)&g_14764bc28;
            *(uint32_u *)&local_1b8[44] = *(uint32_u *)&g_14764bc1c;
            v216 = (v213 - v212) * *(float_u *)&g_14764bc24;
            *(float_u *)&local_1b8[32] = v214 * (v7 * (v13 * v33 * v32));
            *(uint32_u *)&local_1b8[40] = *(uint32_u *)&g_14764bc10;
            *(float_u *)&local_1b8[48] = (v212 - v211) * *(float_u *)&g_14764bc18;
            v217 = 0;
            v218 = 0;
            v192 = 0.0f;
            do {
                if (((uint8_t)v218 & 1) != 0) {
                    v219 = (uint64_t)v217 - 1;
                    ((void (*)(FD_ANYARGS))sub_144db5d40)(a1, v219,   &v220);
                    v221 = (uint32_t)v217 & 3;
                    ((void (*)(FD_ANYARGS))sub_144db5d40)(a1, v221,   &v222);
                    v223 = insert128(0x3f000000, as_u32(0.5f * (as_f32((uint32_t)v222) + as_f32((uint32_t)v220))), 0, 32);
                    v224 = sub_144db5d20(v164, v219);
                    v225 = 0.5f * (as_f32((uint32_t)sub_144db5d20(v164, v221)) + as_f32((uint32_t)v224));
                } else {
                    ((void (*)(FD_ANYARGS))sub_144db5d40)(a1, v217,   &v223);
                    v225 = as_f32((uint32_t)sub_144db5d20(v164, v217));
                    v217 = v217 + 1;
                }
                v226 = as_f32((uint32_t)v223) - *(float_u *)&local_1b8[40];
                if (!(v226 >= 0.0f)) {
                    v227 = (uint128_t)as_u32(v211);
                } else {
                    v227 = insert128(v223, as_u32(f32_fma(v226, *(float_u *)&local_1b8[48], v211)), 0, 32);
                }
                if (as_f32((uint32_t)v223) - v215 >= 0.0f) {
                    v228 = v213;
                } else {
                    v229 = as_f32((uint32_t)v223) - *(float_u *)&local_1b8[44];
                    v228 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v229), (uint128_t)as_u32(f32_fma(v229, v216, v212)), v227));
                }
                ((void (*)(FD_ANYARGS))sub_144db5c20)(17,   &v230);
                v231 = v218 << 2;
                v232 = v228 * (v225 * *(float_u *)&local_1b8[32] * as_f32((uint32_t)v230) * *(float_u *)(local_1b8 + v231 + 128));
                v192 = v192 + v232;
                *(float_u *)(((char *)((void *)a3)) + v231) = v232;
                v218 = v218 + 1;
            } while (v218 != 8);
        }
        v233 = v192 * 0.125f;
        ((void (*)(FD_ANYARGS))sub_144db5c20)(3,   &v234);
        v235 = v233 * as_f32((uint32_t)v234);
        a3->f0x20_f32 = v235;
        a3->f0x24_f32 = v235;
    }
    return;
}

void sub_144db5c20(uint32_t a1)
{
    struct s_144db5c70_0 *v1;
    uint64_t v2;

    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_14764ba88));
    v2 = sub_144db5c90(v1, *(uint32_u *)(g_14764ba40 + ((uint64_t)a1 << 2)));
    if ((int32_t)v2 < 0 || v1 == NULL) {
        return;
    }
    ((float (*)(FD_ANYARGS))sub_144db5c70)(v1, (uint32_t)v2, 64); return;
}

float sub_144db5c70(struct s_144db5c70_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else if (a1->f0x8_32 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 16);
    }
    return as_f32(v1);
}

int32_t sub_144db5c90(struct s_144db5c90_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4, v5, v6;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (uint32_t)(v1 - 1);
    v3 = 0;
    for (;;) {
        v4 = (uint32_t)(v2 + v3) >> 1;
        v5 = (uint32_t)sub_144db5d00(a1, v4);
        if (__builtin_expect(!!(v5 < a2), 1)) {
            v3 = v4 + 1;
        } else {
            if (v5 <= a2) {
                v6 = v4;
                break;
            }
            v2 = v4 - 1;
        }
        if ((int32_t)v3 > (int32_t)v2) {
            v6 = 0xffffffff;
            break;
        }
    }
    return v6;
}

int32_t sub_144db5d00(struct s_144db5d00_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else if (a1->f0x8_32 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 12);
    }
    return v1;
}

float sub_144db5d20(void *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        return 0.0f;
    }
    return *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 3488);
}

void sub_144db5d40(void *a1, uint8_t a2)
{
    void *v1;
    uint128_t v2, v3;

    v1 = (void *)(*(uint64_u *)&g_149e50650 + 0xd160);
    v2 = sub_144db5da0(v1, a2);
    v3 = sub_144db5dc0(v1, a2);
    sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2432)), insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v2)), 0, 32)); return;
}

float sub_144db5da0(void *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        return 0.0f;
    }
    return *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 592);
}

float sub_144db5dc0(void *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        return 0.0f;
    }
    return *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 608);
}

void sub_144db5de0(void *a1, int32_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e50650 + (int64_t)a2 * 192;
    sub_144d9ff70(((struct s_140004c80_0 *)(((char *)(a1)) + 2432)), *(float_u *)(v1 + 0xd528) * *(float_u *)(v1 + 0xd524)); return;
}
