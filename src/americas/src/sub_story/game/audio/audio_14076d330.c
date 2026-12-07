#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076d330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/peds/peds_1402ef680.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/network/network_1451c3440.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/task/ai_1453b9a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"

void sub_14076d330(struct s_14076d330_0 *a1, void *a2, struct s_14076d330_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbx;
    uint64_t v1, v9, v17, v19, v22, v29, v30, v32, v46, v47, v50, v52, v53, v55, v67, v68, v69, v74, v106,
        v108;
    uint32_t v2, v4, v5, v11, v12, v13, v14, v21, v27, v42, v49, v54, v58, v70, v73, v77, v84, v104, v105;
    uint8_t v3, v23, v24, v26, v41, v60, v78, v79, v81, v82, v83, v85, v86, v92, v94, v95, v98;
    int32_t v6, v7, v10, v15, v18, v28, v37, v38, v39, v43, v44, v118, v119, v120, v124;
    void *v8, *v16, *v20, *v33, *v45, *v48, *v51, *v61, *v62, *v80, *v89, *v90, *v107;
    int8_t v25, v122, v125;
    struct s_14076d330_42 *v31;
    v256_t v34, v35, v36;
    struct s_14076d330_32 *v40;
    struct s_14076d330_33 *v56;
    uint16_t v57, v63, v64, v71, v76;
    bool v59;
    struct s_14076d330_37 *v65;
    struct s_14076d330_35 *v66;
    struct s_14076d330_34 *v72;
    struct s_14076d330_36 *v75;
    float v87, v88, v91, v93, v96, v97, v99, v100, v101, v102, v103;
    uint128_t v109, v110, v111, v112, v113, v114, v115, v116, v117;
    struct s_14076d330_40 *v121;
    struct s_14076d330_41 *v123;
    uint8_t local_f9;
    uint64_t local_f8;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c4[44];
    uint128_t local_98;

    *(ptr_u *)&local_c4[4] = a2;
    v1 = a4;
    v2 = (rbx & 0xffffffffffffff00) | a5;
    v3 = a7;
    a1->f0x1614_8 = a6;
    v4 = a3->f0x11c_32;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_14522a010(a3);
        v5 = a3->f0x11c_32;
    }
    a1->f0x1644_32 = v5;
    a1->f0x15fc_32 = 0;
    local_e8 = (uint64_t)a3;
    v6 = (uint32_t)sub_144eb6c10(a3);
    if (v6 == 0) {
        VCALL(a1, 15)(a1, 0, v2, v1);
        a1->f0x15f4_32 = 0;
    } else {
        v7 = a1->f0x15f0_32;
        local_ec = 0;
        local_f8 = (uint64_t)a1;
        if (v7 >= 1) {
            v8 = (void *)local_e8;
            local_ec = 0;
            v9 = sub_145479a00(a1, *(uint32_u *)v8, 0, 0);
            if ((uint32_t)v9 != -1) {
                v10 = v9 + (uint32_t)v6;
                v11 = v7 < v10 ? v7 : v10;
                v12 = v11 - 1;
                v13 = (uint32_t)v9 - v11;
                if ((uint32_t)v9 >= v11) {
                    v14 = v12;
                    v15 = v12;
                } else {
                    v16 = (void *)a1 + 16;
                    v17 = 0;
                    v15 = v12;
                    for (;;) {
                        v18 = v9 + v17;
                        v19 = (int32_t)v17;
                        v20 = v16 + (int64_t)v18 * 160;
                        v21 = *(uint32_u *)(v20 + 88);
                        v22 = v19 << 3;
                        if (*(uint32_u *)(local_e8 + v22) != v21) {
                            v14 = v18;
                            v15 = (uint32_t)v15 == v12 ? v18 : v15;
                            break;
                        }
                        v23 = *(uint8_t *)(v20 + 157);
                        v24 = v23 << 4;
                        v25 = v24 == 240 ? (uint32_t)v23 : (uint32_t)v24;
                        if ((uint16_t)v21 == 0xffff) {
                            v26 = 0;
                        } else {
                            v26 = *(uint8_t *)(local_e8 + v22 + 6);
                        }
                        v15 = (uint32_t)v15 == v12 ? ((uint8_t)(v25 >> 4) == v26 ? v15 : v18) : v15;
                        v27 = (uint32_t)v17 + 1;
                        if (v13 + v27 == 0) {
                            v14 = v12;
                            break;
                        }
                        v17 = v27;
                    }
                    a1 = (struct s_14076d330_0 *)local_f8;
                }
                a1->f0x15f8_32 = v9;
                a1->f0x15fc_32 = v14;
                if ((uint8_t)a4 != 0) {
                    v28 = v15 - (uint32_t)v9;
                    if (v15 > (int32_t)v9) {
                        v29 = (int32_t)v9;
                        v30 = (v29 << 5) + (v29 << 7);
                        v31 = (struct s_14076d330_42 *)(local_f8 + 104);
                        v32 = v15 - v29;
                        do {
                            v33 = (void *)v31 + v30;
                            v34 = *(v256_u *)(v33 - 88);
                            v35 = *(v256_u *)(v33 - 56);
                            *(v256_u *)((void *)v31 - 40) = *(v256_u *)(v33 - 40);
                            *(v256_u *)((void *)v31 - 56) = v35;
                            *(v256_u *)((void *)v31 - 88) = v34;
                            *(uint64_u *)((void *)v31 - 8) = *(uint64_u *)(v33 - 8);
                            v31->f0x3f_64 = *(uint64_u *)(v33 + 63);
                            v36 = *(v256_u *)v33;
                            *(v256_u *)((void *)v31 + 32) = *(v256_u *)(v33 + 32);
                            *(v256_u *)v31 = v36;
                            v31 = (void *)v31 + 160;
                            v32 = v32 - 1;
                        } while (v32 != 0);
                    }
                    a1 = (struct s_14076d330_0 *)local_f8;
                    v37 = a1->f0x15f4_32 - (uint32_t)v9;
                    v38 = a1->f0x1684_32 - (uint32_t)v9;
                    a1->f0x15f4_32 = ~(v37 >> 31) & v37;
                    a1->f0x1684_32 = v38 < 0 ? -1 : v38;
                    v39 = a1->f0x16f4_32 - (uint32_t)v9;
                    a1->f0x16f4_32 = v39 < 0 ? -1 : v39;
                    local_ec = ~(v28 >> 31) & v28;
                }
            }
        }
        VCALL(a1, 15)(a1, 0, v2, v1);
        a1->f0x1617_8 = v3;
        v40 = *(ptr_u *)&local_c4[4];
        if (v40 == NULL) {
            v41 = 0;
        } else {
            v42 = v40->f0x9c_32;
            if ((uint8_t)sub_144ee7290(v42) == 0) {
                v41 = *(uint8_t *)(sub_144e24670(v42) + 18) & 1;
            } else {
                v41 = 1;
            }
        }
        v43 = local_ec;
        a1->f0x161b_8 = v41;
        a1->f0x15f0_32 = v43;
        if (v43 >= v6) {
            v44 = v43;
        } else {
            local_f9 = a4;
            v45 = *(ptr_u *)&g_14a9e88c0;
            v46 = (uint32_t)(v6 - 1);
            v47 = local_ec;
            local_e0 = local_e8 + (v47 << 3);
            *(uint64_u *)&local_c4[28] = (uint32_t)v6 - v47;
            local_d8 = v46;
            *(uint64_u *)&local_c4[20] = v46 - v47;
            *(uint64_u *)&local_c4[12] = -v47;
            *(ptr_u *)&local_c4[36] = v45;
            v48 = (void *)a1 + v47 * 160 + 174;
            v49 = 0;
            v50 = 0;
            for (;;) {
                v51 = v48 - 158;
                local_cc = v49;
                sub_1453b9a60(v51);
                v52 = v50 << 3;
                v53 = local_e0 + v52;
                v54 = *(uint32_u *)v53;
                *(uint32_u *)local_c4 = v54;
                v55 = (uint64_t)v54 & 0xffff;
                if (v55 == 0xffff) break;
                if ((uint32_t)v55 > 4799) break;
                v56 = *(ptr_u *)(v45 + (v55 << 3) + 3120);
                if (v56 == NULL) break;
                v57 = v56->f0x8_16;
                v58 = v54 >> 16;
                v59 = v57 != 0;
                v60 = v56->f0x48_16 != 0;
                if (v58 >= v57) break;
                if ((v59 | v60) == 0) break;
                v61 = (void *)v56->f0x0_64;
                if (v61 == NULL) break;
                v62 = v61 + (uint64_t)v58 * 52;
                if (*(uint64_u *)&local_c4[20] == v50) {
                    if (*(uint8_t *)(v62 + 44) != 2) {
                        if (local_d8 == 0) break;
                        v63 = *(uint16_u *)(local_e8 + (local_d8 << 3) - 4);
                        if ((int16_t)v63 < 0) break;
                        v64 = *(uint16_u *)(local_e8 + (local_d8 << 3) - 8);
                        if (v64 > 4799) break;
                        v65 = *(ptr_u *)(v45 + ((uint64_t)v64 << 3) + 3120);
                        if (v65 == NULL || v65->f0x18_16 <= v63) break;
                        v66 = (struct s_14076d330_35 *)(((int64_t)(int16_t)v63 << 5) + v65->f0x10_64);
                        v67 = v57;
                        v68 = 0;
                    } else {
                        v69 = local_d8;
                        if (v69 == 0) {
                            v70 = 0xffffffff;
                        } else {
                            v70 = *(uint32_u *)(local_e8 + (v69 << 3) - 8);
                        }
                        local_d0 = v70;
                        v66 = (struct s_14076d330_35 *)sub_1451b67d0(v45, v70, v54);
                        v68 = sub_1451b69f0(v45, local_d0, v54);
                        v67 = __clobbered_r9;
                    }
                } else {
                    v71 = *(uint16_u *)(v53 + 4);
                    if ((int16_t)v71 < 0) break;
                    if ((uint16_t)v54 > 4799) {
                        v66 = NULL;
                    } else {
                        v72 = *(ptr_u *)(v45 + ((uint64_t)(v54 & 0x1fff) << 3) + 3120);
                        if (v72 == NULL) {
                            v66 = NULL;
                        } else if (v72->f0x18_16 <= v71) {
                            v66 = NULL;
                        } else {
                            v66 = (struct s_14076d330_35 *)(((int64_t)(int16_t)v71 << 5) + v72->f0x10_64);
                        }
                    }
                    v73 = *(uint32_u *)(v53 + 8);
                    v74 = (uint64_t)v73 & 0xffff;
                    if (v74 == 0xffff) {
                        v67 = v57;
                        v68 = 0;
                    } else if ((uint32_t)v74 > 4799) {
                        v67 = v57;
                        v68 = 0;
                    } else {
                        v75 = *(ptr_u *)(v45 + (v74 << 3) + 3120);
                        if (v75 == NULL) {
                            v67 = v57;
                            v68 = 0;
                        } else {
                            v76 = v75->f0x8_16;
                            v77 = v73 >> 16;
                            v78 = v76 != 0;
                            v79 = v75->f0x48_16 != 0;
                            if (v77 >= v76) {
                                v67 = v76;
                                v68 = 0;
                            } else if ((v78 | v79) == 0) {
                                v67 = v76;
                                v68 = 0;
                            } else {
                                v67 = v76;
                                v68 = (uint64_t)v77 * 52 + v75->f0x0_64;
                            }
                        }
                    }
                }
                if (v66 == NULL) break;
                a1->f0x15f0_32 = a1->f0x15f0_32 + 1;
                *(uint32_u *)(v48 - 66) = 0x7f7fffff;
                *(uint128_t *)v51 = *(uint128_u *)v62;
                v80 = v62 + 12;
                v81 = (*(uint8_t *)v80 >> 3) & 2;
                v82 = (*(uint8_t *)v48 & 0xfd) | v81;
                *(uint8_t *)v48 = v82;
                v83 = (v82 & 0xfb) | ((*(uint8_t *)(v62 + 44) > 2) << 2);
                *(uint8_t *)v48 = v83;
                sub_1402ef680(&local_c8, *(uint8_t *)(v62 + 42));
                *(uint32_u *)(v48 - 6) = local_c8;
                v84 = v66->f0x14_32;
                if (((uint8_t)v84 & 0x20) == 0) {
                    v85 = v66->f0x1a_8;
                    v86 = v66->f0x1b_8;
                    if (v86 == 0) {
                        v87 = v66->f0x8_f32;
                        v88 = f32_fma(-0.5f, (float)(int32_t)(uint32_t)v85, 0.5f) * v87;
                    } else if (v85 == 0) {
                        v87 = v66->f0x8_f32;
                        v88 = v87 * f32_fma(-0.5f, (float)(int32_t)(uint32_t)v86, 0.5f);
                    } else {
                        v87 = v66->f0x8_f32;
                        v88 = (v87 + v66->f0xc_f32) * 0.5f;
                    }
                } else {
                    v87 = v66->f0x8_f32;
                    v88 = 0.0f * v87;
                }
                v89 = v48 - 38;
                *(float_u *)v89 = v88;
                *(float_u *)(v48 - 34) = v87;
                v90 = (void *)local_e0;
                *(uint8_t *)v48 = (v83 & 0xfe) | (((uint8_t)v84 >> 5) & 1);
                if ((v66->f0x14_8 & 0x20) != 0) {
                    v91 = 0.5f * v66->f0x8_f32;
                    a1 = (struct s_14076d330_0 *)local_f8;
                    *(float_u *)(v48 - 42) = v91;
                    *(float_u *)(v48 - 46) = v91;
                    v92 = v66->f0x1a_8;
                } else {
                    v93 = v66->f0x8_f32;
                    v94 = v66->f0x1b_8;
                    v95 = v66->f0x1a_8;
                    v92 = v95;
                    a1 = (struct s_14076d330_0 *)local_f8;
                    if (v94 != 0) {
                        if (v95 != 0) {
                            *(float_u *)(v48 - 46) = f32_fma(0.5f, v66->f0xc_f32, v93 * (float)(int32_t)(uint32_t)v95);
                            *(float_u *)(v48 - 42) = f32_fma(0.5f, v66->f0xc_f32, (float)(int32_t)(uint32_t)v94 * v66->f0x8_f32);
                            goto L_b43;
                        }
                        v96 = (float)(int32_t)(uint32_t)v94 * 0.5f * v93;
                        *(float_u *)(v48 - 42) = v96;
                        *(float_u *)(v48 - 46) = v96;
                        v92 = 0;
                        goto L_b46;
                    }
                    v97 = (float)(int32_t)(uint32_t)v95 * 0.5f * v93;
                    *(float_u *)(v48 - 42) = v97;
                    *(float_u *)(v48 - 46) = v97;
                }
                if (v92 == 0) goto L_b46;
            L_b43:
                if ((v66->f0x14_8 & 0x20) == 0) {
                    v98 = v66->f0x1b_8;
                    if (v98 == 0) {
                        v99 = 0.0f;
                        v100 = 0.0f;
                    } else {
                        v101 = (float)(int32_t)(uint32_t)v98 * v66->f0x8_f32;
                        v99 = (v101 + v66->f0xc_f32) * 0.5f;
                        v100 = v101;
                    }
                    v90 = (void *)local_e0;
                    a1 = (struct s_14076d330_0 *)local_f8;
                    *(float_u *)(v48 - 30) = f32_fma(v100, -0.5f, v99);
                } else {
                    v102 = 0.0f;
                    v103 = v66->f0x8_f32;
                    *(float_u *)(v48 - 30) = f32_fma(v103, -0.5f, v102);
                }
            L_b46:
                if (v66->f0x1b_8 == 0) {
                    v104 = v92;
                    if (local_cc > v104) {
                        v105 = *(uint32_u *)(v48 - 198);
                        *(uint32_u *)v89 = v105;
                        v88 = as_f32(v105);
                    }
                    v90 = (void *)local_e0;
                    v49 = v81 == 0 ? v104 : 0;
                    a1 = (struct s_14076d330_0 *)local_f8;
                } else {
                    v49 = 0;
                }
                v45 = *(ptr_u *)&local_c4[36];
                if (*(uint64_u *)&local_c4[12] != v50 && (*(uint8_t *)v80 & 4) != 0) {
                    v106 = *(uint64_u *)(v48 - 198);
                    *(uint64_u *)v89 = v106;
                    v87 = as_f32((uint32_t)(v106 >> 32));
                    v88 = as_f32((uint32_t)v106);
                }
                v107 = v90 + v52;
                if (*(uint16_u *)v107 == 0xffff) {
                    v108 = 0;
                } else {
                    v108 = (v67 & 0xffffffffffffff00) | *(uint8_t *)(v107 + 6);
                }
                if (v68 == 0) {
                    if (*(uint64_u *)&local_c4[12] == v50) {
                        v109 = 0;
                    } else {
                        v110 = *(uint64_u *)(v48 - 238);
                        v109 = v_shuffle32x4(v110, v110, 0, 1, 4, 4);
                    }
                } else {
                    v111 = v_fsub32x4(*(uint128_u *)v68, *(uint128_u *)v62);
                    v112 = v_shuffle32x4(v111, 0, 0, 1, 6, 3);
                    v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = rsqrtps(v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)));
                    v116 = v_fmul32x4(v115, v111);
                    v117 = (uint128_t)as_u32(f32_fma(v87, (float)(int32_t)(int8_t)v108, v88));
                    v109 = v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v115), v112, u128(0x8000000080000000, 0x8000000080000000)), v116, 0, 0, 5, 4), v116, 2, 0, 4, 5));
                }
                local_98 = v109;
                sub_1451c3440(v51, &local_98, local_c4, v108);
                v50 = v50 + 1;
                if (*(uint64_u *)&local_c4[28] == v50) break;
                v48 = v48 + 160;
            }
            v44 = a1->f0x15f0_32;
            v40 = *(ptr_u *)&local_c4[4];
            v1 = (v50 & 0xffffffffffffff00) | local_f9;
        }
        if (v44 < 2) {
            sub_14038b5b0(a1); return;
        }
        v118 = v44 - 1;
        v119 = *(int16_u *)(local_e8 + 280);
        sub_144ed2800(a1, (uint16_t)(v119 < v118 ? v119 : v118));
        VCALL(a1, 22)(a1, v40, local_ec);
        if ((uint8_t)v1 == 0) {
            return;
        }
        v120 = a1->f0x1684_32;
        if (v120 != -1) {
            v121 = (struct s_14076d330_40 *)local_f8;
            v122 = *(uint8_t *)((void *)v121 + (int64_t)v120 * 160 + 172);
            v121->f0x1680_8 = v122 > -1;
            v121->f0x1688_32 = v122;
        }
        v123 = (struct s_14076d330_41 *)local_f8;
        v124 = v123->f0x16f4_32;
        if (v124 != -1) {
            v125 = *(uint8_t *)((void *)v123 + (int64_t)v124 * 160 + 172);
            v123->f0x16f0_8 = v125 > -1;
            v123->f0x16f8_32 = v125;
        }
    }
    return;
}
