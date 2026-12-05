#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14005c700.h"
#include "unsorted/140001000.h"
#include "unsorted/140004330.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140005030.h"
#include "unsorted/140005a50.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140301860.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/1413c5a10.h"
#include "unsorted/142571370.h"
#include "unsorted/143a6b410.h"
#include "unsorted/144e9b6c0.h"
#include "unsorted/144e9c050.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144f048e0.h"
#include "unsorted/1451040e0.h"
#include "unsorted/14511f970.h"
#include "unsorted/1453bd150.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ef7690.h"

int32_t sub_14005c700(void *a1, struct s_14005c700_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14005c700_33 *v1;
    uint128_t v2, v16, v21, v22, v28, v31, v33, v37, v39, v40, v41, v46, v51, v52, v55, v62, v68, v69,
        v70, v89, v95;
    void *v3, *v23, *v57, *v58, *v75, *v80, *v92, *v97;
    struct s_14005c700_34 *v4;
    struct s_14005c700_35 *v5, *v8, *v11, *v18;
    uint32_t v6, v9, v14, v17, v19, v27, v48, v50, v59, v67, v78, v84, v90, v96;
    struct s_14005c700_36 *v7, *v12, *v13, *v30, *v53, *v64, *v77, *v79, *v88, *v94;
    bool v10, v49, v60;
    uint64_t v15, v24, v32, v34, v35, v45, v47, v54, v66, v74, v81, v82, v83, v91, v98;
    float v20, v25, v26, v29, v36, v38, v42, v43, v44, v61, v63, v71, v72, v73, v76;
    uint8_t v56, v65, v85;
    struct s_144e9fbf0_0 *v86, *v93;
    struct s_14005c700_41 *v87;
    struct s_14005c700_42 *v99;
    uint8_t local_15c[4];
    uint8_t local_158[24];
    uint8_t local_13c[20];
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14005c700_33 *)a6;
    if (v1->f0x10_8 != 0) {
        v2 = 0x3f000000;
    } else {
        v2 = 0x3f800000;
    }
    if (v1->f0x33_8 == 1) {
        if (v1->f0x31_8 != 0) {
            v2 = 0x3f000000;
        } else {
            v3 = *(ptr_u *)a4;
            if (v3 != NULL && *(int8_t *)(v3 + 42) <= -1) {
                v2 = 0x3f000000;
            }
        }
    }
    v4 = (struct s_14005c700_34 *)a5;
    v5 = (struct s_14005c700_35 *)v1->f0x0_64;
    if (v5 != NULL) {
        v6 = v5->f0x0_32;
        if (v6 != -1) {
            if (v5->f0x4_32 != 0xffff) {
                v7 = (struct s_14005c700_36 *)sub_144f0eb80(v6, v1->f0x18_32);
                *(ptr_u *)a3 = v7;
                if (v7 != NULL) {
                    v8 = (struct s_14005c700_35 *)v1->f0x0_64;
                    if (*(uint32_u *)(v7->f0xe0_64 + 24) == v8->f0x8_32) {
                        v9 = v8->f0x4_32;
                        if (v9 < v7->f0xc4_32) {
                            if ((uint8_t)sub_144e9cbc0(v1, (uint64_t)(v9 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v7->f0x98_64 + 16) + ((v9 / 372) << 4))) != 0) goto L_14005c76b;
                        }
                    }
                }
                v1->f0x0_64 = 0;
                *(uint64_u *)a3 = 0;
            }
        }
    }
L_14005c76b:
    v10 = v4 == NULL;
    if (!v10) {
        *(uint128_t *)v4 = *(uint128_t *)a2;
    }
    v11 = (struct s_14005c700_35 *)v1->f0x0_64;
    if (v11 != NULL) {
        v12 = *(ptr_u *)a3;
        if (((v12 == NULL) | ((v11->f0x4_32 == 0xffff) | (v11->f0x0_32 == -1))) != 1) goto L_b11;
    }
    if (v1->f0x10_8 == 1) {
        v13 = *(ptr_u *)a3;
        if (v13 != NULL) {
            v14 = v13->f0xc8_32;
            if (v14 != -1) {
                v15 = v14;
                goto L_b10;
            }
        }
    }
    local_f8 = a2->f0x0_64;
    v15 = sub_145104670(&local_f8);
    if ((uint32_t)v15 == -1) {
        return 4;
    }
L_b10:
    v12 = (struct s_14005c700_36 *)sub_144f0eb80((uint32_t)v15, v1->f0x18_32);
    *(ptr_u *)a3 = v12;
    if (v12 == NULL) {
        return 5;
    }
L_b11:
    v16 = *(uint128_t *)a2;
    *(uint128_t *)local_158 = v16;
    if ((v12->f0x10_8 & 4) != 0) {
        v17 = v12->f0xc8_32;
    } else {
        v17 = 0xffffffff;
    }
    v18 = (struct s_14005c700_35 *)v1->f0x0_64;
    if (v18 != NULL) {
        v19 = v18->f0x4_32;
        if (((v19 != 0xffff) & (v18->f0x0_32 != -1)) == 1) {
            v20 = a2->f0x8_f32;
            v21 = a2->f0x0_64;
            v22 = a2->f0x0_32;
            v23 = (void *)((uint64_t)(v19 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v12->f0x98_64 + 16) + ((v19 / 372) << 4)));
            local_68 = v_shuffle32x4(v_shuffle32x4(v21, (uint128_t)as_u32(v20 - v1->f0x8_f32), 0, 1, 4, 3), v22, 0, 1, 2, 4);
            local_78 = v_shuffle32x4(v_shuffle32x4(v21, (uint128_t)as_u32(v20 + as_f32((uint32_t)v2)), 0, 1, 4, 3), v22, 0, 1, 2, 4);
            v24 = ((int32_t (*)(FD_ANYARGS))sub_1453bd150)(v12, &local_78, &local_68, v23, local_158,   &v16);
            if ((uint8_t)v24 != 0) {
                v25 = *(float_u *)&local_158[8];
                v26 = a2->f0x8_f32 - v25;
                if (!(v26 > -1.5f)) {
                    v16 = (uint128_t)as_u32(v25);
                } else {
                    if (v1->f0x14_f32 + 0.5f > v26) {
                        v27 = *(uint32_u *)(v1->f0x0_64 + 4);
                        if (v10 || v1->f0x11_8 != 1) goto L_b20;
                        v4->f0x8_f32 = v25;
                        goto L_b20;
                    }
                    v16 = (uint128_t)as_u32(v25);
                }
            }
        }
    }
    v28 = v_shuffle32x4(v16, v2, -1, -1, 4, -1);
    if (v1->f0x28_8 != 1) {
        v29 = v1->f0xc_f32;
        v30 = *(ptr_u *)a3;
        v31 = *(uint128_t *)a2;
        if (v29 != 0.0f) {
            *(ptr_u *)&local_13c[12] = a3;
            *(ptr_u *)&local_158[16] = a4;
            *(ptr_u *)&local_128[24] = a1;
            local_c8 = v_fsub32x4(v31, v28);
            v32 = ((int32_t (*)(FD_ANYARGS))sub_1413c5a10)(v30, &local_c8, local_158, v29,   &v33);
            if ((uint32_t)v32 != 0xffff) {
                v34 = sub_144e9cbc0(a6, (uint64_t)((uint32_t)v32 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_13c[12] + 152) + 16) + (((uint32_t)v32 / 372) << 4)));
                v35 = a5;
                *(uint32_u *)local_15c = v34;
                if (v35 == 0 || *(uint8_t *)local_15c == 0) {
                    if (*(uint8_t *)local_15c == 0) {
                        v1 = (struct s_14005c700_33 *)a6;
                        *(uint32_u *)local_15c = 0;
                        v27 = 0xffff;
                        goto L_b106;
                    }
                } else {
                    *(uint128_t *)a5 = *(uint128_t *)local_158;
                }
                v27 = v32;
                v1 = (struct s_14005c700_33 *)a6;
                v36 = *(float_u *)&local_158[8] - a2->f0x8_f32;
                v37 = (uint128_t)as_u32(v36) ^ u128(0x8000000080000000, 0x8000000080000000);
                v38 = f32_max_x86(as_f32((uint32_t)v37), v36);
                if (!(v38 > 2.0f)) {
                    a3 = *(ptr_u *)&local_13c[12];
                    a4 = *(ptr_u *)&local_158[16];
                    a1 = *(ptr_u *)&local_128[24];
                    goto L_b20;
                }
                v33 = insert128(v37, as_u32(v38), 0, 32);
            } else {
                v1 = (struct s_14005c700_33 *)a6;
                *(uint32_u *)local_15c = 0;
                v27 = 0xffff;
            }
        L_b106:
            *(uint64_u *)local_13c = 0xffffffffffff;
            *(uint32_u *)&local_13c[8] = 0;
            local_d8 = v_fsub32x4(*(uint128_t *)a2, v_shuffle32x4(v33, (uint128_t)v1->f0x14_32, -1, -1, 4, -1));
            if ((uint8_t)sub_14005d3e0(&local_d8, local_13c, local_128, v17, v1) != 0) {
                if (*(uint8_t *)local_15c != 0) {
                    v39 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)a2);
                    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                    v43 = as_f32(rsqrtss(as_u32(v42)));
                    v44 = *(float_u *)&local_158[8] - a2->f0x8_f32;
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v44) ^ u128(0x8000000080000000, 0x8000000080000000))), v44) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v42), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42), 0, 32))))) goto L_b112;
                }
                v45 = sub_144f0eb80(*(uint32_u *)local_13c, *(uint32_u *)(a6 + 24));
                *(uint64_u *)*(uint64_u *)&local_13c[12] = v45;
                if (v45 == 0) {
                    return 5;
                }
                v27 = *(uint32_u *)&local_13c[4];
                if (a5 != 0) {
                    *(uint128_t *)a5 = *(uint128_t *)local_128;
                }
            }
        L_b112:
            a1 = *(ptr_u *)&local_128[24];
            a4 = *(ptr_u *)&local_158[16];
            a3 = *(ptr_u *)&local_13c[12];
            v1 = (struct s_14005c700_33 *)a6;
            if (v27 != 0xffff) goto L_b20;
            v31 = *(uint128_t *)a2;
            v30 = *(ptr_u *)a3;
        }
        v46 = v1->f0x8_32;
        local_e8 = v_fadd32x4(v31, v28);
        v47 = sub_144e9b6c0(v30, &local_e8, local_158, v46);
        if ((uint32_t)v47 == 0xffff) goto L_b66;
        if (v1->f0x2a_8 == 1) {
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a3 + 152) + 16) + (((uint32_t)v47 / 372) << 4)) + (uint64_t)((uint32_t)v47 % 372) * 44 + 25) & 4) != 0) {
                v27 = 0xffff;
                goto L_b20;
            }
        }
        if (v1->f0x2d_8 != 1) goto L_b66;
        v48 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a3 + 152) + 16) + (((uint32_t)v47 / 372) << 4)) + (uint64_t)((uint32_t)v47 % 372) * 44 + 40) & 0x3e;
        v49 = v48 == 0;
        v50 = v48;
    } else {
        v51 = v_fadd32x4(v28, *(uint128_u *)a2);
        v52 = v1->f0x8_32;
        v53 = *(ptr_u *)a3;
        *(uint32_u *)&local_158[16] = v17;
        local_88 = v51;
        v54 = ((int32_t (*)(FD_ANYARGS))sub_144e9b6c0)(v53, &local_88, local_158, v52,   &v55);
        if ((uint32_t)v54 == 0xffff) {
            v56 = 0;
            v27 = 0xffff;
        } else {
            v27 = v54;
            v57 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a3 + 152) + 16) + (((uint32_t)v54 / 372) << 4));
            v58 = v57 + (uint64_t)((uint32_t)v54 % 372) * 44;
            v59 = (uint8_t)sub_144e9cbc0(v1, v58) != 0 ? (uint32_t)v54 : 0xffff;
            if (*(int8_t *)(v58 + 8) < 0 && v1->f0x31_8 == 0) {
                v1->f0x32_8 = 1;
                v56 = 0;
                v27 = 0xffff;
            } else {
                v60 = v59 != 0xffff;
                v56 = v60;
                if (a5 == 0 || v59 == 0xffff) {
                    if (!v60) {
                        v27 = 0xffff;
                        goto L_b46;
                    }
                } else {
                    *(uint128_t *)a5 = *(uint128_t *)local_158;
                }
                v61 = *(float_u *)&local_158[8] - a2->f0x8_f32;
                v62 = (uint128_t)as_u32(v61) ^ u128(0x8000000080000000, 0x8000000080000000);
                v63 = f32_max_x86(as_f32((uint32_t)v62), v61);
                if (!(v63 > 2.0f)) goto L_b20;
                v55 = insert128(v62, as_u32(v63), 0, 32);
            }
        }
    L_b46:
        *(uint64_u *)local_13c = 0xffffffffffff;
        *(uint32_u *)&local_13c[8] = 0;
        if (v1->f0x29_8 == 1) {
            v64 = *(ptr_u *)a3;
            if ((v64->f0x10_8 & 4) != 0) {
                v65 = v1->f0x2a_8;
                local_98 = *(uint128_t *)a2;
                v66 = sub_143a6f300(v64, &local_98, local_13c, local_128, v65);
                goto L_b48;
            }
        }
        v67 = *(uint32_u *)&local_158[16];
        local_a8 = v_fsub32x4(*(uint128_t *)a2, v_shuffle32x4(v55, (uint128_t)v1->f0x14_32, -1, -1, 4, -1));
        v66 = sub_14005d3e0(&local_a8, local_13c, local_128, v67, v1);
    L_b48:
        if ((uint8_t)v66 != 0) {
            if (v56 != 0) {
                v68 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)a2);
                v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
                v72 = as_f32(rsqrtss(as_u32(v71)));
                v73 = *(float_u *)&local_158[8] - a2->f0x8_f32;
                if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v73) ^ u128(0x8000000080000000, 0x8000000080000000))), v73) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v71), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v72 * v72 * v71, -0.5f, 0.5f), v72, v72) * v71), 0, 32))))) goto L_b53;
            }
            v74 = sub_144f0eb80(*(uint32_u *)local_13c, v1->f0x18_32);
            *(uint64_u *)a3 = v74;
            if (v74 == 0) {
                return 5;
            }
            v27 = *(uint32_u *)&local_13c[4];
            v75 = (void *)a5;
            if (v75 != NULL) {
                *(uint128_t *)v75 = *(uint128_t *)local_128;
            }
        }
    L_b53:
        if (v27 != 0xffff) goto L_b20;
        v76 = v1->f0xc_f32;
        if (v76 == 0.0f) {
            v27 = 0xffff;
            goto L_b20;
        }
        v77 = *(ptr_u *)a3;
        local_b8 = v_fsub32x4(*(uint128_t *)a2, v28);
        v47 = sub_1413c5a10(v77, &local_b8, local_158, v76);
        if ((uint32_t)v47 == 0xffff || v1->f0x2a_8 == 0) goto L_b66;
        v78 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a3 + 152) + 16) + (((uint32_t)v47 / 372) << 4)) + (uint64_t)((uint32_t)v47 % 372) * 44 + 24) & 0x400;
        v49 = v78 == 0;
        v50 = v78;
    }
    v27 = v49 ? (uint32_t)v47 : 0xffff;
    if (a5 == 0) goto L_b20;
    if (v50 == 0) {
        *(uint128_t *)a5 = *(uint128_t *)local_158;
        v27 = v47;
        goto L_b20;
    L_b66:
        if (a5 != 0) {
            *(uint128_t *)a5 = *(uint128_t *)local_158;
            v27 = v47;
        } else {
            v27 = v47;
        }
    }
L_b20:
    v79 = *(ptr_u *)a3;
    if (v79 == NULL) {
        return 5;
    }
    if (v27 == 0xffff) {
        return 9;
    }
    v80 = *(ptr_u *)(*(uint64_u *)(v79->f0x98_64 + 16) + ((v27 / 372) << 4));
    v81 = (uint64_t)(v27 % 372) * 44 + (uint64_t)v80;
    *(uint64_u *)a4 = v81;
    if (v80 == NULL) {
        return 9;
    }
    if (*(int8_t *)(v81 + 9) < 0) {
        return 9;
    }
    v82 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v83 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v84 = *(uint32_u *)v83;
    if (((uint8_t)v84 & 1) != 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v85 = *(uint32_u *)v83;
        v82 = a5;
    } else {
        v85 = v84;
    }
    if ((v85 & 8) != 0) {
        return 0;
    }
    v86 = *(ptr_u *)a1;
    if (v86 == NULL) {
        return 0;
    }
    v87 = (struct s_14005c700_41 *)sub_144e9fbf0(v86, *(uint64_u *)a4, 0);
    if (v82 != 0) {
        for (;;) {
            if (v87 == NULL) {
                return 0;
            }
            if ((v87->f0x11_8 & 4) == 0) {
                return 0;
            }
            v88 = (struct s_14005c700_36 *)sub_145120140(*(uint32_u *)(*(uint64_u *)a1 + 0x168060));
            *(ptr_u *)a3 = v88;
            if (v88 == NULL) {
                return 9;
            }
            v89 = v1->f0x8_32;
            local_108 = v_fadd32x4(*(uint128_t *)a2, u128(0x3f800000, 0x0));
            v90 = (uint32_t)sub_144e9b6c0(v88, &local_108, local_158, v89);
            if (v90 == 0xffff) {
                return 9;
            }
            if (v1->f0x11_8 == 1) {
                *(uint32_u *)(a5 + 8) = *(uint32_u *)&local_158[8];
            }
            v91 = (uint64_t)(v90 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a3 + 152) + 16) + ((v90 / 372) << 4));
            *(uint64_u *)a4 = v91;
            v87 = (struct s_14005c700_41 *)sub_144e9fbf0(*(uint64_u *)a1, v91, 0);
            v92 = *(ptr_u *)a4;
            if (v92 == NULL || *(int8_t *)(v92 + 9) <= -1) {
                return 9;
            }
        }
    }
    do {
        if (v87 == NULL || (v87->f0x11_8 & 4) == 0) {
            return 0;
        }
        v93 = *(ptr_u *)a1;
        *(ptr_u *)&local_158[16] = a4;
        v94 = (struct s_14005c700_36 *)sub_145120140(*(uint32_u *)((uint64_t)v93 + 0x168060));
        *(ptr_u *)a3 = v94;
        if (v94 == NULL) {
            return 9;
        }
        v95 = v1->f0x8_32;
        local_108 = v_fadd32x4(u128(0x3f800000, 0x0), *(uint128_u *)a2);
        v96 = (uint32_t)sub_144e9b6c0(v94, &local_108, local_158, v95);
        if (v96 == 0xffff) {
            return 9;
        }
        v97 = *(ptr_u *)&local_158[16];
        v98 = (uint64_t)(v96 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a3 + 152) + 16) + ((v96 / 372) << 4));
        *(uint64_u *)v97 = v98;
        v87 = (struct s_14005c700_41 *)sub_144e9fbf0(*(uint64_u *)a1, v98, 0);
        v99 = *(ptr_u *)v97;
        if (v99 == NULL) {
            return 9;
        }
        a4 = *(ptr_u *)&local_158[16];
    } while ((int8_t)v99->f0x9_8 > -1);
    return 9;
}

int8_t sub_14005d3e0(struct s_14005d3e0_0 *a1, struct s_14005d3e0_1 *a2, struct s_14005f280_1 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14005d3e0_32 *v1;
    uint64_t v2, v10, v16, v21, v27, v35, v36, v42, v43, v45, v46, v65, v66, v68, v71;
    uint32_t v3, v12, v14, v15, v31, v32, v33, v37, v38, v67, v69, v70, v80, v83;
    float v4, v5, v6, v9, v11, v23, v24, v29, v30, v59, v60, v61, v75, v77;
    uint128_t v7, v8, v18, v19, v20, v22, v25, v26, v28, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v73, v74, v76;
    struct s_14005d3e0_33 *v13;
    uint8_t v17, v34, v64, v79, v81;
    void *v39, *v40, *v41, *v84, *v85, *v86;
    int32_t v44;
    struct s_14005d3e0_46 *v62;
    struct s_14005d3e0_35 *v63, *v78;
    struct s_14005d3e0_34 *v72;
    struct s_14005d3e0_36 *v82;
    uint8_t local_2e8[160];
    uint128_t local_248;
    uint128_t local_238;
    uint32_t local_228;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[256];

    v1 = (struct s_14005d3e0_32 *)a5;
    if (a4 != -1) {
        local_228 = a4;
        v2 = 1;
    } else {
        v3 = v1->f0x1c_32;
        local_1f8 = *(uint128_t *)a1;
        v2 = (uint32_t)sub_14005dbf0(&local_1f8, v3, &local_228);
    }
    v4 = v1->f0x1c_f32;
    v5 = v1->f0x8_f32;
    v6 = a1->f0x8_f32;
    v7 = a1->f0x0_64;
    v8 = (uint128_t)as_u32(f32_max_x86(v4, 4.0f));
    a2->f0x0_64 = 0xffffffffffff;
    a2->f0x8_32 = 0;
    v9 = v4 * v4;
    v10 = 0;
    v11 = 3.4028235e38f;
    for (;;) {
        v12 = *(uint32_u *)(local_2e8 + (v10 << 2) + 192);
        v13 = (struct s_14005d3e0_33 *)sub_144f0eb80(v12, v1->f0x18_32);
        if (v13 != NULL) {
            if ((v13->f0x10_8 & 4) != 0) {
                v14 = v13->f0xc4_32;
                if (v14 != 0) {
                    *(uint32_u *)&local_2e8[112] = v14;
                    *(uint32_u *)&local_2e8[124] = 0;
                    for (;;) {
                        v15 = *(uint32_u *)&local_2e8[124];
                        v16 = *(uint64_u *)(*(uint64_u *)(v13->f0x98_64 + 16) + ((v15 / 372) << 4)) + (uint64_t)(v15 % 372) * 44;
                        if (*(int8_t *)(v16 + 9) >= 0) {
                            v17 = *(uint8_t *)(v16 + 25) & 8;
                            *(uint64_u *)&local_2e8[104] = v16;
                            if (v17 == 0) {
                                v18 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                                v19 = v_fsub32x4(v7, v18);
                                v20 = v_ftosi_rtz32x4(v_fround_rup32x4(v19));
                                v21 = v_truncsats32to16x4(v20);
                                v22 = v_sitof32x4(v_sext16to32x4(v21));
                                if ((int16_t)((uint32_t)v20 - (as_f32((uint32_t)v22) > as_f32((uint32_t)v19))) < *(int16_u *)(*(uint64_u *)&local_2e8[104] + 14) && (int16_t)((uint16_t)(v_fcmp_olt32x4(v19, v22) >> 32) + (uint16_t)(v21 >> 16)) < *(int16_u *)(*(uint64_u *)&local_2e8[104] + 18) && (v23 = v6 - v5, v24 = f32_round_ceil(v23), (int16_t)(f32_to_i32_trunc(v24) - (v24 > v23)) < *(int16_u *)(*(uint64_u *)&local_2e8[104] + 22))) {
                                    v25 = v_fadd32x4(v7, v18);
                                    v26 = v_ftosi_rtz32x4(v_fround_rup32x4(v25));
                                    v27 = v_truncsats32to16x4(v26);
                                    v28 = v_sitof32x4(v_sext16to32x4(v27));
                                    if (*(int16_u *)(*(uint64_u *)&local_2e8[104] + 12) < (int16_t)((as_f32((uint32_t)v25) > as_f32((uint32_t)v28)) + (uint32_t)v26)) {
                                        if (*(int16_u *)(*(uint64_u *)&local_2e8[104] + 16) < (int16_t)((uint16_t)(v27 >> 16) - (uint16_t)(v_fcmp_olt32x4(v28, v25) >> 32))) {
                                            v29 = v6 + v5;
                                            v30 = f32_round_ceil(v29);
                                            if (*(int16_u *)(*(uint64_u *)&local_2e8[104] + 20) < (int16_t)((v29 > v30) + f32_to_i32_trunc(v30))) {
                                                if ((uint8_t)sub_144e9cbc0(v1, *(uint64_u *)&local_2e8[104]) != 0) {
                                                    v31 = *(uint32_u *)(*(uint64_u *)&local_2e8[104] + 4);
                                                    *(uint64_u *)&local_2e8[128] = v31;
                                                    v32 = v31 & 0xf;
                                                    *(uint64_u *)&local_2e8[136] = v32;
                                                    if (v32 != 0) {
                                                        v33 = (*(uint32_u *)&local_2e8[128] >> 4) & 0xfffff;
                                                        v34 = v13->f0x10_8 & 1;
                                                        *(uint64_u *)&local_2e8[112] = *(uint64_u *)(v13->f0x80_64 + 16);
                                                        if (v34 != 0) {
                                                            *(uint64_u *)&local_2e8[152] = *(uint64_u *)(v13->f0x70_64 + 16);
                                                            *(uint64_u *)&local_2e8[144] = (uint32_t)*(uint64_u *)&local_2e8[136] << 4;
                                                            v35 = 0;
                                                            do {
                                                                v36 = (uint64_t)local_2e8 + v35 + 256;
                                                                v37 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_2e8[112] + (v33 >> 13 << 4)) + ((uint64_t)(v33 & 0x1fff) << 1));
                                                                v38 = ((v37 >> 1) * 0xc00d) >> 26;
                                                                v39 = *(ptr_u *)(*(uint64_u *)&local_2e8[152] + (v38 << 4));
                                                                if (v39 == NULL) {
                                                                    *(uint128_t *)v36 = *(uint128_t *)(v13->f0x78_64 + (v37 << 4));
                                                                } else {
                                                                    v40 = v39 + (uint64_t)(v37 + v38 * 0xfffff556) * 6;
                                                                    *(uint128_t *)v36 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v40, *(uint16_u *)(v40 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), u128(0x3780000037800000, 0x3780000037800000)), *(uint128_t *)((void *)v13 + 96), *(uint128_u *)v13->f0xe0_64);
                                                                }
                                                                v35 = v35 + 16;
                                                                v33 = v33 + 1;
                                                            } while (*(uint64_u *)&local_2e8[144] != v35);
                                                        } else {
                                                            v41 = (void *)v13->f0x78_64;
                                                            v42 = (uint32_t)*(uint64_u *)&local_2e8[136] << 4;
                                                            v43 = 0;
                                                            do {
                                                                *(uint128_t *)(local_2e8 + v43 + 256) = *(uint128_t *)(v41 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_2e8[112] + (v33 >> 13 << 4)) + ((uint64_t)(v33 & 0x1fff) << 1)) << 4));
                                                                v43 = v43 + 16;
                                                                v33 = v33 + 1;
                                                            } while (v42 != v43);
                                                        }
                                                        v44 = *(uint64_u *)&local_2e8[136] - 1;
                                                        v45 = (uint64_t)local_1e8;
                                                        v46 = 0;
                                                        do {
                                                            v47 = *(uint128_t *)a1;
                                                            v48 = *(uint128_t *)(local_2e8 + ((int64_t)v44 << 4) + 256);
                                                            v49 = v_fsub32x4(*(uint128_t *)v45, v48);
                                                            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                                                            v51 = v_shuffle32x4(v_fmul32x4(v49, v_fsub32x4(v47, v48)), 0, 0, 1, 2, 7);
                                                            v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                                            v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                                            v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                                            v55 = rcpps(v54);
                                                            v56 = v_fmuladd32x4(v49, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v54) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48);
                                                            v57 = v_fsub32x4(v56, v47);
                                                            v58 = v_fmul32x4(v57, v57);
                                                            v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
                                                            if (!(v9 > v59)) goto continue_b44;
                                                            v60 = as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2));
                                                            v61 = f32_max_x86(as_f32(as_u32(v60) ^ 0x80000000), v60) + v59;
                                                            if (v11 > v61) {
                                                                a2->f0x0_32 = v12;
                                                                v62 = *(ptr_u *)&local_2e8[104];
                                                                v63 = (struct s_14005d3e0_35 *)v13->f0x98_64;
                                                                v64 = v62->f0x24_8;
                                                                v65 = v63->f0x18_64;
                                                                *(uint64_u *)&local_2e8[112] = v63->f0x10_64;
                                                                *(uint64_u *)&local_2e8[128] = v65;
                                                                a2->f0x4_32 = (uint32_t)(((uint64_t)v62 - *(uint64_u *)(*(uint64_u *)&local_2e8[112] + ((uint32_t)v64 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(*(uint64_u *)&local_2e8[128] + ((uint64_t)v64 << 2));
                                                                *(uint128_t *)a3 = v56;
                                                                *(uint64_u *)&local_2e8[128] = v62->f0x4_32;
                                                                v11 = v61;
                                                            }
                                                        continue_b44:
                                                            v66 = v46 + 1;
                                                            v44 = v46;
                                                            v45 = v45 + 16;
                                                            v46 = v66;
                                                        } while (v46 < ((uint32_t)*(uint64_u *)&local_2e8[128] & 0xf));
                                                        *(uint32_u *)&local_2e8[112] = v13->f0xc4_32;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v67 = *(uint32_u *)&local_2e8[124] + 1;
                        *(uint32_u *)&local_2e8[124] = v67;
                        if (v67 >= *(uint32_u *)&local_2e8[112]) break;
                    }
                }
            } else {
                if (v1->f0x2a_8 != 0 || v1->f0x2c_8 != 0 || v1->f0x30_8 != 0 || v1->f0x2d_8 != 0 || v1->f0x34_32 != -1) {
                    v68 = (uint64_t)sub_145ef7690;
                } else {
                    v68 = 0;
                }
                v69 = (uint32_t)v1->f0x2b_8 << 17;
                v70 = v1->f0x32_8 != 0 ? (uint32_t)128 : 0x40000;
                v71 = v1->f0x20_64;
                local_238 = *(uint128_t *)a1;
                *(uint128_u *)&local_2e8[88] = 0;
                v72 = (struct s_14005d3e0_34 *)sub_14005df20(v13, &local_238, v8, &local_248, v68, 0, v70 | v69, 0, 0, v71, v1, __unset(stack_60), __unset(stack_68));
                if (v72 != NULL) {
                    v73 = v_fsub32x4(local_248, *(uint128_u *)a1);
                    v74 = v_fmul32x4(v73, v73);
                    v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
                    if (v9 > v75) {
                        v76 = v_shuffle64x2(v73, v73, 1, 2);
                        v77 = f32_max_x86(as_f32((uint32_t)(v76 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v76)) + v75;
                        if (v11 > v77) {
                            a2->f0x0_32 = v12;
                            v78 = (struct s_14005d3e0_35 *)v13->f0x98_64;
                            v79 = v72->f0x24_8;
                            a2->f0x4_32 = (uint32_t)(((uint64_t)v72 - *(uint64_u *)(v78->f0x10_64 + ((uint32_t)v79 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v78->f0x18_64 + ((uint64_t)v79 << 2));
                            *(uint128_t *)a3 = local_248;
                            v11 = v77;
                        }
                    }
                }
            }
        }
        v10 = v10 + 1;
        if (v10 != v2) continue;
        v80 = a2->f0x0_32;
        v81 = (v80 != -1) & (a2->f0x4_32 != 0xffff);
        if (v81 == 1) {
            v82 = (struct s_14005d3e0_36 *)sub_144f0eb80(v80, v1->f0x18_32);
            v83 = a2->f0x4_32;
            v84 = *(ptr_u *)(*(uint64_u *)(v82->f0x98_64 + 16) + ((v83 / 372) << 4));
            local_208 = *(uint128_t *)a1;
            v85 = v84 + (uint64_t)(v83 % 372) * 44;
            v86 = v85 + 4;
            if ((uint8_t)sub_144f0dea0(v82, &local_208, *(uint32_u *)v86, 0.0f) != 0) {
                *(uint128_t *)a3 = *(uint128_t *)a1;
                sub_14005f280(v82, a3, *(uint32_u *)v86, *(uint32_u *)(v85 + 36));
            }
        }
        return v81;
    }
}

int32_t sub_14005dbf0(void *a1, float a2, struct s_14005dbf0_2 *a3)
{
    v256_t v1;
    uint128_t v2, v3, v4;
    uint32_t v5, v6;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (*(int32_u *)&g_147649b08 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147649b08);
        if (*(uint32_u *)&g_147649b08 == -1) {
            v1 = *(v256_t *)&g_14615e5e0;
            *(v256_t *)&g_147649ac0 = *(v256_t *)&g_14615e5c0;
            *(v256_t *)&g_147649ae0 = v1;
            *(uint64_u *)&g_147649b00 = 0x3f350481bf350481;
            sub_1455db934(&g_147649b08);
        }
    }
    v2 = *(uint64_u *)a1;
    v3 = (uint128_t)as_u32(a2);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_48 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649ac0, v2);
    v5 = (uint32_t)sub_145104670(&local_48);
    a3->f0x0_32 = v5;
    local_58 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649ac8, v2);
    v6 = (uint32_t)sub_145104670(&local_58);
    if (v5 != v6) {
        a3->f0x4_32 = v6;
        v7 = 2;
    } else {
        v7 = 1;
    }
    local_68 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649ad0, v2);
    v8 = sub_145104670(&local_68);
    v9 = (uint32_t)v7;
    v10 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a3 + (v10 << 2)) != (uint32_t)v8) goto continue_14005ddfd;
        if ((uint32_t)v7 != (uint32_t)v10) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)((void *)a3 + (v9 << 2)) = v8;
        v9 = v7;
        break;
    continue_14005ddfd:
        v10 = v10 + 1;
        if (v9 == v10) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)((void *)a3 + (v9 << 2)) = v8;
            v9 = v7;
            break;
        }
    }
    local_78 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649ad8, v2);
    v11 = sub_145104670(&local_78);
    v12 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a3 + (v12 << 2)) != (uint32_t)v11) goto continue_14005de16;
        if ((uint32_t)v7 != (uint32_t)v12) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)((void *)a3 + (v9 << 2)) = v11;
        v9 = v7;
        break;
    continue_14005de16:
        v12 = v12 + 1;
        if (v9 == v12) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)((void *)a3 + (v9 << 2)) = v11;
            v9 = v7;
            break;
        }
    }
    local_88 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649ae0, v2);
    v13 = sub_145104670(&local_88);
    v14 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a3 + (v14 << 2)) != (uint32_t)v13) goto continue_14005de2f;
        if ((uint32_t)v7 != (uint32_t)v14) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)((void *)a3 + (v9 << 2)) = v13;
        v9 = v7;
        break;
    continue_14005de2f:
        v14 = v14 + 1;
        if (v9 == v14) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)((void *)a3 + (v9 << 2)) = v13;
            v9 = v7;
            break;
        }
    }
    local_98 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649ae8, v2);
    v15 = sub_145104670(&local_98);
    v16 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a3 + (v16 << 2)) != (uint32_t)v15) goto continue_14005de48;
        if ((uint32_t)v7 != (uint32_t)v16) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)((void *)a3 + (v9 << 2)) = v15;
        v9 = v7;
        break;
    continue_14005de48:
        v16 = v16 + 1;
        if (v9 == v16) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)((void *)a3 + (v9 << 2)) = v15;
            v9 = v7;
            break;
        }
    }
    local_a8 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649af0, v2);
    v17 = sub_145104670(&local_a8);
    v18 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a3 + (v18 << 2)) != (uint32_t)v17) goto continue_14005de61;
        if ((uint32_t)v7 != (uint32_t)v18) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)((void *)a3 + (v9 << 2)) = v17;
        v9 = v7;
        break;
    continue_14005de61:
        v18 = v18 + 1;
        if (v9 == v18) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)((void *)a3 + (v9 << 2)) = v17;
            v9 = v7;
            break;
        }
    }
    local_b8 = v_fmuladd32x4(v4, (uint128_t)*(uint64_u *)&g_147649af8, v2);
    v19 = sub_145104670(&local_b8);
    v20 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a3 + (v20 << 2)) != (uint32_t)v19) goto continue_14005de7a;
        if ((uint32_t)v7 != (uint32_t)v20) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)((void *)a3 + (v9 << 2)) = v19;
        v9 = v7;
        break;
    continue_14005de7a:
        v20 = v20 + 1;
        if (v9 == v20) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)((void *)a3 + (v9 << 2)) = v19;
            v9 = v7;
            break;
        }
    }
    local_c8 = v_fmuladd32x4((uint128_t)*(uint64_u *)&g_147649b00, v4, v2);
    v21 = sub_145104670(&local_c8);
    v22 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)a3 + (v22 << 2)) != (uint32_t)v21) goto continue_14005de93;
        if ((uint32_t)v7 != (uint32_t)v22) break;
        *(uint32_u *)((void *)a3 + (v9 << 2)) = v21;
        return (uint64_t)((uint32_t)v7 + 1);
    continue_14005de93:
        v22 = v22 + 1;
        if (v9 == v22) {
            *(uint32_u *)((void *)a3 + (v9 << 2)) = v21;
            return (uint64_t)((uint32_t)v7 + 1);
        }
    }
    return v7;
}

void *sub_14005df20(struct s_14005df20_0 *a1, struct s_14005df20_1 *a2, float a3, struct s_144e9fea0_2 *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    uint128_t v1, v2, v4, v6, v9, v10, v12, v14, v16, v37, v38, v48, v49, v50, v52;
    void *v3, *v27, *v33, *v36, *v39, *v41, *v42, *v46, *v47;
    float v5, v7, v8, v11, v13;
    int32_t v15, v17;
    uint64_t v18, v19, v20, v22, v23, v25;
    uint32_t v21, v24, v26, v28, v29, v30, v31, v32, v35, v40, v43, v44, v45, v51;
    uint16_t v34;
    uint8_t local_628[12];
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint8_t local_5e8[1440];

    *(uint64_u *)&local_5e8[336] = 65;
    v1 = (uint128_t)as_u32(a3);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (void *)a10;
    *(v256_u *)&local_5e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_5e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_5e8[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_5e8[1392] = 0x7f7fffff;
    *(uint64_u *)&local_5e8[1400] = 0xffff0000ffff;
    *(uint64_u *)&local_5e8[1432] = 0;
    *(uint8_t *)&local_5e8[1424] = 0;
    *(uint128_t *)&local_5e8[1408] = 0;
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_f32;
    v6 = v_shuffle32x4(v4, v4, 0, 0, 5, 5);
    v7 = v5 - a3;
    v8 = v5 + a3;
    v9 = v_fsub32x4(v6, v2);
    v10 = v_fadd32x4(v6, v2);
    v11 = f32_max_x86(v7 + -1.0f, -32767.0f);
    *(uint128_t *)&local_5e8[16] = v_shuffle32x4(v_shuffle32x4(v9, v9, 0, 2, 6, 4), (uint128_t)as_u32(v7), 0, 1, 4, 3);
    *(uint128_t *)&local_5e8[32] = v_shuffle32x4(v_shuffle32x4(v10, v10, 1, 3, 6, 5), (uint128_t)as_u32(v8), 0, 1, 4, 3);
    v12 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 5, 2, 7), u128(0x3f800000bf800000, 0x3f800000bf800000));
    v13 = f32_min_x86(v8 + 1.0f, 32767.0f);
    v14 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x46fffe00c6fffe00, 0x46fffe00c6fffe00), v12), v_fcmp_olt32x4(v12, u128(0x46fffe00c6fffe00, 0x46fffe00c6fffe00)), 0, 5, 2, 7), v12, u128(0x46fffe00c6fffe00, 0x46fffe00c6fffe00));
    *(uint64_u *)&local_5e8[16] = v_shuffle32x4(v14, v14, 0, 2, 6, 7);
    *(float_u *)&local_5e8[24] = v11;
    *(uint64_u *)&local_5e8[32] = v_shuffle32x4(v14, v14, 1, 3, 6, 7);
    *(float_u *)&local_5e8[40] = v13;
    if (v3 != NULL) {
        *(uint128_t *)local_5e8 = *(uint128_t *)v3;
    }
    v15 = f32_to_i32_trunc(f32_round_ceil(v11));
    v16 = v_ftosi_rtz32x4(v_fround_rup32x4(v14));
    v17 = f32_to_i32_trunc(f32_round_ceil(v13));
    v18 = v_truncsats32to16x4(v16);
    *(uint16_u *)&local_628[8] = v15;
    *(uint64_u *)local_628 = v18;
    *(uint16_u *)&local_628[10] = v17;
    if (as_f32((uint32_t)v_sitof32x4(v16)) > as_f32((uint32_t)v14)) {
        *(uint16_u *)local_628 = (uint32_t)v16 - 1;
    }
    if ((float)(int32_t)(int16_t)(uint16_t)(v18 >> 32) > as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2))) {
        *(uint16_u *)&local_628[4] = (uint16_t)(v18 >> 32) - 1;
    }
    if ((float)(int32_t)(int16_t)v15 > v11) {
        *(uint16_u *)&local_628[8] = v15 - 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v18 >> 16)) {
        *(uint16_u *)&local_628[2] = (uint16_t)(v18 >> 16) + 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v14, v14, 3, 3, 7, 7)) > (float)(int32_t)(int16_t)(uint16_t)(v18 >> 48)) {
        *(uint16_u *)&local_628[6] = (uint16_t)(v18 >> 48) + 1;
    }
    v19 = a11;
    v20 = a9;
    v21 = a8;
    if (v13 > (float)(int32_t)(int16_t)v17) {
        *(uint16_u *)&local_628[10] = v17 + 1;
    }
    v22 = a13;
    v23 = a12;
    v24 = a7;
    v25 = a5;
    *(uint128_t *)&local_5e8[48] = *(uint128_t *)a2;
    *(uint32_u *)&local_5e8[1392] = 0x7f7fffff;
    *(float_u *)&local_5e8[1396] = a3 * a3;
    *(uint32_u *)&local_5e8[1400] = 0xffff;
    *(uint32_u *)&local_5e8[1408] = 0;
    *(uint32_u *)&local_5e8[1412] = v21;
    *(uint64_u *)&local_5e8[1416] = v20;
    *(uint64_u *)&local_5e8[1432] = v19;
    if ((a1->f0x10_8 & 4) != 0 || a1->f0xc8_32 + 6 < 5) {
        sub_14005f8f0(a1, local_628, v25, v24, local_5e8, v23, v22);
    } else {
        sub_144e9c050(a1, local_628, a1->f0xa0_64, v25, v24, local_5e8, v23, v22);
    }
    v26 = *(uint32_u *)&local_5e8[1400];
    if (v26 == 0xffff) {
        v27 = NULL;
    } else {
        v27 = (void *)((uint64_t)(v26 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + ((v26 / 372) << 4)));
        if (a6 != 0) {
            sub_144e9fea0(a1, v27, a4);
        } else {
            v28 = *(uint32_u *)(v27 + 4);
            v29 = *(uint32_u *)&local_5e8[1408];
            v30 = (v28 >> 4) & 0xfffff;
            v31 = v29 + v30;
            v32 = (v29 + 1) % (v28 & 0xf);
            v33 = *(ptr_u *)(a1->f0x80_64 + 16);
            v34 = *(uint16_u *)(*(uint64_u *)(v33 + (v31 >> 13 << 4)) + ((uint64_t)(v31 & 0x1fff) << 1));
            if ((a1->f0x10_8 & 1) == 0) {
                v35 = v30 + v32;
                v36 = (void *)a1->f0x78_64;
                v37 = *(uint128_t *)(v36 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v33 + (v35 >> 13 << 4)) + ((uint64_t)(v35 & 0x1fff) << 1)) << 4));
                v38 = *(uint128_t *)(v36 + ((uint32_t)v34 << 4));
            } else {
                v39 = *(ptr_u *)(a1->f0x70_64 + 16);
                v40 = (((uint32_t)v34 >> 1) * 0xc00d) >> 26;
                v41 = *(ptr_u *)(v39 + (v40 << 4));
                if (v41 == NULL) {
                    v38 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v34 << 4));
                } else {
                    v42 = v41 + (uint64_t)(v34 + v40 * 0xfffff556) * 6;
                    v38 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v42, *(uint16_u *)(v42 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
                }
                v43 = v30 + v32;
                v44 = *(uint16_u *)(*(uint64_u *)(v33 + (v43 >> 13 << 4)) + ((uint64_t)(v43 & 0x1fff) << 1));
                v45 = ((v44 >> 1) * 0xc00d) >> 26;
                v46 = *(ptr_u *)(v39 + (v45 << 4));
                if (v46 == NULL) {
                    v37 = *(uint128_t *)(a1->f0x78_64 + (v44 << 4));
                } else {
                    v47 = v46 + (uint64_t)(v44 + v45 * 0xfffff556) * 6;
                    v37 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v47, *(uint16_u *)(v47 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
                }
            }
            v48 = v_fsub32x4(v37, v38);
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > 1e-6f)) {
                v51 = 0;
            } else {
                v52 = *(uint128_t *)a2;
                local_5f8 = v48;
                local_618 = v52;
                local_608 = v38;
                v51 = (uint32_t)sub_144e9cad0(&local_608, &local_5f8, &local_618);
            }
            *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v51, (uint128_t)v51, 0, 0, 0, 0), v48, v38);
        }
    }
    return v27;
}

void sub_14005e520(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v8, v9, v31, v46, v86, v88, v91, v103, v117, v144, v229, v243, v244, v246,
        v247, v248;
    void *v2, *v7, *v11, *v12, *v13, *v22, *v29, *v37, *v38, *v39, *v49, *v56, *v57, *v59, *v60, *v72,
        *v73, *v77, *v78, *v87, *v89, *v90, *v104, *v105, *v106, *v110, *v118, *v119, *v130, *v131, *v132,
        *v136, *v137, *v145, *v146, *v147, *v158, *v159, *v163, *v164, *v171, *v172, *v183, *v184, *v188,
        *v196, *v197, *v198, *v206, *v207, *v208, *v216, *v217, *v218, *v219, *v230, *v231, *v233, *v242,
        *v245, *v249, *v250, *v251, *v252, *v254, *v263, *v264, *v265, *v272;
    int64_t v3, v21, v30, v32, v33, v34, v35, v48, v58;
    uint128_t v10, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v36, v40, v41, v42,
        v43, v44, v45, v47, v50, v51, v52, v53, v54, v55, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v74, v75, v76, v79, v80, v81, v82, v83, v84, v85, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v107, v108, v109, v111, v112, v113, v114, v115, v116, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v133, v134, v135, v138, v139, v140, v141, v142, v143,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v160, v161, v162, v165, v166, v167,
        v168, v169, v170, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v185, v186, v187,
        v189, v190, v191, v192, v193, v194, v195, v199, v200, v201, v202, v203, v204, v205, v209, v210,
        v211, v212, v213, v214, v215, v220, v221, v222, v223, v224, v225, v226, v227, v228, v232, v234,
        v235, v236, v237, v238, v239, v240, v241, v253, v255, v256, v257, v258, v259, v260, v261, v262,
        v266, v267, v268, v269, v270, v271;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > (int64_t)v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = *(uint128_t *)a4;
                            v11 = a1 + (v9 << 4);
                            v12 = *(ptr_u *)(v11 + 8);
                            v13 = *(ptr_u *)(v11 + 16);
                            v14 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v13, *(uint128_u *)(v13 + 16)), v10);
                            v15 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v12, *(uint128_u *)(v12 + 16)), v10);
                            v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                            v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v8 = (v9 << 1) + 2;
                            } else {
                                v8 = (v9 << 1) + 1;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if ((int64_t)v8 >= v3) {
                        for (;;) {
                            v20 = *(uint128_t *)a4;
                            v21 = (int64_t)(v8 - 1) >> 1;
                            v22 = *(ptr_u *)(a1 + (v21 << 3));
                            v23 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v7, *(uint128_u *)(v7 + 16)), v20);
                            v24 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v22, *(uint128_u *)(v22 + 16)), v20);
                            v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v22;
                            if (v21 < v3) {
                                v8 = v21;
                                break;
                            }
                            v8 = v21;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v29 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v30 = (uint64_t)a2 - (uint64_t)a1;
                    v31 = v30 >> 3;
                    v32 = v31 - 1;
                    v33 = v32 >> 1;
                    if (v33 < 1) {
                        v34 = 0;
                    } else {
                        v35 = 0;
                        do {
                            v36 = *(uint128_t *)a4;
                            v37 = a1 + (v35 << 4);
                            v38 = *(ptr_u *)(v37 + 8);
                            v39 = *(ptr_u *)(v37 + 16);
                            v40 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v39, *(uint128_u *)(v39 + 16)), v36);
                            v41 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v38, *(uint128_u *)(v38 + 16)), v36);
                            v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                            v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                            v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                            if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v34 = (v35 << 1) + 2;
                            } else {
                                v34 = (v35 << 1) + 1;
                            }
                            *(uint64_u *)(a1 + (v35 << 3)) = *(uint64_u *)(a1 + (v34 << 3));
                            v35 = v34;
                        } while (v35 < v33);
                    }
                    if (((uint8_t)v30 & 8) == 0 && v34 == v33) {
                        *(uint64_u *)(a1 + (v33 << 3)) = *(uint64_u *)(a1 + (v31 << 3) - 8);
                        v34 = v32;
                    }
                    if (v34 < 1) goto continue_b108;
                    for (;;) {
                        v46 = v34 - 1;
                        v47 = *(uint128_t *)a4;
                        v48 = v46 >> 1;
                        v49 = *(ptr_u *)(a1 + (v48 << 3));
                        v50 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v29, *(uint128_u *)(v29 + 16)), v47);
                        v51 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v49, *(uint128_u *)(v49 + 16)), v47);
                        v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v54 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        *(ptr_u *)(a1 + (v34 << 3)) = v49;
                        if (v46 <= 1) {
                            v34 = 0;
                            break;
                        }
                        v34 = v48;
                    }
                continue_b108:
                    *(ptr_u *)(a1 + (v34 << 3)) = v29;
                    if (v30 <= 8) {
                        return;
                    }
                }
            }
            v56 = a2 - 8;
            v57 = a1 + (v3 << 3);
            v58 = (int64_t)((uint64_t)v56 - (uint64_t)a1) >> 3;
            if (v58 < 41) {
                v59 = *(ptr_u *)v57;
                v60 = *(ptr_u *)a1;
                v61 = *(uint128_t *)a4;
                v62 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v59, *(uint128_u *)(v59 + 16)), v61);
                v63 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v60, *(uint128_u *)(v60 + 16)), v61);
                v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                v65 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v68, v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v57 = v60;
                    *(ptr_u *)a1 = v59;
                    v59 = *(ptr_u *)v57;
                    v61 = *(uint128_t *)a4;
                    v69 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v59, *(uint128_u *)(v59 + 16)), v61);
                    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    v68 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                }
                v72 = *(ptr_u *)v56;
                v73 = v72 + 16;
                v74 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v72, *(uint128_u *)v73), v61);
                v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)), v68) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v77 = v57;
                } else {
                    *(ptr_u *)v56 = v59;
                    *(ptr_u *)v57 = v72;
                    v78 = *(ptr_u *)a1;
                    v79 = *(uint128_t *)a4;
                    v80 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v72, *(uint128_u *)v73), v79);
                    v81 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v78, *(uint128_u *)(v78 + 16)), v79);
                    v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v77 = v57;
                    } else {
                        *(ptr_u *)v57 = v78;
                        *(ptr_u *)a1 = v72;
                        v77 = v57;
                    }
                }
            } else {
                v86 = v58 + 1;
                v87 = *(ptr_u *)a1;
                v88 = v86 & 0xfffffffffffffff8;
                v89 = a1 + v88;
                v90 = *(ptr_u *)v89;
                v91 = v86 >> 3;
                v92 = *(uint128_t *)a4;
                v93 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v90, *(uint128_u *)(v90 + 16)), v92);
                v94 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v87, *(uint128_u *)(v87 + 16)), v92);
                v95 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                v96 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v99, v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v89 = v87;
                    *(ptr_u *)a1 = v90;
                    v90 = *(ptr_u *)v89;
                    v92 = *(uint128_t *)a4;
                    v100 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v90, *(uint128_u *)(v90 + 16)), v92);
                    v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    v99 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                }
                v103 = v91 << 4;
                v104 = a1 + v103;
                v105 = *(ptr_u *)v104;
                v106 = v105 + 16;
                v107 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v105, *(uint128_u *)v106), v92);
                v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)), v99) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v104 = v90;
                    *(ptr_u *)v89 = v105;
                    v110 = *(ptr_u *)a1;
                    v92 = *(uint128_t *)a4;
                    v111 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v105, *(uint128_u *)v106), v92);
                    v112 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v110, *(uint128_u *)(v110 + 16)), v92);
                    v113 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        *(ptr_u *)v89 = v110;
                        *(ptr_u *)a1 = v105;
                        v92 = *(uint128_t *)a4;
                    }
                }
                v117 = -v91;
                v118 = *(ptr_u *)(v57 - v88);
                v119 = *(ptr_u *)v57;
                v120 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v119, *(uint128_u *)(v119 + 16)), v92);
                v121 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v118, *(uint128_u *)(v118 + 16)), v92);
                v122 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                v123 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                v124 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v126, v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v57 = v118;
                    *(ptr_u *)(v57 + (v117 << 3)) = v119;
                    v119 = *(ptr_u *)v57;
                    v92 = *(uint128_t *)a4;
                    v127 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v119, *(uint128_u *)(v119 + 16)), v92);
                    v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
                    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                    v126 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                }
                v130 = v57 + v88;
                v131 = *(ptr_u *)v130;
                v132 = v131 + 16;
                v133 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v131, *(uint128_u *)v132), v92);
                v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7)), v126) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v130 = v119;
                    *(ptr_u *)v57 = v131;
                    v136 = v57 + (v117 << 3);
                    v137 = *(ptr_u *)v136;
                    v92 = *(uint128_t *)a4;
                    v138 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v131, *(uint128_u *)v132), v92);
                    v139 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v137, *(uint128_u *)(v137 + 16)), v92);
                    v140 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                    v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                    v142 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        *(ptr_u *)v57 = v137;
                        *(ptr_u *)v136 = v131;
                        v92 = *(uint128_t *)a4;
                    }
                }
                v144 = -(v91 << 1);
                v145 = *(ptr_u *)(v56 - v103);
                v146 = v56 + (v117 << 3);
                v147 = *(ptr_u *)v146;
                v148 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v147, *(uint128_u *)(v147 + 16)), v92);
                v149 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v145, *(uint128_u *)(v145 + 16)), v92);
                v150 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
                v151 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
                v152 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                v153 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                v154 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v154, v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v146 = v145;
                    *(ptr_u *)(v56 + (v144 << 3)) = v147;
                    v147 = *(ptr_u *)v146;
                    v92 = *(uint128_t *)a4;
                    v155 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v147, *(uint128_u *)(v147 + 16)), v92);
                    v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
                    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                    v154 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                }
                v158 = *(ptr_u *)v56;
                v159 = v158 + 16;
                v160 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v158, *(uint128_u *)v159), v92);
                v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)), v154) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v56 = v147;
                    *(ptr_u *)v146 = v158;
                    v163 = v56 + (v144 << 3);
                    v164 = *(ptr_u *)v163;
                    v92 = *(uint128_t *)a4;
                    v165 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v158, *(uint128_u *)v159), v92);
                    v166 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v164, *(uint128_u *)(v164 + 16)), v92);
                    v167 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                    v169 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                    v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        *(ptr_u *)v146 = v164;
                        *(ptr_u *)v163 = v158;
                        v92 = *(uint128_t *)a4;
                    }
                }
                v171 = *(ptr_u *)v89;
                v172 = *(ptr_u *)v57;
                v173 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v172, *(uint128_u *)(v172 + 16)), v92);
                v174 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v171, *(uint128_u *)(v171 + 16)), v92);
                v175 = v_shuffle32x4(v_fmul32x4(v173, v173), 0, 0, 1, 2, 7);
                v176 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
                v177 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                v178 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                v179 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v179, v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(ptr_u *)v57 = v171;
                    *(ptr_u *)v89 = v172;
                    v172 = *(ptr_u *)v57;
                    v92 = *(uint128_t *)a4;
                    v180 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v172, *(uint128_u *)(v172 + 16)), v92);
                    v181 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
                    v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                    v179 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                }
                v183 = *(ptr_u *)v146;
                v184 = v183 + 16;
                v185 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v183, *(uint128_u *)v184), v92);
                v186 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
                v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7)), v179) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v77 = v57;
                } else {
                    *(ptr_u *)v146 = v172;
                    *(ptr_u *)v57 = v183;
                    v188 = *(ptr_u *)v89;
                    v189 = *(uint128_t *)a4;
                    v190 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v183, *(uint128_u *)v184), v189);
                    v191 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v188, *(uint128_u *)(v188 + 16)), v189);
                    v192 = v_shuffle32x4(v_fmul32x4(v190, v190), 0, 0, 1, 2, 7);
                    v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                    v194 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
                    v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v77 = v57;
                    } else {
                        *(ptr_u *)v57 = v188;
                        *(ptr_u *)v89 = v183;
                        v77 = v57;
                    }
                }
            }
            while ((uint64_t)v77 > (uint64_t)a1) {
                v196 = v77 - 8;
                v197 = *(ptr_u *)v196;
                v198 = *(ptr_u *)v77;
                v199 = *(uint128_t *)a4;
                v200 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v197, *(uint128_u *)(v197 + 16)), v199);
                v201 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v198, *(uint128_u *)(v198 + 16)), v199);
                v202 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                v203 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
                v204 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                v205 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                if ((v_fcmp_one32x4(v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                v77 = v196;
            }
            v206 = v57 + 8;
            while ((uint64_t)v206 < (uint64_t)a2) {
                v207 = *(ptr_u *)v77;
                v208 = *(ptr_u *)v206;
                v209 = *(uint128_t *)a4;
                v210 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v208, *(uint128_u *)(v208 + 16)), v209);
                v211 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v207, *(uint128_u *)(v207 + 16)), v209);
                v212 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
                v213 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
                v214 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                v215 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                if ((v_fcmp_one32x4(v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                v206 = v206 + 8;
            }
            v216 = v206;
            v217 = v77;
            for (;;) {
                if ((uint64_t)v206 < (uint64_t)a2) {
                    v218 = *(ptr_u *)v206;
                    v219 = *(ptr_u *)v77;
                    v220 = *(uint128_t *)a4;
                    v221 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v219, *(uint128_u *)(v219 + 16)), v220);
                    v222 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v218, *(uint128_u *)(v218 + 16)), v220);
                    v223 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
                    v224 = v_shuffle32x4(v_fmul32x4(v222, v222), 0, 0, 1, 2, 7);
                    v225 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                    v226 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                    v227 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                    v228 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v227, v228) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        if ((v_fcmp_olt32x4(v228, v227) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b42;
                        if (v206 != v216) {
                            v229 = *(uint64_u *)v216;
                            *(ptr_u *)v216 = v218;
                            *(uint64_u *)v206 = v229;
                        }
                        v216 = v216 + 8;
                    }
                    v206 = v206 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v217 <= (uint64_t)a1) {
                    v230 = v217;
                } else {
                    do {
                        v231 = *(ptr_u *)v77;
                        v232 = *(uint128_t *)a4;
                        v230 = v217 - 8;
                        v233 = *(ptr_u *)v230;
                        v234 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v231, *(uint128_u *)(v231 + 16)), v232);
                        v235 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v233, *(uint128_u *)(v233 + 16)), v232);
                        v236 = v_shuffle32x4(v_fmul32x4(v234, v234), 0, 0, 1, 2, 7);
                        v237 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
                        v238 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                        v239 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                        v240 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
                        v241 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                        if ((v_fcmp_olt32x4(v241, v240) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            if ((v_fcmp_olt32x4(v240, v241) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v230 = v217;
                                goto L_b52;
                            }
                            v242 = v77 - 8;
                            if (v217 == v77) {
                                v77 = v242;
                            } else {
                                v243 = *(uint64_u *)v242;
                                *(ptr_u *)v242 = v233;
                                *(uint64_u *)v230 = v243;
                                v77 = v242;
                            }
                        }
                        v217 = v230;
                    } while ((uint64_t)v217 > (uint64_t)a1);
                }
            L_b52:
                if (v206 == a2 && v230 == a1) break;
                if (v230 == a1) {
                    v244 = *(uint64_u *)v77;
                    if (v216 != v206) {
                        *(uint64_u *)v77 = *(uint64_u *)v216;
                        *(uint64_u *)v216 = v244;
                        v244 = *(uint64_u *)v77;
                    }
                    *(uint64_u *)v77 = *(uint64_u *)v206;
                    *(uint64_u *)v206 = v244;
                    v206 = v206 + 8;
                    v77 = v77 + 8;
                    v216 = v216 + 8;
                    v217 = v230;
                } else {
                    v217 = v230 - 8;
                    if (v206 == a2) {
                        v245 = v77 - 8;
                        v246 = *(uint64_u *)v245;
                        if (v230 != v77) {
                            v247 = *(uint64_u *)v217;
                            *(uint64_u *)v217 = v246;
                            *(uint64_u *)v245 = v247;
                            v246 = v247;
                        }
                        v216 = v216 - 8;
                        *(uint64_u *)v245 = *(uint64_u *)v216;
                        *(uint64_u *)v216 = v246;
                        v77 = v245;
                    } else {
                        v248 = *(uint64_u *)v206;
                        *(uint64_u *)v206 = *(uint64_u *)v217;
                        *(uint64_u *)v217 = v248;
                        v206 = v206 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v77 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v216)) {
                sub_14005e520(v216, a2, a3, a4);
                v2 = v77;
                a2 = v77;
                v216 = a1;
            } else {
                sub_14005e520(a1, v77, a3, a4);
                v2 = a2;
                a1 = v216;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v216;
    }
    if (a1 == a2) {
        return;
    }
    v249 = a1 + 8;
    if (v249 == a2) {
        return;
    }
    v250 = a1;
    do {
        v251 = *(ptr_u *)(v250 + 8);
        v252 = *(ptr_u *)a1;
        v253 = *(uint128_t *)v251;
        v254 = v251 + 16;
        v255 = *(uint128_t *)v254;
        v256 = *(uint128_t *)a4;
        v257 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v253, v255), v256);
        v258 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v252, *(uint128_u *)(v252 + 16)), v256);
        v259 = v_shuffle32x4(v_fmul32x4(v257, v257), 0, 0, 1, 2, 7);
        v260 = v_shuffle32x4(v_fmul32x4(v258, v258), 0, 0, 1, 2, 7);
        v261 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
        v262 = v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v263 = v249;
            for (;;) {
                v264 = v263 - 8;
                v265 = *(ptr_u *)v264;
                v266 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v253, v255), v256);
                v267 = v_shuffle32x4(v_fmul32x4(v266, v266), 0, 0, 1, 2, 7);
                v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
                v269 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)v265, *(uint128_u *)(v265 + 16)), v256);
                v270 = v_shuffle32x4(v_fmul32x4(v269, v269), 0, 0, 1, 2, 7);
                v271 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                *(ptr_u *)v263 = v265;
                v263 = v264;
                v253 = *(uint128_t *)v251;
                v255 = *(uint128_t *)v254;
                v256 = *(uint128_t *)a4;
            }
        } else {
            sub_140301860(a1, v249, v250 + 16);
            v263 = a1;
        }
        *(ptr_u *)v263 = v251;
        v272 = v249 + 8;
        v250 = v249;
        v249 = v272;
    } while (v249 != a2);
    return;
}

void sub_14005f280(struct s_14005f280_0 *a1, struct s_14005f280_1 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v3, v7, v8, v10, v11, v12, v13, v14, v15;
    uint16_t v2;
    uint32_t v4;
    void *v5, *v6;
    float v9;

    v1 = *(uint128_t *)sub_144ea0c70(a4);
    v2 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + ((a3 >> 13) & 0x7f0)) + ((uint64_t)((a3 >> 4) & 0x1fff) << 1));
    if ((a1->f0x10_8 & 1) == 0) {
        v3 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v2 << 4));
    } else {
        v4 = (((uint32_t)v2 >> 1) * 0xc00d) >> 26;
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v4 << 4));
        if (v5 == NULL) {
            v3 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v2 << 4));
        } else {
            v6 = v5 + (uint64_t)(v2 + v4 * 0xfffff556) * 6;
            v3 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v6, *(uint16_u *)(v6 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
        }
    }
    v7 = v_shuffle32x4(v_fmul32x4(v1, u128(0xbf800000, 0x0)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (!(f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) > 1e-6f)) {
        a2->f0x8_32 = (uint32_t)(v3 >> 64);
    } else {
        v10 = *(uint128_t *)a2;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v1), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = (uint128_t)as_u32((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) / v9);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), u128(0x800000003f800000, 0x8000000080000000), v10);
    }
    return;
}

int32_t sub_14005f3d0(struct s_14005f3d0_0 *a1, struct s_14005f3d0_1 *a2, struct s_14005f3d0_2 *a3, uint64_t a4)
{
    float v1, v2, v4, v5, v6, v7, v24;
    uint32_t v3, v15, v17, v18, v19, v20, v21, v22, v23, v25, v27, v29, v30, v33, v42, v43, v46, v57;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v16, v37, v48, v49, v51, v53;
    uint64_t v26, v31, v35, v36, v38, v40, v41, v47, v50, v52;
    void *v28, *v39, *v44, *v45, *v55, *v56;
    struct s_14005f3d0_33 *v32;
    uint8_t v34;
    struct s_14005f3d0_36 *v54;
    uint8_t local_278[128];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[64];
    uint8_t local_178[224];

    v1 = a2->f0x8_f32;
    v2 = a3->f0x8_f32;
    *(uint64_u *)&local_278[104] = a4;
    v3 = a1->f0xc4_32;
    v4 = f32_min_x86(v1, v2) + -1.0f;
    v5 = f32_max_x86(v2, v1) + 1.0f;
    v6 = f32_round_ceil(v4);
    v7 = f32_round_ceil(v5);
    if (v3 == 0) {
        *(uint32_u *)&local_278[40] = 0xffff;
    } else {
        v8 = a2->f0x0_64;
        v9 = a3->f0x0_64;
        *(ptr_u *)&local_278[96] = a3;
        *(ptr_u *)&local_278[88] = a2;
        *(uint32_u *)&local_278[40] = 0xffff;
        v10 = v_fadd32x4(v_fmax_x86_32x4(v9, v8), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = v_ftosi_rtz32x4(v_fround_rup32x4(v10));
        v12 = v_fadd32x4(v_fmin_x86_32x4(v8, v9), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v13 = v_ftosi_rtz32x4(v_fround_rup32x4(v12));
        v14 = v_fcmp_olt32x4(v12, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v13))));
        v15 = movemask64x2(v_shuffle32x4(v14, v14, 0, 0, 5, 5));
        v16 = v_fcmp_olt32x4(v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v11))), v10);
        v17 = movemask64x2(v_shuffle32x4(v16, v16, 0, 0, 5, 5));
        v18 = 0;
        v19 = (uint16_t)(v13 >> 32) - (uint32_t)((uint8_t)v15 >> 1);
        v20 = f32_to_i32_trunc(v6) - (v6 > v4);
        v21 = (uint32_t)v11 + (v17 & 1);
        v22 = (uint16_t)(v11 >> 32) + (uint32_t)((uint8_t)v17 >> 1);
        v23 = (v5 > v7) + f32_to_i32_trunc(v7);
        v24 = -3.4028235e38f;
        v25 = v3;
        do {
            v26 = *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + ((v18 / 372) << 4)) + (uint64_t)(v18 % 372) * 44;
            v27 = *(uint32_u *)(v26 + 8);
            if ((int16_t)v27 < 0 || ((v27 & 0x10000) | (*(uint32_u *)(v26 + 24) & 0x800)) != 0 || (int16_t)((uint32_t)v13 - (v15 & 1)) >= *(int16_u *)(v26 + 14) || (int16_t)v19 >= *(int16_u *)(v26 + 18) || (int16_t)v20 >= *(int16_u *)(v26 + 22) || *(int16_u *)(v26 + 12) >= (int16_t)v21 || *(int16_u *)(v26 + 16) >= (int16_t)v22 || *(int16_u *)(v26 + 20) >= (int16_t)v23) goto continue_b5;
            v28 = (void *)(v26 + 4);
            v29 = *(uint32_u *)v28;
            v30 = v29 & 0xf;
            *(uint64_u *)&local_278[64] = v30;
            if (v30 == 0) {
                *(uint128_t *)local_1c8 = *(uint128_t *)&local_1c8[48];
            } else {
                *(uint32_u *)&local_278[52] = v19;
                v31 = a1->f0x78_64;
                v32 = (struct s_14005f3d0_33 *)a1->f0x80_64;
                *(uint64_u *)&local_278[72] = v29;
                *(uint32_u *)&local_278[44] = v22;
                *(uint32_u *)&local_278[56] = v20;
                *(uint32_u *)&local_278[60] = v23;
                *(uint32_u *)&local_278[48] = v21;
                v33 = (v29 >> 4) & 0xfffff;
                v34 = a1->f0x10_8 & 1;
                *(uint64_u *)&local_278[80] = v31;
                *(uint64_u *)&local_278[112] = v32->f0x10_64;
                if (v34 == 0) {
                    v35 = (uint32_t)*(uint64_u *)&local_278[64] << 4;
                    v36 = 0;
                    do {
                        *(uint128_t *)(local_278 + v36 + 224) = *(uint128_t *)(*(uint64_u *)&local_278[80] + ((uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_278[112] + (v33 >> 13 << 4)) + ((uint64_t)(v33 & 0x1fff) << 1)) << 4));
                        v36 = v36 + 16;
                        v33 = v33 + 1;
                    } while (v35 != v36);
                } else {
                    v37 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96));
                    v38 = (uint32_t)*(uint64_u *)&local_278[64] << 4;
                    v39 = *(ptr_u *)(a1->f0x70_64 + 16);
                    *(uint64_u *)&local_278[120] = a1->f0xe0_64;
                    v40 = 0;
                    do {
                        v41 = (uint64_t)local_278 + v40 + 224;
                        v42 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_278[112] + (v33 >> 13 << 4)) + ((uint64_t)(v33 & 0x1fff) << 1));
                        v43 = ((v42 >> 1) * 0xc00d) >> 26;
                        v44 = *(ptr_u *)(v39 + (v43 << 4));
                        if (v44 == NULL) {
                            *(uint128_t *)v41 = *(uint128_t *)(*(uint64_u *)&local_278[80] + (v42 << 4));
                        } else {
                            v45 = v44 + (uint64_t)(v42 + v43 * 0xfffff556) * 6;
                            *(uint128_t *)v41 = v_fmuladd32x4(v37, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v45, *(uint16_u *)(v45 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)*(uint64_u *)&local_278[120]);
                        }
                        v40 = v40 + 16;
                        v33 = v33 + 1;
                    } while (v38 != v40);
                }
                v46 = *(uint32_u *)&local_278[64];
                *(uint128_t *)local_1c8 = *(uint128_t *)&local_1c8[48];
                if (v46 >= 3) {
                    v47 = (uint64_t)local_178;
                    v48 = *(uint128_t *)*(uint64_u *)&local_278[96];
                    v49 = *(uint128_t *)*(uint64_u *)&local_278[88];
                    v50 = 2;
                    do {
                        v51 = *(uint128_t *)(v47 - 16);
                        *(uint128_t *)&local_1c8[16] = *(uint128_t *)v47;
                        *(uint128_t *)&local_1c8[32] = v51;
                        local_1f8 = v48;
                        local_1e8 = v49;
                        if ((uint8_t)sub_144e9bd40(&local_1e8, &local_1f8, local_1c8, &local_1d8) == 0) {
                            v52 = *(uint64_u *)&local_278[72];
                        } else if (!(*(float_u *)(*(uint64_u *)&local_278[104] + 8) > v24)) {
                            v52 = *(uint64_u *)&local_278[72];
                        } else {
                            v53 = local_1d8;
                            v54 = *(ptr_u *)&local_278[104];
                            v55 = *(ptr_u *)&local_278[96];
                            v56 = *(ptr_u *)&local_278[88];
                            *(uint32_u *)&local_278[40] = v18;
                            *(uint128_t *)v54 = v53;
                            v52 = *(uint32_u *)v28;
                            v48 = *(uint128_t *)v55;
                            v49 = *(uint128_t *)v56;
                            v24 = v54->f0x8_f32;
                        }
                        v50 = v50 + 1;
                        *(uint64_u *)&local_278[72] = v52;
                        v47 = v47 + 16;
                    } while (v50 < ((uint32_t)v52 & 0xf));
                    v25 = a1->f0xc4_32;
                }
                v19 = *(uint32_u *)&local_278[52];
                v20 = *(uint32_u *)&local_278[56];
                v21 = *(uint32_u *)&local_278[48];
                v22 = *(uint32_u *)&local_278[44];
                v23 = *(uint32_u *)&local_278[60];
            }
        continue_b5:
            v57 = v18 + 1;
            v18 = v57;
        } while (v18 < v25);
    }
    return *(uint32_u *)&local_278[40];
}

void sub_14005f8f0(struct s_14005f8f0_0 *a1, struct s_14005f8f0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142573630_1 *v1;
    uint32_t v2, v3, v8, v10, v13, v15, v20, v21, v24, v25, v31, v33, v34, v43, v44, v59;
    void *v4, *v5, *v6, *v7, *v12, *v16, *v17, *v32, *v35, *v37;
    uint64_t v9, v11, v29, v30, v53, v55, v56;
    uint16_t v14;
    uint128_t v18, v19, v26, v27, v36, v38, v39, v40, v41, v42, v45, v46, v47, v48, v49, v50, v51;
    struct s_14005f8f0_36 *v22;
    struct s_14005f8f0_37 *v23;
    float v28, v52;
    struct s_14005f8f0_39 *v54;
    struct s_14005f8f0_40 *v57;
    uint8_t v58;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a6 != 0) {
        return;
    }
    if (a1->f0xc4_32 == 0) {
        return;
    }
    v1 = (struct s_142573630_1 *)a7;
    local_160 = a5 + 80;
    v2 = 0;
    v3 = a4;
    do {
        v4 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + ((v2 / 372) << 4)) + (uint64_t)(v2 % 372) * 44);
        if (*(int8_t *)(v4 + 9) < 0) goto continue_b46;
        v5 = v4 + 25;
        if ((*(uint8_t *)v5 & 8) != 0) goto continue_b46;
        v6 = v4 + 12;
        if (*(int16_u *)v6 >= (int16_t)a2->f0x2_16) goto continue_b46;
        if (*(int16_u *)(v4 + 16) >= (int16_t)a2->f0x6_16) goto continue_b46;
        if (*(int16_u *)(v4 + 20) >= (int16_t)a2->f0xa_16) goto continue_b46;
        if ((int16_t)a2->f0x0_16 >= *(int16_u *)(v4 + 14)) goto continue_b46;
        if ((int16_t)a2->f0x4_16 >= *(int16_u *)(v4 + 18)) goto continue_b46;
        if ((int16_t)a2->f0x8_16 >= *(int16_u *)(v4 + 22)) goto continue_b46;
        if (v1 != NULL) {
            if ((uint8_t)sub_142573630(v6, v1) != 0) goto continue_b46;
        }
        if (a3 != 0) {
            if ((uint8_t)((fn_t)a3)(a1, v4, *(uint64_u *)(a5 + 1432))   == 0) goto continue_b46;
        }
        v7 = v4 + 4;
        v8 = *(uint32_u *)v7;
        local_168 = 0;
        local_138 = a3;
        if (((uint8_t)v8 & 0xf) == 0) {
            v9 = 0;
        } else {
            v10 = v8;
            v11 = 0;
            v12 = (void *)local_160;
            do {
                v13 = ((v10 >> 4) & 0xfffff) + (uint32_t)v11;
                v14 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + (v13 >> 13 << 4)) + ((uint64_t)(v13 & 0x1fff) << 1));
                if ((a1->f0x10_8 & 1) != 0) {
                    v15 = (((uint32_t)v14 >> 1) * 0xc00d) >> 26;
                    v16 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v15 << 4));
                    if (v16 != NULL) {
                        v17 = v16 + (uint64_t)(v14 + v15 * 0xfffff556) * 6;
                        v18 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v17, *(uint16_u *)(v17 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))));
                        *(uint128_t *)v12 = v18;
                        v19 = v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 96));
                        *(uint128_t *)v12 = v19;
                        *(uint128_t *)v12 = v_fadd32x4(v19, *(uint128_u *)a1->f0xe0_64);
                        goto continue_14005fb91;
                    }
                }
                *(uint128_t *)v12 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v14 << 4));
            continue_14005fb91:
                v20 = *(uint32_u *)v7;
                v11 = v11 + 1;
                v21 = v20 & 0xf;
                v10 = v20;
                v12 = v12 + 16;
            } while (v11 < v21);
            if (v21 == 0) {
                v9 = 0;
            } else {
                v22 = (struct s_14005f8f0_36 *)a5;
                v23 = (struct s_14005f8f0_37 *)local_160;
                local_140 = 0;
                local_168 = 0;
                local_14c = v3;
                v24 = v22->f0x34_32;
                v25 = v22->f0x30_32;
                v26 = *(uint128_t *)v22;
                v27 = *(uint128_t *)&v22->f0x30_32;
                v28 = v22->f0x574_f32;
                v29 = v22->f0x588_64;
                local_164 = v22->f0x584_32;
                local_130 = v29;
                v30 = v20;
                v31 = v21 - 1;
                do {
                    local_148 = v30;
                    v32 = (void *)local_160;
                    v33 = v23->f0x0_32;
                    v34 = v23->f0x4_32;
                    local_158 = (uint64_t)v23;
                    v35 = v32 + ((uint64_t)v31 << 4);
                    v36 = sub_144e9caa0(v25, v24, v33, v34, *(uint32_u *)v35, *(uint32_u *)(v35 + 4));
                    v37 = (void *)local_158;
                    v38 = *(uint128_t *)v35;
                    v39 = *(uint128_t *)v37;
                    local_168 = local_168 + 1 - !(as_f32((uint32_t)v36) >= 0.0f);
                    v40 = v_fsub32x4(v39, v38);
                    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > 0.0f)) {
                        v43 = 0;
                    } else {
                        local_f8 = v40;
                        local_118 = v27;
                        local_108 = v38;
                        v43 = (uint32_t)sub_144e9cad0(&local_108, &local_f8, &local_118);
                        v37 = (void *)local_158;
                    }
                    v44 = local_14c;
                    v45 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0), v40, v38);
                    v46 = v_fsub32x4(v45, v27);
                    v47 = v_shuffle32x4(v_fmul32x4(v26, v46), 0, 0, 1, 2, 7);
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    if (-0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)))) {
                        v46 = v_fadd32x4(v46, v46);
                    }
                    v30 = local_148;
                    if ((int8_t)v44 <= -1) {
                        v49 = v_shuffle64x2(v46, v46, 1, 2);
                        v46 = v_shuffle32x4(v46, insert128(v49, as_u32(as_f32((uint32_t)v49) + as_f32((uint32_t)v49)), 0, 32), 0, 1, 4, 3);
                    }
                    if ((v44 >> 17) & 1 && (*(uint8_t *)v5 & 4) != 0) {
                        v46 = v_fmul32x4(v46, u128(0x3fc000003fc00000, 0x3fc000003fc00000));
                    }
                    v50 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
                    if (!(v28 > v52)) goto continue_b38;
                    if (!(*(float_u *)(a5 + 1392) > v52)) goto continue_b38;
                    if (local_164 != 0) {
                        local_128 = v45;
                        v53 = sub_1425735b0(&local_128, local_164, local_130);
                        v37 = (void *)local_158;
                        if ((uint8_t)v53 == 0) goto continue_b38;
                    }
                    v54 = (struct s_14005f8f0_39 *)a5;
                    v54->f0x570_f32 = v52;
                    v54->f0x578_32 = v2;
                    v54->f0x580_32 = v31;
                    v30 = *(uint32_u *)v7;
                continue_b38:
                    v55 = local_140;
                    v56 = v55 + 1;
                    v9 = (uint32_t)v30 & 0xf;
                    local_140 = v56;
                    v31 = v55;
                    v23 = v37 + 16;
                } while (v56 < v9);
                v3 = v44;
            }
        }
        v57 = (struct s_14005f8f0_40 *)a5;
        a3 = local_138;
        v1 = (struct s_142573630_1 *)a7;
        if (v57->f0x578_32 != v2) goto continue_b46;
        if (local_168 != (uint32_t)v9) {
            v58 = 0;
        } else {
            v57->f0x570_f32 = -1.0f + v57->f0x570_f32;
            v58 = 1;
        }
        v57->f0x590_8 = v58;
    continue_b46:
        v59 = v2 + 1;
        v2 = v59;
    } while (v2 < a1->f0xc4_32);
    return;
}
