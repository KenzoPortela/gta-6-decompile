#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14076d330.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140073030.h"
#include "unsorted/1402895e0.h"
#include "unsorted/1402ef680.h"
#include "unsorted/14038b590.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144ed2800.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/1451b46d0.h"
#include "unsorted/1451c3440.h"
#include "unsorted/145229b60.h"
#include "unsorted/1453b9a60.h"
#include "unsorted/145479a00.h"

uint128_t sub_14076d330(struct s_14076d330_0 *a1, void *a2, struct s_14076d330_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbx;
    uint64_t v1, v10, v16, v18, v19, v21, v27, v29, v43, v44, v47, v49, v50, v52, v63, v64, v65, v70,
        v101, v103;
    uint32_t v2, v4, v5, v12, v13, v14, v20, v25, v39, v46, v51, v55, v66, v69, v73, v79, v99, v100;
    uint8_t v3, v22, v23, v24, v38, v76, v77, v78, v80, v81, v87, v89, v90, v93;
    int32_t v6, v8, v11, v15, v17, v26, v34, v35, v36, v40, v41, v113, v114, v115, v119;
    uint128_t v7, v104, v105, v106, v107, v108, v109, v110, v111, v112;
    void *v9, *v30, *v42, *v45, *v48, *v57, *v58, *v75, *v84, *v85, *v102;
    struct s_14076d330_42 *v28;
    v256_t v31, v32, v33;
    struct s_14076d330_32 *v37;
    struct s_14076d330_33 *v53;
    uint16_t v54, v59, v60, v67, v72;
    bool v56, v74;
    struct s_14076d330_37 *v61;
    struct s_14076d330_35 *v62;
    struct s_14076d330_34 *v68;
    struct s_14076d330_36 *v71;
    float v82, v83, v86, v88, v91, v92, v94, v95, v96, v97, v98;
    struct s_14076d330_40 *v116;
    int8_t v117, v120;
    struct s_14076d330_41 *v118;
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
        v7 = VCALL(a1, 15)(a1, 0, v2, v1);
        a1->f0x15f4_32 = 0;
    } else {
        v8 = a1->f0x15f0_32;
        local_ec = 0;
        local_f8 = (uint64_t)a1;
        if (v8 >= 1) {
            v9 = (void *)local_e8;
            local_ec = 0;
            v10 = sub_145479a00(a1, *(uint32_u *)v9, 0, 0);
            if ((uint32_t)v10 != -1) {
                v11 = v10 + (uint32_t)v6;
                v12 = v8 < v11 ? v8 : v11;
                v13 = v12 - 1;
                if ((uint32_t)v10 >= v12) {
                    v14 = v13;
                    v15 = v13;
                } else {
                    v16 = 0;
                    v15 = v13;
                    for (;;) {
                        v17 = v10 + v16;
                        v18 = (int32_t)v16;
                        v19 = (uint64_t)a1 + 16 + (int64_t)v17 * 160;
                        v20 = *(uint32_u *)(v19 + 88);
                        v21 = v18 << 3;
                        if (*(uint32_u *)(local_e8 + v21) != v20) {
                            v14 = v17;
                            v15 = (uint32_t)v15 == v13 ? v17 : v15;
                            break;
                        }
                        v22 = *(uint8_t *)(v19 + 157);
                        v23 = v22 << 4;
                        if ((uint16_t)v20 == 0xffff) {
                            v24 = 0;
                        } else {
                            v24 = *(uint8_t *)(local_e8 + v21 + 6);
                        }
                        v15 = (uint32_t)v15 == v13 ? ((uint8_t)((int8_t)(v23 == 240 ? (uint32_t)v22 : (uint32_t)v23) >> 4) == v24 ? v15 : v17) : v15;
                        v25 = (uint32_t)v16 + 1;
                        if ((uint32_t)v10 - v12 + v25 == 0) {
                            v14 = v13;
                            break;
                        }
                        v16 = v25;
                    }
                    a1 = (struct s_14076d330_0 *)local_f8;
                }
                a1->f0x15f8_32 = v10;
                a1->f0x15fc_32 = v14;
                if ((uint8_t)a4 != 0) {
                    v26 = v15 - (uint32_t)v10;
                    if (v15 > (int32_t)v10) {
                        v27 = (int32_t)v10;
                        v28 = (struct s_14076d330_42 *)(local_f8 + 104);
                        v29 = v15 - v27;
                        do {
                            v30 = (void *)v28 + ((v27 << 5) + (v27 << 7));
                            v31 = *(v256_u *)(v30 - 88);
                            v32 = *(v256_u *)(v30 - 56);
                            *(v256_u *)((void *)v28 - 40) = *(v256_u *)(v30 - 40);
                            *(v256_u *)((void *)v28 - 56) = v32;
                            *(v256_u *)((void *)v28 - 88) = v31;
                            *(uint64_u *)((void *)v28 - 8) = *(uint64_u *)(v30 - 8);
                            v28->f0x3f_64 = *(uint64_u *)(v30 + 63);
                            v33 = *(v256_u *)v30;
                            *(v256_u *)((void *)v28 + 32) = *(v256_u *)(v30 + 32);
                            *(v256_u *)v28 = v33;
                            v28 = (void *)v28 + 160;
                            v29 = v29 - 1;
                        } while (v29 != 0);
                    }
                    a1 = (struct s_14076d330_0 *)local_f8;
                    v34 = a1->f0x15f4_32 - (uint32_t)v10;
                    v35 = a1->f0x1684_32 - (uint32_t)v10;
                    a1->f0x15f4_32 = ~(v34 >> 31) & v34;
                    a1->f0x1684_32 = v35 < 0 ? -1 : v35;
                    v36 = a1->f0x16f4_32 - (uint32_t)v10;
                    a1->f0x16f4_32 = v36 < 0 ? -1 : v36;
                    local_ec = ~(v26 >> 31) & v26;
                }
            }
        }
        VCALL(a1, 15)(a1, 0, v2, v1);
        a1->f0x1617_8 = v3;
        v37 = *(ptr_u *)&local_c4[4];
        if (v37 == NULL) {
            v38 = 0;
        } else {
            v39 = v37->f0x9c_32;
            if ((uint8_t)sub_144ee7290(v39) == 0) {
                v38 = *(uint8_t *)(sub_144e24670(v39) + 18) & 1;
            } else {
                v38 = 1;
            }
        }
        v40 = local_ec;
        a1->f0x161b_8 = v38;
        a1->f0x15f0_32 = v40;
        if (v40 >= v6) {
            v41 = v40;
        } else {
            local_f9 = a4;
            v42 = *(ptr_u *)&g_14a9e88c0;
            v43 = (uint32_t)(v6 - 1);
            v44 = local_ec;
            local_e0 = local_e8 + (v44 << 3);
            *(uint64_u *)&local_c4[28] = (uint32_t)v6 - v44;
            local_d8 = v43;
            *(uint64_u *)&local_c4[20] = v43 - v44;
            *(uint64_u *)&local_c4[12] = -v44;
            *(ptr_u *)&local_c4[36] = v42;
            v45 = (void *)a1 + v44 * 160 + 174;
            v46 = 0;
            v47 = 0;
            for (;;) {
                v48 = v45 - 158;
                local_cc = v46;
                sub_1453b9a60(v48);
                v49 = v47 << 3;
                v50 = local_e0 + v49;
                v51 = *(uint32_u *)v50;
                *(uint32_u *)local_c4 = v51;
                v52 = (uint64_t)v51 & 0xffff;
                if (v52 == 0xffff) break;
                if ((uint32_t)v52 > 4799) break;
                v53 = *(ptr_u *)(v42 + (v52 << 3) + 3120);
                if (v53 == NULL) break;
                v54 = v53->f0x8_16;
                v55 = v51 >> 16;
                v56 = v53->f0x48_16 != 0;
                if (v55 >= v54) break;
                if (((v54 != 0) | v56) == 0) break;
                v57 = (void *)v53->f0x0_64;
                if (v57 == NULL) break;
                v58 = v57 + (uint64_t)v55 * 52;
                if (*(uint64_u *)&local_c4[20] == v47) {
                    if (*(uint8_t *)(v58 + 44) != 2) {
                        if (local_d8 == 0) break;
                        v59 = *(uint16_u *)(local_e8 + (local_d8 << 3) - 4);
                        if ((int16_t)v59 < 0) break;
                        v60 = *(uint16_u *)(local_e8 + (local_d8 << 3) - 8);
                        if (v60 > 4799) break;
                        v61 = *(ptr_u *)(v42 + ((uint64_t)v60 << 3) + 3120);
                        if (v61 == NULL || v61->f0x18_16 <= v59) break;
                        v62 = (struct s_14076d330_35 *)(((int64_t)(int16_t)v59 << 5) + v61->f0x10_64);
                        v63 = v54;
                        v64 = 0;
                    } else {
                        v65 = local_d8;
                        if (v65 == 0) {
                            v66 = 0xffffffff;
                        } else {
                            v66 = *(uint32_u *)(local_e8 + (v65 << 3) - 8);
                        }
                        local_d0 = v66;
                        v62 = (struct s_14076d330_35 *)sub_1451b67d0(v42, v66, v51);
                        v64 = sub_1451b69f0(v42, local_d0, v51);
                        v63 = __clobbered_r9;
                    }
                } else {
                    v67 = *(uint16_u *)(v50 + 4);
                    if ((int16_t)v67 < 0) break;
                    if ((uint16_t)v51 > 4799) {
                        v62 = NULL;
                    } else {
                        v68 = *(ptr_u *)(v42 + ((uint64_t)(v51 & 0x1fff) << 3) + 3120);
                        if (v68 == NULL) {
                            v62 = NULL;
                        } else if (v68->f0x18_16 <= v67) {
                            v62 = NULL;
                        } else {
                            v62 = (struct s_14076d330_35 *)(((int64_t)(int16_t)v67 << 5) + v68->f0x10_64);
                        }
                    }
                    v69 = *(uint32_u *)(v50 + 8);
                    v70 = (uint64_t)v69 & 0xffff;
                    if (v70 == 0xffff) {
                        v63 = v54;
                        v64 = 0;
                    } else if ((uint32_t)v70 > 4799) {
                        v63 = v54;
                        v64 = 0;
                    } else {
                        v71 = *(ptr_u *)(v42 + (v70 << 3) + 3120);
                        if (v71 == NULL) {
                            v63 = v54;
                            v64 = 0;
                        } else {
                            v72 = v71->f0x8_16;
                            v73 = v69 >> 16;
                            v74 = v71->f0x48_16 != 0;
                            if (v73 >= v72) {
                                v63 = v72;
                                v64 = 0;
                            } else if (((v72 != 0) | v74) == 0) {
                                v63 = v72;
                                v64 = 0;
                            } else {
                                v63 = v72;
                                v64 = (uint64_t)v73 * 52 + v71->f0x0_64;
                            }
                        }
                    }
                }
                if (v62 == NULL) break;
                a1->f0x15f0_32 = a1->f0x15f0_32 + 1;
                *(uint32_u *)(v45 - 66) = 0x7f7fffff;
                *(uint128_t *)v48 = *(uint128_u *)v58;
                v75 = v58 + 12;
                v76 = (*(uint8_t *)v75 >> 3) & 2;
                v77 = (*(uint8_t *)v45 & 0xfd) | v76;
                *(uint8_t *)v45 = v77;
                v78 = (v77 & 0xfb) | ((*(uint8_t *)(v58 + 44) > 2) << 2);
                *(uint8_t *)v45 = v78;
                sub_1402ef680(&local_c8, *(uint8_t *)(v58 + 42));
                *(uint32_u *)(v45 - 6) = local_c8;
                v79 = v62->f0x14_32;
                if (((uint8_t)v79 & 0x20) == 0) {
                    v80 = v62->f0x1a_8;
                    v81 = v62->f0x1b_8;
                    if (v81 == 0) {
                        v82 = v62->f0x8_f32;
                        v83 = f32_fma(-0.5f, (float)(int32_t)(uint32_t)v80, 0.5f) * v82;
                    } else if (v80 == 0) {
                        v82 = v62->f0x8_f32;
                        v83 = v82 * f32_fma(-0.5f, (float)(int32_t)(uint32_t)v81, 0.5f);
                    } else {
                        v82 = v62->f0x8_f32;
                        v83 = (v82 + v62->f0xc_f32) * 0.5f;
                    }
                } else {
                    v82 = v62->f0x8_f32;
                    v83 = 0.0f * v82;
                }
                v84 = v45 - 38;
                *(float_u *)v84 = v83;
                *(float_u *)(v45 - 34) = v82;
                v85 = (void *)local_e0;
                *(uint8_t *)v45 = (v78 & 0xfe) | (((uint8_t)v79 >> 5) & 1);
                if ((v62->f0x14_8 & 0x20) != 0) {
                    v86 = 0.5f * v62->f0x8_f32;
                    a1 = (struct s_14076d330_0 *)local_f8;
                    *(float_u *)(v45 - 42) = v86;
                    *(float_u *)(v45 - 46) = v86;
                    v87 = v62->f0x1a_8;
                } else {
                    v88 = v62->f0x8_f32;
                    v89 = v62->f0x1b_8;
                    v90 = v62->f0x1a_8;
                    v87 = v90;
                    a1 = (struct s_14076d330_0 *)local_f8;
                    if (v89 != 0) {
                        if (v90 != 0) {
                            *(float_u *)(v45 - 46) = f32_fma(0.5f, v62->f0xc_f32, v88 * (float)(int32_t)(uint32_t)v90);
                            *(float_u *)(v45 - 42) = f32_fma(0.5f, v62->f0xc_f32, (float)(int32_t)(uint32_t)v89 * v62->f0x8_f32);
                            goto L_b43;
                        }
                        v91 = (float)(int32_t)(uint32_t)v89 * 0.5f * v88;
                        *(float_u *)(v45 - 42) = v91;
                        *(float_u *)(v45 - 46) = v91;
                        v87 = 0;
                        goto L_b46;
                    }
                    v92 = (float)(int32_t)(uint32_t)v90 * 0.5f * v88;
                    *(float_u *)(v45 - 42) = v92;
                    *(float_u *)(v45 - 46) = v92;
                }
                if (v87 == 0) goto L_b46;
            L_b43:
                if ((v62->f0x14_8 & 0x20) == 0) {
                    v93 = v62->f0x1b_8;
                    if (v93 == 0) {
                        v94 = 0.0f;
                        v95 = 0.0f;
                    } else {
                        v96 = (float)(int32_t)(uint32_t)v93 * v62->f0x8_f32;
                        v94 = (v96 + v62->f0xc_f32) * 0.5f;
                        v95 = v96;
                    }
                    v85 = (void *)local_e0;
                    a1 = (struct s_14076d330_0 *)local_f8;
                    *(float_u *)(v45 - 30) = f32_fma(v95, -0.5f, v94);
                } else {
                    v97 = 0.0f;
                    v98 = v62->f0x8_f32;
                    *(float_u *)(v45 - 30) = f32_fma(v98, -0.5f, v97);
                }
            L_b46:
                if (v62->f0x1b_8 == 0) {
                    v99 = v87;
                    if (local_cc > v99) {
                        v100 = *(uint32_u *)(v45 - 198);
                        *(uint32_u *)v84 = v100;
                        v83 = as_f32(v100);
                    }
                    v85 = (void *)local_e0;
                    v46 = v76 == 0 ? v99 : 0;
                    a1 = (struct s_14076d330_0 *)local_f8;
                } else {
                    v46 = 0;
                }
                v42 = *(ptr_u *)&local_c4[36];
                if (*(uint64_u *)&local_c4[12] != v47 && (*(uint8_t *)v75 & 4) != 0) {
                    v101 = *(uint64_u *)(v45 - 198);
                    *(uint64_u *)v84 = v101;
                    v82 = as_f32((uint32_t)(v101 >> 32));
                    v83 = as_f32((uint32_t)v101);
                }
                v102 = v85 + v49;
                if (*(uint16_u *)v102 == 0xffff) {
                    v103 = 0;
                } else {
                    v103 = (v63 & 0xffffffffffffff00) | *(uint8_t *)(v102 + 6);
                }
                if (v64 == 0) {
                    if (*(uint64_u *)&local_c4[12] == v47) {
                        v104 = 0;
                    } else {
                        v105 = *(uint64_u *)(v45 - 238);
                        v104 = v_shuffle32x4(v105, v105, 0, 1, 4, 4);
                    }
                } else {
                    v106 = v_fsub32x4(*(uint128_u *)v64, *(uint128_u *)v58);
                    v107 = v_shuffle32x4(v106, 0, 0, 1, 6, 3);
                    v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                    v110 = rsqrtps(v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)));
                    v111 = v_fmul32x4(v110, v106);
                    v112 = (uint128_t)as_u32(f32_fma(v82, (float)(int32_t)(int8_t)v103, v83));
                    v104 = v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v110), v107, u128(0x8000000080000000, 0x8000000080000000)), v111, 0, 0, 5, 4), v111, 2, 0, 4, 5));
                }
                local_98 = v104;
                sub_1451c3440(v48, &local_98, local_c4, v103);
                v47 = v47 + 1;
                if (*(uint64_u *)&local_c4[28] == v47) break;
                v45 = v45 + 160;
            }
            v41 = a1->f0x15f0_32;
            v37 = *(ptr_u *)&local_c4[4];
            v1 = (v47 & 0xffffffffffffff00) | local_f9;
        }
        if (v41 < 2) {
            return sub_14038b5b0(a1);
        }
        v113 = v41 - 1;
        v114 = *(int16_u *)(local_e8 + 280);
        sub_144ed2800(a1, (uint16_t)(v114 < v113 ? v114 : v113));
        v7 = VCALL(a1, 22)(a1, v37, local_ec);
        if ((uint8_t)v1 == 0) {
            return v7;
        }
        v115 = a1->f0x1684_32;
        if (v115 != -1) {
            v116 = (struct s_14076d330_40 *)local_f8;
            v117 = *(uint8_t *)((void *)v116 + (int64_t)v115 * 160 + 172);
            v116->f0x1680_8 = v117 > -1;
            v116->f0x1688_32 = v117;
        }
        v118 = (struct s_14076d330_41 *)local_f8;
        v119 = v118->f0x16f4_32;
        if (v119 != -1) {
            v120 = *(uint8_t *)((void *)v118 + (int64_t)v119 * 160 + 172);
            v118->f0x16f0_8 = v120 > -1;
            v118->f0x16f8_32 = v120;
        }
    }
    return v7;
}
