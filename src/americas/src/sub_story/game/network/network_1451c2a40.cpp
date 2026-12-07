#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c2a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/peds/peds_1402ef680.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/audio/audio_14076d330.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/network/network_1451c3440.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/task/ai_1453b9a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"

void sub_1451c2a40(struct s_1451c2a40_0 *a1, void *a2, struct s_1451c2a40_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t xmm4;
    uint8_t v1, v2, v22, v23, v25, v27, v41, v61, v79, v80, v83, v84, v85, v86, v91, v92, v95, v98, v100,
        v101, v106;
    uint32_t v3, v4, v7, v10, v11, v12, v14, v20, v26, v42, v50, v55, v59, v71, v74, v78, v96, v108;
    int32_t v5, v6, v9, v13, v17, v28, v37, v38, v39, v43, v44, v120, v121, v122, v124;
    uint64_t v8, v16, v18, v29, v30, v32, v45, v47, v51, v53, v56, v68, v69, v70, v75, v81, v109, v111;
    void *v15, *v19, *v21, *v33, *v46, *v48, *v49, *v52, *v54, *v62, *v63, *v82, *v94, *v110;
    int8_t v24, v123, v125;
    struct s_1451c2a40_32 *v31;
    v256_t v34, v35, v36;
    struct s_1451c2a40_33 *v40;
    struct s_1451c2a40_35 *v57;
    uint16_t v58, v64, v65, v72, v77;
    bool v60;
    struct s_1451c2a40_40 *v66;
    struct s_1451c2a40_37 *v67;
    struct s_1451c2a40_36 *v73;
    struct s_1451c2a40_38 *v76;
    float v87, v88, v90, v93, v97, v99, v102, v103, v104, v105, v107;
    struct s_1451c3440_0 *v89;
    uint128_t v112, v113, v114, v115, v116, v117, v118, v119;
    uint8_t local_e5;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_bc[52];
    uint128_t local_88;

    local_e5 = a4;
    *(ptr_u *)&local_bc[4] = a2;
    v1 = a5;
    v2 = a7;
    a1->f0x1614_8 = a6;
    v3 = a3->f0x11c_32;
    if (v3 == 0) {
        sub_14522a010(a3);
        v4 = a3->f0x11c_32;
    } else {
        v4 = v3;
    }
    a1->f0x1644_32 = v4;
    a1->f0x15fc_32 = 0;
    v5 = (uint32_t)sub_144eb6c10(a3);
    if (v5 == 0) {
        ((struct class_1463cd510 *)((struct class_1463cd510 *)a1))->vf15(0, v1, local_e5);
        a1->f0x15f4_32 = 0;
    } else {
        v6 = a1->f0x15f0_32;
        local_e0 = (uint64_t)a1;
        if (v6 < 1) {
            local_e4 = 0;
        } else {
            v7 = a3->f0x0_32;
            local_e4 = 0;
            v8 = sub_145479a00(a1, v7, 0, 0);
            if ((uint32_t)v8 != -1) {
                v9 = v8 + (uint32_t)v5;
                v10 = v6 < v9 ? v6 : v9;
                v11 = v10 - 1;
                v12 = (uint32_t)v8 - v10;
                if ((uint32_t)v8 >= v10) {
                    v13 = v11;
                    v14 = v11;
                } else {
                    v15 = ((char *)((void *)a1)) + 16;
                    v16 = 0;
                    v13 = v11;
                    for (;;) {
                        v17 = v8 + v16;
                        v18 = (int32_t)v16;
                        v19 = ((char *)(v15)) + (int64_t)v17 * 160;
                        v20 = *(uint32_u *)(((char *)(v19)) + 88);
                        v21 = ((char *)((void *)a3)) + (v18 << 3);
                        if (*(uint32_u *)v21 != v20) break;
                        v22 = *(uint8_t *)(((char *)(v19)) + 157);
                        v23 = v22 << 4;
                        v24 = v23 == 240 ? (uint32_t)v22 : (uint32_t)v23;
                        if ((uint16_t)v20 == 0xffff) {
                            v25 = 0;
                        } else {
                            v25 = *(uint8_t *)(((char *)(v21)) + 6);
                        }
                        v13 = (uint32_t)v13 == v11 ? ((uint8_t)(v24 >> 4) == v25 ? v13 : v17) : v13;
                        v26 = (uint32_t)v16 + 1;
                        if (v12 + v26 == 0) {
                            v14 = v11;
                            goto L_b11;
                        }
                        v16 = v26;
                    }
                    v14 = v17;
                    v13 = (uint32_t)v13 == v11 ? v17 : v13;
                }
            L_b11:
                v27 = local_e5;
                a1 = (struct s_1451c2a40_0 *)local_e0;
                a1->f0x15f8_32 = v8;
                a1->f0x15fc_32 = v14;
                if (v27 != 0) {
                    v28 = v13 - (uint32_t)v8;
                    if (v13 > (int32_t)v8) {
                        v29 = (int32_t)v8;
                        v30 = (v29 << 5) + (v29 << 7);
                        v31 = ((struct s_14076d330_42 *)(((char *)((void *)a1)) + 104));
                        v32 = v13 - v29;
                        do {
                            v33 = ((char *)((void *)v31)) + v30;
                            v34 = *(v256_u *)(((char *)(v33)) - 88);
                            v35 = *(v256_u *)(((char *)(v33)) - 56);
                            *(v256_u *)(((char *)((void *)v31)) - 40) = *(v256_u *)(((char *)(v33)) - 40);
                            *(v256_u *)(((char *)((void *)v31)) - 56) = v35;
                            *(v256_u *)(((char *)((void *)v31)) - 88) = v34;
                            *(uint64_u *)(((char *)((void *)v31)) - 8) = *(uint64_u *)(((char *)(v33)) - 8);
                            v31->f0x3f_64 = *(uint64_u *)(((char *)(v33)) + 63);
                            v36 = *(v256_u *)v33;
                            *(v256_u *)(((char *)((void *)v31)) + 32) = *(v256_u *)(((char *)(v33)) + 32);
                            *(v256_u *)v31 = v36;
                            v31 = ((struct s_14076d330_42 *)(((char *)((void *)v31)) + 160));
                            v32 = v32 - 1;
                        } while (v32 != 0);
                    }
                    v37 = a1->f0x15f4_32 - (uint32_t)v8;
                    v38 = a1->f0x1684_32 - (uint32_t)v8;
                    a1->f0x15f4_32 = ~(v37 >> 31) & v37;
                    a1->f0x1684_32 = v38 < 0 ? -1 : v38;
                    v39 = a1->f0x16f4_32 - (uint32_t)v8;
                    a1->f0x16f4_32 = v39 < 0 ? -1 : v39;
                    local_e4 = ~(v28 >> 31) & v28;
                }
            }
        }
        ((struct class_1463cd510 *)((struct class_1463cd510 *)a1))->vf15(0, v1, local_e5);
        v40 = ((struct s_140001440_32 *)(*(ptr_u *)&local_bc[4]));
        a1->f0x1617_8 = v2;
        if (v40 == NULL) {
            v41 = 0;
        } else {
            v42 = v40->f0x9c_32;
            if ((uint8_t)sub_144ee7290(v42) == 0) {
                v41 = 1;
            } else {
                v41 = (*(uint8_t *)(sub_144e24670(v42) + 18) & 1) == 0;
            }
        }
        v43 = local_e4;
        a1->f0x161b_8 = v41;
        a1->f0x15f0_32 = v43;
        if (v43 >= v5) {
            v44 = v43;
        } else {
            v45 = local_e4;
            v46 = *(ptr_u *)&g_14a9e88c0;
            v47 = (uint32_t)(v5 - 1);
            v48 = ((char *)((void *)a3)) + (v45 << 3);
            *(uint64_u *)&local_bc[36] = (uint32_t)v5 - v45;
            local_d8 = v47;
            *(uint64_u *)&local_bc[44] = v47 - v45;
            *(uint64_u *)&local_bc[12] = -v45;
            local_d0 = (uint64_t)a3;
            *(ptr_u *)&local_bc[28] = v48;
            v49 = ((char *)((void *)a1)) + v45 * 160 + 174;
            v50 = 0;
            v51 = 0;
            for (;;) {
                v52 = ((char *)(v49)) - 158;
                local_c4 = v50;
                *(ptr_u *)&local_bc[20] = v52;
                sub_1453b9a60(((struct s_1412c9640_32 *)(v52)));
                v53 = v51 << 3;
                v54 = ((char *)(v48)) + v53;
                v55 = *(uint32_u *)v54;
                *(uint32_u *)local_bc = v55;
                v56 = (uint64_t)v55 & 0xffff;
                if (v56 != 0xffff) {
                    if ((uint32_t)v56 <= 4799) {
                        v57 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v46)) + (v56 << 3) + 3120)));
                        if (v57 != NULL) {
                            v58 = v57->f0x8_16;
                            v59 = v55 >> 16;
                            v60 = v58 != 0;
                            v61 = v57->f0x48_16 != 0;
                            if (v59 < v58) {
                                if ((v60 | v61) != 0) {
                                    v62 = (void *)v57->f0x0_64;
                                    if (v62 != NULL) {
                                        v63 = ((char *)(v62)) + (uint64_t)v59 * 52;
                                        if (*(uint64_u *)&local_bc[44] == v51) {
                                            if (*(uint8_t *)(((char *)(v63)) + 44) != 2) {
                                                if (local_d8 == 0) goto L_b86;
                                                v64 = *(uint16_u *)(((char *)((void *)a3)) + (local_d8 << 3) - 4);
                                                if ((int16_t)v64 < 0) goto L_b86;
                                                v65 = *(uint16_u *)(((char *)((void *)a3)) + (local_d8 << 3) - 8);
                                                if (v65 > 4799) goto L_b86;
                                                v66 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v46)) + ((uint64_t)v65 << 3) + 3120)));
                                                if (v66 == NULL || v66->f0x18_16 <= v64) goto L_b86;
                                                v67 = (struct s_1451c2a40_37 *)(((int64_t)(int16_t)v64 << 5) + v66->f0x10_64);
                                                v68 = v58;
                                                v69 = 0;
                                            } else {
                                                v70 = local_d8;
                                                if (v70 == 0) {
                                                    v71 = 0xffffffff;
                                                } else {
                                                    v71 = *(uint32_u *)(((char *)((void *)a3)) + (v70 << 3) - 8);
                                                }
                                                v67 = (struct s_1451c2a40_37 *)sub_1451b67d0(v46, v71, v55);
                                                v69 = ((uint64_t)(sub_1451b69f0(v46, v71, v55)));
                                                v68 = __clobbered_r9;
                                            }
                                        } else {
                                            v72 = *(uint16_u *)(((char *)(v54)) + 4);
                                            if ((int16_t)v72 < 0) goto L_b86;
                                            if ((uint16_t)v55 > 4799) {
                                                v67 = NULL;
                                            } else {
                                                v73 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v46)) + ((uint64_t)(v55 & 0x1fff) << 3) + 3120)));
                                                if (v73 == NULL) {
                                                    v67 = NULL;
                                                } else if (v73->f0x18_16 <= v72) {
                                                    v67 = NULL;
                                                } else {
                                                    v67 = (struct s_1451c2a40_37 *)(((int64_t)(int16_t)v72 << 5) + v73->f0x10_64);
                                                }
                                            }
                                            v74 = *(uint32_u *)(((char *)(v54)) + 8);
                                            v75 = (uint64_t)v74 & 0xffff;
                                            if (v75 == 0xffff) {
                                                v68 = v58;
                                                v69 = 0;
                                            } else if ((uint32_t)v75 > 4799) {
                                                v68 = v58;
                                                v69 = 0;
                                            } else {
                                                v76 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v46)) + (v75 << 3) + 3120)));
                                                if (v76 == NULL) {
                                                    v68 = v58;
                                                    v69 = 0;
                                                } else {
                                                    v77 = v76->f0x8_16;
                                                    v78 = v74 >> 16;
                                                    v79 = v77 != 0;
                                                    v80 = v76->f0x48_16 != 0;
                                                    if (v78 >= v77) {
                                                        v68 = v77;
                                                        v69 = 0;
                                                    } else if ((v79 | v80) == 0) {
                                                        v68 = v77;
                                                        v69 = 0;
                                                    } else {
                                                        v68 = v77;
                                                        v69 = (uint64_t)v78 * 52 + v76->f0x0_64;
                                                    }
                                                }
                                            }
                                        }
                                        if (v67 != NULL) {
                                            v81 = local_e0 + 5616;
                                            *(uint32_u *)v81 = *(uint32_u *)v81 + 1;
                                            *(uint32_u *)(((char *)(v49)) - 66) = 0x7f7fffff;
                                            *(uint128_t *)v52 = *(uint128_u *)v63;
                                            v82 = ((char *)(v63)) + 12;
                                            v83 = (*(uint8_t *)v82 >> 3) & 2;
                                            v84 = (*(uint8_t *)v49 & 0xfd) | v83;
                                            *(uint8_t *)v49 = v84;
                                            v85 = (v84 & 0xfb) | ((*(uint8_t *)(((char *)(v63)) + 44) > 2) << 2);
                                            *(uint8_t *)v49 = v85;
                                            sub_1402ef680(&local_c0, *(uint8_t *)(((char *)(v63)) + 42));
                                            *(uint32_u *)(((char *)(v49)) - 6) = local_c0;
                                            v86 = v67->f0x14_32;
                                            if ((v86 & 0x20) != 0) {
                                                v87 = v67->f0x8_f32;
                                                v88 = 0.0f;
                                                v89 = ((struct s_1451c3440_0 *)(*(ptr_u *)&local_bc[20]));
                                                v90 = v87 * v88;
                                            } else {
                                                v91 = v67->f0x1a_8;
                                                v92 = v67->f0x1b_8;
                                                v89 = ((struct s_1451c3440_0 *)(*(ptr_u *)&local_bc[20]));
                                                if (v92 == 0) {
                                                    v87 = v67->f0x8_f32;
                                                    v90 = f32_fma(-0.5f, (float)(int32_t)(uint32_t)v91, 0.5f) * v87;
                                                } else if (v91 != 0) {
                                                    v87 = v67->f0x8_f32;
                                                    v90 = (v87 + v67->f0xc_f32) * 0.5f;
                                                } else {
                                                    v87 = v67->f0x8_f32;
                                                    v93 = f32_fma(-0.5f, (float)(int32_t)(uint32_t)v92, 0.5f);
                                                    v90 = v87 * v93;
                                                }
                                            }
                                            v94 = ((char *)(v49)) - 38;
                                            *(float_u *)v94 = v90;
                                            *(float_u *)(((char *)(v49)) - 34) = v87;
                                            v95 = (v85 & 0xfe) | ((v86 >> 5) & 1);
                                            *(uint8_t *)v49 = v95;
                                            v96 = v67->f0x14_32;
                                            *(uint8_t *)v49 = (v95 & 0xf7) | ((uint8_t)(v96 >> 7) & 8);
                                            if ((v67->f0x14_8 & 0x20) != 0) {
                                                v97 = 0.5f * v67->f0x8_f32;
                                                *(float_u *)(((char *)(v49)) - 42) = v97;
                                                *(float_u *)(((char *)(v49)) - 46) = v97;
                                                v98 = v67->f0x1a_8;
                                            } else {
                                                v99 = v67->f0x8_f32;
                                                v100 = v67->f0x1b_8;
                                                v101 = v67->f0x1a_8;
                                                v98 = v101;
                                                if (v100 != 0) {
                                                    a3 = (struct s_1451c2a40_2 *)local_d0;
                                                    if (v101 != 0) {
                                                        *(float_u *)(((char *)(v49)) - 46) = f32_fma(0.5f, v67->f0xc_f32, v99 * (float)(int32_t)(uint32_t)v101);
                                                        *(float_u *)(((char *)(v49)) - 42) = f32_fma(0.5f, v67->f0xc_f32, (float)(int32_t)(uint32_t)v100 * v67->f0x8_f32);
                                                        goto L_b49;
                                                    }
                                                    v102 = (float)(int32_t)(uint32_t)v100 * 0.5f * v99;
                                                    *(float_u *)(((char *)(v49)) - 42) = v102;
                                                    *(float_u *)(((char *)(v49)) - 46) = v102;
                                                    v98 = 0;
                                                    goto L_b56;
                                                }
                                                v103 = (float)(int32_t)(uint32_t)v101 * 0.5f * v99;
                                                *(float_u *)(((char *)(v49)) - 42) = v103;
                                                *(float_u *)(((char *)(v49)) - 46) = v103;
                                            }
                                            a3 = (struct s_1451c2a40_2 *)local_d0;
                                            if (v98 == 0) goto L_b56;
                                        L_b49:
                                            if ((v67->f0x14_8 & 0x20) != 0) {
                                                v104 = 0.0f;
                                                v105 = v67->f0x8_f32;
                                            } else {
                                                v106 = v67->f0x1b_8;
                                                if (v106 == 0) {
                                                    v104 = 0.0f;
                                                    v105 = 0.0f;
                                                } else {
                                                    v107 = (float)(int32_t)(uint32_t)v106 * v67->f0x8_f32;
                                                    v104 = (v107 + v67->f0xc_f32) * 0.5f;
                                                    v105 = v107;
                                                }
                                            }
                                            *(float_u *)(((char *)(v49)) - 30) = f32_fma(v105, -0.5f, v104);
                                        L_b56:
                                            if (v67->f0x1b_8 == 0) {
                                                v108 = v98;
                                                if (local_c4 > v108) {
                                                    v90 = *(float_u *)(((char *)(v49)) - 198);
                                                    *(float_u *)v94 = v90;
                                                }
                                                v50 = v83 == 0 ? v108 : 0;
                                            } else {
                                                v50 = 0;
                                            }
                                            v48 = *(ptr_u *)&local_bc[28];
                                            if (*(uint64_u *)&local_bc[12] != v51 && (*(uint8_t *)v82 & 4) != 0) {
                                                v109 = *(uint64_u *)(((char *)(v49)) - 198);
                                                *(uint64_u *)v94 = v109;
                                                v87 = as_f32((uint32_t)(v109 >> 32));
                                                v90 = as_f32((uint32_t)v109);
                                            }
                                            v110 = ((char *)(v48)) + v53;
                                            if (*(uint16_u *)v110 == 0xffff) {
                                                v111 = 0;
                                            } else {
                                                v111 = (v68 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v110)) + 6);
                                            }
                                            if (v69 != 0) {
                                                v112 = v_fsub32x4(*(uint128_u *)v69, *(uint128_u *)v63);
                                                v113 = v_shuffle32x4(v112, 0, 0, 1, 6, 3);
                                                v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                                                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                                                xmm4 = rsqrtps(v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)));
                                                v116 = v_fmul32x4(xmm4, v112);
                                                v117 = (uint128_t)as_u32(f32_fma(v87, (float)(int32_t)(int8_t)v111, v90));
                                                v118 = v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(xmm4), v113, u128(0x8000000080000000, 0x8000000080000000)), v116, 0, 0, 5, 4), v116, 2, 0, 4, 5));
                                                goto continue_b64;
                                            }
                                            if (*(uint64_u *)&local_bc[12] == v51) {
                                                v118 = 0;
                                                goto continue_b64;
                                            }
                                            v119 = *(uint64_u *)(((char *)(v49)) - 238);
                                            v118 = v_shuffle32x4(v119, v119, 0, 1, 4, 4);
                                            goto continue_b64;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b86:
                a1 = (struct s_1451c2a40_0 *)local_e0;
                break;
            continue_b64:
                a1 = (struct s_1451c2a40_0 *)local_e0;
                local_88 = v118;
                sub_1451c3440(v89, &local_88, local_bc, v111);
                v51 = v51 + 1;
                if (*(uint64_u *)&local_bc[36] == v51) break;
                v49 = ((char *)(v49)) + 160;
            }
            v44 = a1->f0x15f0_32;
        }
        if (v44 < 2) {
            sub_14038b5b0(a1); return;
        }
        v120 = (int16_t)a3->f0x118_16;
        v121 = v44 - 1;
        sub_144ed2800(a1, (uint16_t)(v120 < v121 ? v120 : v121));
        ((struct class_1463cd510 *)((struct class_1463cd510 *)a1))->vf22(((struct s_1400016d0_33 *)(*(uint64_u *)&local_bc[4])), local_e4);
        if (local_e5 == 0) {
            return;
        }
        v122 = a1->f0x1684_32;
        if (v122 != -1) {
            v123 = *(uint8_t *)(((char *)((void *)a1)) + (int64_t)v122 * 160 + 172);
            a1->f0x1680_8 = v123 > -1;
            a1->f0x1688_32 = v123;
        }
        v124 = a1->f0x16f4_32;
        if (v124 != -1) {
            v125 = *(uint8_t *)(((char *)((void *)a1)) + (int64_t)v124 * 160 + 172);
            a1->f0x16f0_8 = v125 > -1;
            a1->f0x16f8_32 = v125;
        }
    }
    return;
}
