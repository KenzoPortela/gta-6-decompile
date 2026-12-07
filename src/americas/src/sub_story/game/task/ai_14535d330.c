#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535d330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/audio/audio_140677470.h"
#include "americas/src/sub_story/game/audio/audio_1406775b0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ab60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac70.h"
#include "americas/src/sub_story/game/peds/peds_144f7ad70.h"
#include "americas/src/sub_story/game/audio/audio_144f7b3a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14535d330(struct s_14535d330_0 *a1, struct s_144f7b3a0_0 *a2, struct s_140676ef0_0 *a3)
{
    uint32_t v1, v18, v39, v48, v52, v56, v57, v61, v65;
    void *v2, *v20, *v34, *v36, *v37, *v38, *v40, *v45, *v51, *v59, *v64, *v66, *v73, *v101, *v106;
    struct s_14535d330_33 *v3;
    struct s_14535d330_34 *v4;
    uint128_t v5, v7, v9, v10, v24, v26, v27, v28, v58, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79,
        v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v96, v97;
    float v6, v8, v11, v60, v80, v92, v93, v94, v98, v99, v100;
    bool v12, v30;
    int32_t v13;
    struct s_14535d330_37 *v14;
    uint64_t v15, v17, v22, v25, v29, v31, v35, v43, v44, v47, v49, v50, v62, v102, v105, v107;
    uint8_t v16, v23, v32, v33, v46, v55, v63, v103, v108;
    struct s_14535d330_35 *v19;
    struct s_144f7ab60_0 *v21;
    uint16_t v41;
    struct s_14535d330_36 *v42;
    struct s_14535d330_46 *v53;
    struct s_14535d330_43 *v54;
    struct s_14535d330_39 *v67;
    struct s_14535d330_40 *v68;
    struct s_14535d330_41 *v89;
    struct s_14535d330_42 *v95;
    struct s_140676ef0_0 *v104;
    uint8_t local_558[112];
    uint8_t local_4e8[20];
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_418[16];

    *(uint64_u *)local_418 = 101;
    sub_144f7b3a0(a2, local_418);
    v1 = *(uint32_u *)&local_418[4];
    if (v1 != 0) {
        v2 = (void *)a1 + 32;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v3 = *(ptr_u *)&local_418[8];
            *(ptr_u *)&local_558[88] = a2;
            *(ptr_u *)&local_558[72] = a3;
            *(ptr_u *)&local_558[96] = v2;
            sub_144f7ad70(v3->f0x8_32, v3->f0xc_8, local_4e8, (void *)v3 + 16);
            v4 = *(ptr_u *)(local_558 + ((uint64_t)(v1 - 1) << 3) + 328);
            sub_144f7ad70(v4->f0x8_32, v4->f0xc_8, &local_428, (void *)v4 + 32);
            v5 = *(uint128_t *)local_4e8;
            v6 = *(float_u *)&g_1492504f8;
            *(ptr_u *)&local_558[80] = a1;
            v7 = v_fsub32x4(v5, local_428);
            v8 = v6 * v6;
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = !(v8 >= v11);
            v13 = v1 - v12;
            if (v13 < 1) {
                if (v12) {
                    v14 = (struct s_14535d330_37 *)sub_144d9c140(4, 16);
                    goto L_b85;
                }
                v14 = NULL;
            } else {
                *(uint64_u *)&local_558[104] = (uint32_t)v13;
                *(uint64_u *)&local_558[48] = 0;
                *(uint64_u *)&local_558[56] = 0;
                *(uint64_u *)&local_558[64] = 0;
                v15 = 0;
                v16 = 1;
                do {
                    v17 = v15 + 1;
                    v18 = (uint32_t)v17 % *(uint32_u *)&local_418[4];
                    v19 = *(ptr_u *)(local_558 + (v15 << 3) + 328);
                    v20 = *(ptr_u *)&local_558[96];
                    v21 = *(ptr_u *)(local_558 + ((uint64_t)v18 << 3) + 328);
                    v22 = sub_14535de90(v19, v20);
                    v23 = (uint8_t)sub_14535de90(v21, v20);
                    if ((uint8_t)v22 == v23) goto continue_b5;
                    sub_144f7ad70(v19->f0x8_32, v19->f0xc_8, local_4e8, (void *)v19 + 64);
                    sub_144f7ad70(v19->f0x8_32, v19->f0xc_8, &local_448, (void *)v19 + 48);
                    v24 = v_fsub32x4(*(uint128_t *)local_4e8, local_448);
                    ((void (*)(FD_ANYARGS))sub_144f7ab60)(v21, &local_458,   &v25);
                    v26 = v_shuffle32x4(v_fmul32x4(v24, local_458), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    if (v23 != 0) {
                        v29 = *(uint64_u *)&local_558[56];
                        v30 = (uint32_t)v29 == 0;
                        if (!v30) {
                            v25 = (uint64_t)(uint32_t)(v29 - 1) << 4;
                            if (*(uint8_t *)(*(uint64_u *)&local_558[48] + v25 + 14) == 0) {
                                v25 = *(uint64_u *)&local_558[48] + v25 + 14;
                                *(uint8_t *)v25 = 1;
                            }
                        }
                        v31 = (uint32_t)v29;
                        v32 = as_f32((uint32_t)v28) >= 0.0f;
                        v33 = v32;
                        if ((uint32_t)v29 != *(uint32_u *)&local_558[64]) {
                            v34 = *(ptr_u *)&local_558[48];
                        } else {
                            *(uint8_t *)&local_558[47] = v32;
                            v35 = ((uint32_t)v29 < 2 ? 1 : (uint32_t)v29 >> 1) + (uint32_t)v29;
                            *(uint64_u *)&local_558[64] = v35;
                            v34 = (void *)sub_144d9c140(4, v35 << 4);
                            if (v30) {
                            } else {
                                if ((uint32_t)v29 == 1) {
                                    v36 = *(ptr_u *)&local_558[48];
                                    *(uint128_u *)v34 = *(uint128_u *)v36;
                                    sub_144d9c130(v36);
                                    goto L_b18;
                                }
                                if ((uint32_t)v29 == 2) {
                                    v37 = *(ptr_u *)&local_558[48];
                                    *(v256_u *)v34 = *(v256_u *)v37;
                                    sub_144d9c130(v37);
                                    goto L_b18;
                                }
                                memcpy(v34, *(uint64_u *)&local_558[48], v31 << 4);
                            }
                            v38 = *(ptr_u *)&local_558[48];
                            if (v38 != NULL) {
                                sub_144d9c130(v38);
                            }
                        L_b18:
                            v33 = *(uint8_t *)&local_558[47];
                        }
                        v39 = *(uint64_u *)&local_558[56];
                        v40 = v34 + (v31 << 4);
                        *(uint32_u *)v40 = v18;
                        *(uint8_t *)(v40 + 4) = v33;
                        v41 = *(uint16_u *)local_4e8;
                        *(uint64_u *)&local_558[56] = v39 + 1;
                        *(ptr_u *)&local_558[48] = v34;
                        *(uint16_u *)(v40 + 5) = v41;
                        *(uint8_t *)(v40 + 7) = *(uint8_t *)&local_4e8[2];
                        *(uint32_u *)(v40 + 8) = 0;
                        *(uint16_u *)(v40 + 12) = 256;
                        *(uint8_t *)(v40 + 14) = 0;
                    } else {
                        if (*(uint32_u *)&local_558[56] == 0) {
                            if (*(uint32_u *)&local_558[64] != 0) {
                                v42 = *(ptr_u *)&local_558[48];
                            } else {
                                v42 = (struct s_14535d330_36 *)sub_144d9c140(4, 16);
                                *(uint64_u *)&local_558[64] = 1;
                                v43 = *(uint64_u *)&local_558[48];
                                if (v43 != 0) {
                                    sub_144d9c130(v43);
                                }
                            }
                            v42->f0x0_32 = 0;
                            v42->f0x4_8 = 0;
                            v42->f0x8_32 = 0;
                            v42->f0xb_32 = 0;
                            v44 = 1;
                        } else {
                            v44 = *(uint64_u *)&local_558[56];
                            v42 = *(ptr_u *)&local_558[48];
                        }
                        *(uint64_u *)&local_558[56] = v44;
                        *(ptr_u *)&local_558[48] = v42;
                        v45 = (void *)v42 + ((uint64_t)(uint32_t)(v44 - 1) << 4);
                        *(uint8_t *)(v45 + 12) = as_f32((uint32_t)v28) >= 0.0f;
                        *(uint32_u *)(v45 + 8) = v15;
                        *(uint8_t *)(v45 + 14) = 1;
                    }
                continue_b5:
                    v46 = v16 & (uint8_t)v22 & v23;
                    v15 = v17;
                    v16 = v46;
                } while (*(uint64_u *)&local_558[104] != v15);
                v47 = *(uint64_u *)&local_558[56];
                if (!(v8 >= v11) && (uint32_t)v47 == 0 && v46 == 1) {
                    if (*(uint32_u *)&local_558[64] != 0) {
                        v14 = *(ptr_u *)&local_558[48];
                        goto L_b85;
                    }
                    v14 = (struct s_14535d330_37 *)sub_144d9c140(4, 16);
                    if (*(uint64_u *)&local_558[48] == 0) goto L_b85;
                    sub_144d9c130(*(uint64_u *)&local_558[48]);
                    goto L_b85;
                }
                if ((uint32_t)v47 != 0) {
                    v14 = *(ptr_u *)&local_558[48];
                    goto L_b32;
                }
                a1 = *(ptr_u *)&local_558[80];
                v14 = *(ptr_u *)&local_558[48];
            }
            v47 = 0;
            goto L_b37;
        L_b85:
            v14->f0x0_32 = 0;
            v14->f0x4_8 = 1;
            v14->f0x5_16 = *(uint16_u *)local_4e8;
            v14->f0x7_8 = *(uint8_t *)&local_4e8[2];
            v14->f0xd_8 = 1;
            v48 = *(uint32_u *)&local_418[4];
            v14->f0xc_8 = 1;
            v14->f0x8_32 = v48 - 1;
            v14->f0xe_8 = 1;
            v47 = 1;
        L_b32:
            v49 = (uint32_t)(v47 - 1);
            a1 = *(ptr_u *)&local_558[80];
            v50 = (v49 << 4) + (uint64_t)v14;
            if (v12) {
                v51 = (void *)(v50 + 14);
                if (*(uint8_t *)v51 == 0) {
                    v52 = *(uint32_u *)&local_418[4] - 1;
                    v53 = *(ptr_u *)(local_558 + ((uint64_t)v52 << 3) + 328);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint8_t *)(v50 + 12) = (v53->f0x5d_8 >> 5) & 1;
                    *(uint32_u *)(v50 + 8) = v52;
                    *(uint8_t *)v51 = 1;
                }
                if (v14->f0xd_8 == 0) {
                    v54 = *(ptr_u *)&local_418[8];
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v55 = v54->f0x56_8;
                    v14->f0xd_8 = 1;
                    v14->f0x4_8 = (v55 >> 5) & 1;
                    v56 = 0;
                    v14->f0x0_32 = v56;
                }
            } else if (v14->f0xd_8 == 0 && *(uint8_t *)(v50 + 14) == 0) {
                v14->f0xd_8 = 1;
                v14->f0x4_8 = 1;
                v57 = *(uint32_u *)v50;
                v14->f0x0_32 = v57;
                v47 = v49;
            }
        L_b37:
            local_438 = *(uint128_t *)(sub_144db7a60(a1->f0x10_64) + 112);
            sub_144dc3790(&local_438, &local_468);
            if ((uint32_t)v47 != 0) {
                v58 = local_468;
                v59 = (void *)v14 + 14;
                v60 = as_f32(0x7f800000);
                v61 = 0;
                v62 = 0;
                v63 = 0;
                for (;;) {
                    v64 = v59 - 14;
                    v65 = *(uint32_u *)v64;
                    v66 = v59 - 6;
                    if ((uint8_t)sub_1406772d0(v65, *(uint32_u *)v66, *(uint8_t *)(*(uint64_u *)&local_558[72] + 5761)) != 0) break;
                    if (*(uint8_t *)(v59 - 1) == 1 && (*(uint8_t *)v59 & 1) != 0) {
                        v67 = *(ptr_u *)(local_558 + ((uint64_t)v65 << 3) + 328);
                        sub_144f7ad70(v67->f0x8_32, v67->f0xc_8, &local_478, (void *)v67 + 16);
                        v68 = *(ptr_u *)(local_558 + ((uint64_t)*(uint32_u *)v66 << 3) + 328);
                        sub_144f7ad70(v68->f0x8_32, v68->f0xc_8, &local_488, (void *)v68 + 32);
                        v69 = local_488;
                        v70 = local_478;
                        v71 = v_fsub32x4(v70, v69);
                        v72 = v_fmul32x4(v71, v71);
                        if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)))) goto continue_b43;
                        v73 = *(ptr_u *)&local_558[96];
                        v74 = v_fadd32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v71, v_fneg32x4(v70)), *(uint128_u *)v73);
                        v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v78 = rsqrtps(v77);
                        local_498 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v74);
                        sub_140e7f960(local_4e8, v73, &local_498);
                        v79 = *(uint128_t *)local_4e8;
                        v80 = *(float_u *)&local_4e8[16];
                        v81 = v_shuffle32x4(v_fmul32x4(v70, v79), 0, 0, 1, 2, 7);
                        v82 = v_shuffle32x4(v_fmul32x4(v69, v79), 0, 0, 1, 2, 7);
                        v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                        v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        v85 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))) + v80);
                        v86 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))) + v80);
                        v87 = v_fadd32x4(v_fmuladd32x4(v79, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fneg32x4(v69)), v_fmuladd32x4(v_fneg32x4(v79), v_shuffle32x4(v85, v85, 0, 0, 0, 0), v70));
                        v88 = v_fmul32x4(v87, v87);
                        if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)))) goto continue_b43;
                    }
                    if (*(uint8_t *)(v59 - 10) == 1) {
                        v89 = *(ptr_u *)(local_558 + ((uint64_t)*(uint32_u *)v64 << 3) + 328);
                        sub_144f7ad70(v89->f0x8_32, v89->f0xc_8, local_4e8, (void *)v89 + 16);
                        v90 = v_fsub32x4(*(uint128_t *)local_4e8, v58);
                        v91 = v_fmul32x4(v90, v90);
                        v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
                        v93 = as_f32(rsqrtss(as_u32(v92)));
                        v94 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v92) & as_u32(f32_fma(f32_fma(-0.5f, v93 * v93 * v92, 0.5f), v93, v93) * v92));
                        v61 = v60 > v94 ? (uint32_t)v62 : v61;
                        v60 = f32_min_x86(v94, v60);
                    }
                    v63 = 1;
                    if (*(uint8_t *)(v59 - 2) == 1) {
                        v95 = *(ptr_u *)(local_558 + ((uint64_t)*(uint32_u *)v66 << 3) + 328);
                        sub_144f7ad70(v95->f0x8_32, v95->f0xc_8, local_4e8, (void *)v95 + 32);
                        v96 = v_fsub32x4(*(uint128_t *)local_4e8, v58);
                        v97 = v_fmul32x4(v96, v96);
                        v98 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)));
                        v99 = as_f32(rsqrtss(as_u32(v98)));
                        v100 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v98) & as_u32(f32_fma(f32_fma(-0.5f, v99 * v99 * v98, 0.5f), v99, v99) * v98));
                        v61 = v60 > v100 ? (uint32_t)v62 : v61;
                        v60 = f32_min_x86(v100, v60);
                    }
                continue_b43:
                    v62 = v62 + 1;
                    if ((uint32_t)v47 == v62) goto L_b73;
                    v59 = v59 + 16;
                }
                v101 = (void *)v14 + ((uint64_t)(uint32_t)v62 << 4);
                v102 = *(uint32_u *)(v101 + 8);
                v103 = *(uint8_t *)(v101 + 12);
                if ((*(uint8_t *)(v101 + 4) & 1) == 0) {
                    v104 = *(ptr_u *)&local_558[72];
                    sub_140676eb0(v104, 0);
                    v105 = *(uint64_u *)&local_558[88];
                } else {
                    sub_140677470(*(uint64_u *)(local_558 + ((uint64_t)*(uint32_u *)v101 << 3) + 328), local_4e8);
                    v104 = *(ptr_u *)&local_558[72];
                    v105 = *(uint64_u *)&local_558[88];
                    sub_140677340(v104, v105, local_4e8);
                }
                if ((v103 & 1) == 0) {
                    sub_140676ed0(v104, 0);
                    goto L_b54;
                }
                sub_1406775b0(*(uint64_u *)(local_558 + (v102 << 3) + 328), local_4e8);
                sub_140677360(v104, v105, local_4e8);
                goto L_b54;
            }
            v61 = 0;
            v63 = 0;
        L_b73:
            v104 = *(ptr_u *)&local_558[72];
            sub_140676eb0(v104, 0);
            sub_140676ed0(v104, 0);
            if ((v63 & 1) == 0) {
                sub_140676ea0(v104, 0);
                sub_140676ec0(v104, 0);
                if (v14 != NULL) {
                    sub_144d9c130(v14);
                    return;
                }
                return;
            }
            v62 = v61;
            v105 = *(uint64_u *)&local_558[88];
        L_b54:
            v106 = (void *)v14 + ((uint64_t)(uint32_t)v62 << 4);
            v107 = *(uint32_u *)(v106 + 8);
            v108 = *(uint8_t *)(v106 + 12);
            if ((*(uint8_t *)(v106 + 4) & 1) == 0) {
                sub_140676ea0(v104, 0);
            } else {
                sub_140677470(*(uint64_u *)(local_558 + ((uint64_t)*(uint32_u *)v106 << 3) + 328), local_4e8);
                sub_140677300(v104, v105, local_4e8);
            }
            if ((v108 & 1) == 0) {
                sub_140676ec0(v104, 0);
                sub_144d9c130(v14);
                return;
            }
            sub_1406775b0(*(uint64_u *)(local_558 + (v107 << 3) + 328), local_4e8);
            sub_140677320(v104, v105, local_4e8);
            sub_144d9c130(v14);
            return;
        }
    }
    sub_140676ea0(a3, 0);
    sub_140676eb0(a3, 0);
    sub_140676ec0(a3, 0);
    sub_140676ed0(a3, 0); return;
}

int8_t sub_14535de90(struct s_144f7ab60_0 *a1, void *a2)
{
    bool v1;
    uint8_t local_18[24];

    v1 = 0.0f > as_f32((uint32_t)sub_14535deb0(a1, a2, local_18));
    return v1;
}

uint128_t sub_14535deb0(struct s_144f7ab60_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_58;
    uint64_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a2;
    sub_144f7ac70(a1, &local_38, &local_58);
    *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)a2, local_38);
    sub_144f7ab60(a1, &local_48);
    v1 = v_fmul32x4((uint128_t)local_48, (uint128_t)*(uint64_u *)a3);
    return v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
}
