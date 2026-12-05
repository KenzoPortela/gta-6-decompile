#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14079d0a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140084350.h"
#include "unsorted/140090e10.h"
#include "unsorted/140096250.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14025f410.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14038bda0.h"
#include "unsorted/14038cf50.h"
#include "unsorted/14040ca90.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/1404d5640.h"
#include "unsorted/140744ef0.h"
#include "unsorted/1409ac430.h"
#include "unsorted/140d29130.h"
#include "unsorted/141950e10.h"
#include "unsorted/14294f370.h"
#include "unsorted/142b869e0.h"
#include "unsorted/144a68fc0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0a60.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144edc640.h"
#include "unsorted/144edc6b0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144fe3370.h"
#include "unsorted/1451ec740.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14079d0a0(struct s_14079d0a0_0 *a1, void *a2, uint128_t a3, void *a4)
{
    void *v1, *v37, *v77;
    uint128_t v2, v3, v6, v8, v11, v13, v14, v15, v16, v21, v22, v34, v38, v53, v78, v79, v80;
    struct s_14079d0a0_33 *v4;
    uint8_t v5, v10, v25, v44, v45, v49, v62, v63;
    float v7, v12, v18, v20, v23, v48, v50, v52, v54, v55, v56, v57, v60, v81, v82, v83;
    uint64_t v9, v43, v65, v73, v75;
    uint32_t v17, v26, v27, v28, v29, v30, v31, v32, v35, v36, v39, v40, v41, v42, v47, v58, v64, v74;
    struct s_14079d0a0_34 *v19;
    struct s_14079d0a0_35 *v24, *v33;
    struct s_14079d0a0_37 *v46;
    bool v51, v84;
    struct s_14079d0a0_38 *v59;
    struct s_14079d0a0_39 *v61;
    struct s_14079d0a0_40 *v66;
    struct s_14079d0a0_41 *v67;
    struct s_14079d0a0_42 *v68;
    struct s_14079d0a0_43 *v69;
    struct s_14079d0a0_44 *v70;
    struct s_14079d0a0_45 *v71;
    struct s_14079d0a0_46 *v72;
    struct s_14079d0a0_47 *v76;
    uint32_t local_1e0;
    uint8_t local_1dc[4];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];

    v1 = (void *)a1 + 112;
    local_188 = *(uint128_t *)v1;
    sub_144dc3790(&local_188, &local_148);
    v2 = local_148;
    v3 = v_fsub32x4(v2, *(uint128_u *)a2);
    v4 = (struct s_14079d0a0_33 *)sub_144eb3780(a1->f0x9c_32);
    v5 = a1->f0xfa_8;
    if (v4 != NULL) {
        if (((v5 == 1) | ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v5) - 5) < 2)) != 0) {
            if (v4->f0x41_8 != 0) {
                v6 = 0;
                goto L_b4;
            }
        }
    }
    v7 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
    v6 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) + -50.0f));
L_b4:
    v8 = v_shuffle32x4(v3, v6, 0, 1, 4, 3);
    sub_144da3570(local_138);
    v9 = sub_144da3550(*(uint64_u *)&local_138[8]);
    v10 = (uint8_t)sub_1451ed070();
    if (((uint8_t)v9 | v10) == 0) {
        ((void (*)(FD_ANYARGS))sub_141951100)(1, 1, 0,   &v11);
    } else {
        v11 = 0x4a742400;
    }
    v12 = *(float_u *)&g_147f0e08c;
    v13 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_141951100)(1, *(uint8_t *)&g_14a1519f1, 0,   &v16);
    v17 = a1->f0x9c_32;
    v18 = f32_max_x86(*(float_u *)&g_147f0e07c, as_f32((uint32_t)v16));
    v19 = (struct s_14079d0a0_34 *)sub_144f855e0(v17);
    v20 = v19->f0x2c_f32;
    v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < v20), (uint128_t)as_u32(v18 * v20 / v12), (uint128_t)as_u32(v18));
    if ((v19->f0x10_32 & 0x28080) != 0) {
        ((void (*)(FD_ANYARGS))sub_141951100)(1, 0, 1,   &v22);
        v23 = f32_max_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v21));
        if (v23 * v23 > as_f32((uint32_t)v15)) {
            return 0;
        }
    }
    v24 = *(ptr_u *)&g_14abbe8c8;
    v25 = v19->f0x14_32;
    v26 = ((uint64_t)a1 - v24->f0x0_64) / v24->f0x8_32;
    v27 = *(uint32_u *)&g_147f4aca8;
    if (v27 != 0) {
        v28 = v26 & 0x1ffff;
        v29 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
        v30 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
        v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
        v32 = (v31 >> 16) ^ v31;
        v33 = *(ptr_u *)&g_147f4acb0;
        v34 = (uint8_t)v32 & 0x7f;
        v35 = v32 >> 7;
        for (;;) {
            v36 = v35 & (v27 - 1);
            v37 = (void *)v33 + (uint64_t)v36 * 80;
            v38 = *(uint128_t *)v37;
            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v39 != 0) {
                v40 = (uint16_t)v39;
                do {
                    v41 = ctz32(v40);
                    if (*(uint32_u *)(v37 + ((uint64_t)v41 << 2) + 16) != v29) goto continue_14079d946;
                    if ((v25 & 2) != 0) goto break_b10;
                    if ((v41 | (v36 << 4)) != -1) {
                        return 0;
                    }
                    goto break_b10;
                continue_14079d946:
                    v42 = (v40 - 1) & v40;
                    v40 = v42;
                } while (v40 != 0);
            }
            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
            v35 = v36 + 1;
        }
    }
break_b10:
    v43 = sub_144e24670(v17);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v43 == 0) {
        v44 = 0;
    } else if ((uint8_t)sub_1409ac430(v43, 6, 3) == 0) {
        v44 = 0;
    } else {
        v44 = (uint8_t)sub_144a6f770(a1);
    }
    v45 = a1->f0x30_8;
    v46 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v45 << 3));
    v47 = (uint32_t)(((uint64_t)a1 - v46->f0x0_64) / v46->f0x8_32) << 2;
    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v45 << 4)) + ((uint64_t)(v47 >> 5) << 2)) >> (v47 & 0x1f)) & 1) {
        if ((uint8_t)(a1->f0xfa_8 - 12) > 252) {
            return 0;
        }
        v48 = f32_max_x86(as_f32((uint32_t)v11), v20);
        if (!(as_f32((uint32_t)v15) > v48 * v48)) {
            return 0;
        }
        v49 = v25 & 2;
        if (((v49 == 0) & v44) == 0) {
            if (v49 != 0) {
                v43 = 0;
                *(uint32_u *)a4 = 36;
                return (v43 & 0xffffffffffffff00) | 1;
            }
            *(uint32_u *)a4 = 7;
            v43 = 0;
            return (v43 & 0xffffffffffffff00) | 1;
        }
        v43 = 0;
    } else if ((uint8_t)sub_1404d5640(a1->f0x9c_32, a3) == 0) {
        return 0;
    }
    v50 = f32_max_x86(v20, v12);
    v51 = v44 != 0;
    if (v51) {
        v52 = 400.0f;
    } else {
        v52 = v50;
    }
    if (as_f32((uint32_t)v15) > v52 * v52) {
        if (v10 == 0) {
            *(uint32_u *)a4 = 8;
            return (v43 & 0xffffffffffffff00) | 1;
        }
        v53 = (uint32_t)VCALL(a1, 66)(a1);
        local_158 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        local_198 = *(uint128_t *)v1;
        sub_144dc3790(&local_198, local_168);
        local_1a8 = u128(0x44fa000044fa0000, 0x44fa000044fa0000);
        if ((uint32_t)sub_140d29130(local_168, &local_1a8, &local_158, 0, 1) != 5) {
            v43 = (uint64_t)local_168;
            *(uint32_u *)a4 = 8;
            return (v43 & 0xffffffffffffff00) | 1;
        }
        v43 = (uint64_t)local_168;
    }
    if ((uint8_t)v9 != 0) {
        return 0;
    }
    sub_144fe3370(a1, local_1dc, &local_1e0, 1);
    v54 = as_f32(local_1e0);
    v55 = f32_fma(v54, 0.022222223f, -0.11111111f);
    v56 = as_f32((uint32_t)v_select32x4(insert128(0x3cb60b61, (uint32_t)-(int32_t)(v55 < 0.0f), 0, 32), u128(0x4220000042200000, 0x4220000042200000), insert128(0x42200000, as_u32(f32_fma(f32_min_x86(1.0f, v55), 40.0f, 40.0f)), 0, 32)));
    v57 = v56 * v56;
    if ((v25 & 2) != 0 && as_f32((uint32_t)v15) > v57) {
        v58 = a1->f0x9c_32;
        v59 = (struct s_14079d0a0_38 *)sub_144f855e0(v58);
        if (v59 == NULL || v59->f0x1e0_8 == 12 || (a1->f0xb4_32 & 0x3e) == 24) {
            *(uint32_u *)a4 = 36;
            return (v43 & 0xffffffffffffff00) | 1;
        }
        v60 = v56 * 3.0f;
        if (!(v60 * v60 > as_f32((uint32_t)v15))) {
            *(uint32_u *)a4 = 36;
            return (v43 & 0xffffffffffffff00) | 1;
        }
        v61 = (struct s_14079d0a0_39 *)sub_144e24670(v58);
        if (v61 == NULL) {
            sub_14038bda0(local_138);
            *(ptr_u *)local_138 = a1;
            *(uint8_t *)&local_138[8] = 0;
            *(float_u *)&local_138[12] = v54 + 1.5f;
            if ((uint8_t)sub_14038cf50(local_138) == 0) {
                *(uint32_u *)a4 = 36;
                return (v43 & 0xffffffffffffff00) | 1;
            }
        } else if ((v61->f0x12_8 & 0x40) == 0) {
            *(uint32_u *)a4 = 36;
            return (v43 & 0xffffffffffffff00) | 1;
        }
    }
    if (as_f32((uint32_t)v15) > v57) {
        v62 = a1->f0xfa_8;
        if (v62 <= 14 && ((uint32_t)0x718d >> ((uint32_t)v62 & 0x1f)) & 1 && v62 <= 11) {
            v63 = v19->f0x10_32;
            if ((v63 & 4) == 0) {
                v64 = a1->f0x9c_32;
                if ((a1->f0xb4_32 & 0x3e) == 10) {
                    if (sub_144e24670(v64) != 0) goto L_14079d6f4;
                }
                v65 = sub_144eb3550(v64);
                if (v65 != 0) {
                    if ((uint8_t)sub_140745230(v65 + 128, 4, 0x2710) != 0) {
                        if ((v63 & 0x40) != 0) {
                            *(uint32_u *)a4 = 25;
                            return (v43 & 0xffffffffffffff00) | 1;
                        }
                        v66 = (struct s_14079d0a0_40 *)sub_144e24670(v64);
                        if (v66 != NULL && (int32_t)v66->f0x10c_32 >= 4) {
                            v67 = (struct s_14079d0a0_41 *)sub_144edc640(v64);
                            if (v67 != NULL && v67->f0x20_32 == 0) {
                                *(uint32_u *)a4 = 25;
                                return (v43 & 0xffffffffffffff00) | 1;
                            }
                        }
                        v68 = (struct s_14079d0a0_42 *)sub_144eb3640(v64);
                        if (v68 != NULL) {
                            v69 = (struct s_14079d0a0_43 *)sub_140383930(v68->f0x3df4_32);
                            if (v69 != NULL) {
                                v70 = (struct s_14079d0a0_44 *)sub_144eb3640(v69->f0x9c_32);
                                if (v70 != NULL) {
                                    v71 = (struct s_14079d0a0_45 *)sub_140383930(v70->f0x3df4_32);
                                    if (v71 != NULL) {
                                        v72 = (struct s_14079d0a0_46 *)sub_144eb3640(v71->f0x9c_32);
                                        if (v72 == NULL) {
                                            v73 = 0;
                                        } else {
                                            v73 = sub_140383930(v72->f0x3df4_32);
                                        }
                                        if ((void *)v71 == a1 || v73 == (uint64_t)a1) {
                                            *(uint32_u *)a4 = 25;
                                            return (v43 & 0xffffffffffffff00) | 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_14079d6f4:
    v74 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd0a60(v74) != 0) {
        v75 = sub_142b869e0(v74);
        if ((uint32_t)v75 != 0) {
            if ((uint32_t)sub_144dc06c0((uint32_t)v75) >= 0x7531) {
                v76 = (struct s_14079d0a0_47 *)sub_144edc640(v74);
                if (v76 != NULL) {
                    v77 = *(ptr_u *)&g_14ab56e38;
                    if (v77 != NULL) {
                        local_1b8 = *(uint128_t *)(v77 + 112);
                        sub_144dc3790(&local_1b8, local_138);
                        local_1c8 = *(uint128_t *)v1;
                        sub_144dc3790(&local_1c8, &local_178);
                        v78 = v_fsub32x4(local_178, *(uint128_u *)local_138);
                        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                        v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
                        v82 = as_f32(rsqrtss(as_u32(v81)));
                        v83 = f32_fma((float)(int64_t)(uint64_t)(uint32_t)sub_144edc6b0(v76->f0x1c_32, v76->f0x20_32), 1.25e-5f, -0.125f);
                        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v81) & as_u32(f32_fma(f32_fma(v82 * v82 * v81, -0.5f, 0.5f), v82, v82) * v81)) > as_f32((uint32_t)v_select32x4(insert128(0x3751b717, (uint32_t)-(int32_t)(v83 < 0.0f), 0, 32), u128(0x4396000043960000, 0x4396000043960000), insert128(0xc3938000, as_u32(f32_fma(f32_min_x86(1.0f, v83), -295.0f, 300.0f)), 0, 32)))) {
                            *(uint32_u *)a4 = 28;
                            return (v43 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        }
    }
    v84 = ((uint8_t)v19->f0x10_32 & 0x10) != 0;
    if (!v84) {
        v50 = as_f32((uint32_t)v21);
    }
    if (!v51) {
        v50 = *(float_u *)&g_147f0e07c;
    }
    if (v50 * v50 >= as_f32((uint32_t)v15)) {
        return 0;
    }
    if (v84 || v20 > v12) {
        if (v51) {
            return 0;
        }
    } else {
        local_1d8 = v2;
        if ((v44 | (((uint8_t)~(uint32_t)sub_14294f370(&g_147f0e050, &local_1d8) & 5) != 0)) != 0) {
            return 0;
        }
    }
    *(uint32_u *)a4 = 10;
    return (v43 & 0xffffffffffffff00) | 1;
}
