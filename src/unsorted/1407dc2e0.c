#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407dc2e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a040.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c3df0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/140118560.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/140432d10.h"
#include "unsorted/1404a5f80.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140631c00.h"
#include "unsorted/140631d80.h"
#include "unsorted/14067b880.h"
#include "unsorted/14074bad0.h"
#include "unsorted/140d660f0.h"
#include "unsorted/140f975c0.h"
#include "unsorted/14178ee90.h"
#include "unsorted/142366140.h"
#include "unsorted/14241e170.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144eda820.h"
#include "unsorted/144edc640.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f20050.h"
#include "unsorted/144ffa120.h"
#include "unsorted/1450705a0.h"
#include "unsorted/145360210.h"
#include "unsorted/1453db510.h"
#include "unsorted/1453db530.h"
#include "unsorted/1454dcdb0.h"

void sub_1407dc2e0(struct s_1401a89b0_0 *a1)
{
    sub_1407dd010(a1);
    sub_1401a89b0(a1, 1); return;
}

int32_t sub_1407dc300(uint128_t a1, struct s_1407dc300_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5, v8;
    struct s_1407dc300_32 *v3;
    void *v6, *v7;
    struct s_1407dc300_33 *v9;
    uint64_t v10;
    uint8_t v11;
    uint128_t local_58;

    v1 = a2->f0x20_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    v8 = *(uint32_u *)(v7 + 156);
    v9 = (struct s_1407dc300_33 *)sub_144eda820(v8);
    v10 = sub_144ef6280(v8);
    if (v9 != NULL && (v9->f0x13_8 & 1) != 0) {
        return 0;
    }
    if (v10 != 0) {
        if ((*(uint8_t *)(v10 + 116) & 0x10) != 0 || (*(uint8_t *)(v10 + 256) & 0x10) != 0 || *(int8_t *)(v10 + 133) < 0 || *(int8_t *)(v10 + 273) < 0) {
            return 0;
        }
    }
    if ((a2->f0x92_8 & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144db7b20(v8) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144eb1320(v8) != 0) {
        return v2;
    }
    local_58 = *(uint128_t *)(v7 + 112);
    if ((uint8_t)sub_1453db530(a1, &local_58, v8) != 0) {
        return v2;
    }
    v11 = a2->f0x91_8;
    if (((((v11 & 0xa) != 0) | v11) & 1) == 0) {
        if ((uint8_t)sub_1407dc440(v8) == 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_1407dc440(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)(uint16_t)sub_1453db510(sub_144e59150(a1)) >> 15;
    return v1;
}

int32_t sub_1407dc460(struct s_1407dc460_0 *a1, void *a2)
{
    uint16_t v1, v4;
    uint32_t v2, v3, v5, v6, v9, v11, v13;
    bool v7, v10, v15, v19;
    uint64_t v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    v1 = *(uint16_u *)a2;
    if (v1 == 0xffff) {
        v2 = 0;
    } else {
        v3 = a1->f0x58_32;
        if (v3 != 0) {
            v4 = v1;
            v2 = *(uint32_u *)(a1->f0x40_64 + v4);
            sub_14241e170(a1, v3 == 0);
            return v2;
        }
        v5 = a1->f0x0_32;
        for (;;) {
            if ((v5 & 0x1ff0000) == 0) {
                v6 = a1->f0x0_32;
                v7 = v5 == v6;
                a1->f0x0_32 = v7 ? v5 + 1 : v6;
                if (v5 == v6) {
                    v4 = *(uint16_u *)a2;
                    break;
                }
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = a1->f0x0_32;
                v10 = v5 == v9;
                a1->f0x0_32 = v10 ? v5 + 256 : v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                v12 = a1->f0x8_64;
                v13 = v11;
                while (v13 != 0) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = a1->f0x8_64;
                    } else {
                        v14 = a1->f0x8_64;
                        v15 = v12 == v14;
                        a1->f0x8_64 = v15 ? v12 + -4294967296 : v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b18;
                        v12 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = a1->f0x8_64;
                do {
                    local_48 = v17;
                    for (; v17 <= 4294967295; v17 = local_48) {
                        if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_48) != 0) goto L_b18;
                    }
                    v18 = a1->f0x8_64;
                    v19 = v17 == v18;
                    a1->f0x8_64 = v19 ? v17 + -4294967296 : v18;
                    v17 = v19 ? v17 : v18;
                } while (local_48 != (uint64_t)v17);
            L_b18:
                v5 = v8;
            }
        }
        v2 = *(uint32_u *)(a1->f0x40_64 + v4);
        sub_14241e170(a1, v3 == 0);
    }
    return v2;
}

void sub_1407dc580(struct s_1407dc580_0 *a1, struct s_1407dc580_1 *a2)
{
    uint32_t v1, v3, v4, v21, v22, v25, v26, v28, v29, v30, v32, v33, v36, v37, v38, v39, v40, v44, v46,
        v47, v50, v56, v57, v58, v59, v60, v63, v64, v67, v68, v69, v71, v79, v83, v84, v85, v86, v87,
        v90, v91, v94, v95, v96, v97, v98, v99, v102, v103, v108, v109, v110, v111, v112, v115, v116,
        v119, v120, v121, v122, v124, v126;
    struct s_1407dc580_32 *v2;
    void *v5, *v8, *v9, *v27, *v34, *v52, *v61, *v65, *v88, *v92, *v105, *v113, *v117;
    struct s_140631d80_1 *v6;
    uint64_t v7, v16, v17, v45, v82, v100, v104, v125, v128;
    uint128_t v10, v11, v12, v24, v31, v35, v62, v66, v89, v93, v114, v118, v130;
    float v13, v14, v41, v49, v55, v70, v73, v74, v75, v76, v77, v78, v81, v129;
    uint8_t v15, v18, v19, v20, v42, v48, v51, v72, v127;
    bool v23, v80;
    struct s_14067cd10_0 *v43;
    struct s_144ffa120_0 *v53;
    struct s_1407dc580_33 *v54;
    struct s_1407dc580_34 *v101;
    int32_t v106, v123;
    struct s_1407dc580_35 *v107;
    uint8_t local_d9;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_140631d80_1 *)a1->f0x8_64;
    v7 = v3 * v2->f0x8_32;
    a2->f0x93_8 = a2->f0x93_8 & 0xbf;
    v8 = v5 + v7;
    local_98 = *(uint128_t *)((void *)v6 + 112);
    sub_144dc3790(&local_98, &local_78);
    v9 = v8 + 112;
    local_a8 = *(uint128_t *)v9;
    sub_144dc3790(&local_a8, &local_88);
    v10 = v_fsub32x4(local_88, local_78);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    a2->f0x2c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
    v15 = a2->f0x91_8;
    v16 = sub_1404a5f80(a1, a2);
    sub_14067c8c0(a2, (uint8_t)v16);
    v17 = sub_14067ca20(a1->f0x8_64, a2->f0x20_32, a2->f0x91_8);
    v18 = a2->f0x91_8;
    v19 = v18 & 2;
    a2->f0x91_8 = (v18 & 0xfe) | (uint8_t)v17;
    if (((v19 >> 1) | (uint8_t)v17) != 0) {
        v20 = v19 == 0;
    } else {
        v20 = a2->f0x3c_f32 >= 1.0f;
    }
    if (a2->f0x78_32 != 0 || v20 == 0) {
        if (v20 == 0) {
            v21 = 0;
            a2->f0x78_32 = v21;
        }
    } else {
        v22 = *(uint32_u *)&g_14abbef40;
        a2->f0x78_32 = v22;
    }
    v23 = (uint8_t)sub_1400825f0(v8) == 0;
    if (v23) {
        if (a1->f0xe7_8 == 1) {
            a2->f0x78_32 = 0;
        }
    } else if (a1->f0xe8_8 != 0) {
        a2->f0x78_32 = 0;
    }
    a2->f0x24_32 = (uint32_t)sub_14067bf30(a1, v8, a2->f0x24_32);
    if ((uint8_t)sub_1450705a0(a2->f0x28_32, a2->f0x91_8) == 0) {
        if (v23) {
            if ((uint8_t)sub_140631d60(a2->f0x74_32) != 0) {
                return;
            }
            if (a1->f0xe7_8 != 0) {
                a2->f0x91_8 = a2->f0x91_8 | 0x10;
                goto L_b36;
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_140631d80)(a2, v6,   &v24);
            if ((uint8_t)sub_140631d60(a2->f0x74_32) != 0) {
                if (((uint8_t)(v_fcmp_ole32x4(v24, 0) | v_fcmp_ole32x4(0x3f800000, v24)) & 1) != 0) {
                    return;
                }
            }
            if (a1->f0xe8_8 != 0) {
                a2->f0x91_8 = a2->f0x91_8 | 0x10;
                goto L_b36;
            }
        }
        v25 = a1->f0x40_32;
        if (v25 == 0) {
            a2->f0x70_64 = 0;
            a2->f0x91_8 = a2->f0x91_8 | 0x10;
        } else {
            v26 = a2->f0x20_32;
            v27 = (void *)a1->f0x48_64;
            v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
            v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
            v30 = (v29 >> 16) ^ v29;
            v31 = (uint8_t)v30 & 0x7f;
            v32 = v30 >> 7;
            for (;;) {
                v33 = v32 & (v25 - 1);
                v34 = v27 + (uint64_t)v33 * 144;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = (uint16_t)v36;
                    for (;;) {
                        v38 = ctz32(v37);
                        if (*(uint32_u *)(v34 + ((uint64_t)v38 << 3) + 16) == v26) {
                            v39 = v38 | (v33 << 4);
                            if (v39 == -1) {
                                a2->f0x70_64 = 0;
                                a2->f0x91_8 = a2->f0x91_8 | 0x10;
                                goto L_b36;
                            }
                            sub_142368030((void *)a1 + 64, v39);
                            a2->f0x70_64 = 0;
                            a2->f0x91_8 = a2->f0x91_8 | 0x10;
                            goto L_b36;
                        }
                        v40 = (v37 - 1) & v37;
                        if (v40 == 0) break;
                        v37 = v40;
                    }
                }
                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                v32 = v33 + 1;
            }
            a2->f0x70_64 = 0;
            a2->f0x91_8 = a2->f0x91_8 | 0x10;
        }
    }
L_b36:
    sub_14067c940(a2);
    sub_14067d580(a1->f0x8_64, a2);
    v41 = a2->f0x38_f32;
    if (a1->f0xeb_8 != 1 || (a2->f0x92_8 & 0xc) == 4 || a2->f0x8c_32 <= 15) {
        a2->f0x38_32 = (uint32_t)sub_14067d840(a1, a2);
    }
    v42 = a2->f0x91_8 & 2;
    local_d9 = v15;
    if (v42 != 0) {
        if (a2->f0x70_32 == 0) {
            v43 = (struct s_14067cd10_0 *)sub_144edc640(*(uint32_u *)(v8 + 156));
            if ((a2->f0x92_8 & 2) != 0) {
                if (v43 == NULL) goto L_1407dc993;
                if ((uint8_t)sub_14067cd10(v43, 0.1f, 0, 0, 0) == 0) goto L_1407dc993;
            }
            a2->f0x70_32 = *(uint32_u *)&g_14abbef40;
            sub_14067dc00((void *)a1 + 64, local_d8, (void *)a2 + 32);
            if (*(uint8_t *)&local_d8[16] == 1) {
                v44 = *(uint32_u *)&local_d8[12];
                v45 = (uint64_t)(v44 >> 4) * 144 + *(uint64_u *)local_d8 + ((uint64_t)(v44 & 0xf) << 3);
                *(uint32_u *)(v45 + 16) = a2->f0x20_32;
                *(uint32_u *)(v45 + 20) = a2->f0x70_32;
            }
        }
    }
L_1407dc993:
    v46 = *(uint32_u *)&g_14abbef40;
    v47 = f32_to_i64_trunc(*(float_u *)&g_1499aab14 * 1000.0f);
    if (v46 - a2->f0x7c_32 < v47) {
        v48 = a2->f0x92_8;
        if ((v48 & 2) != 0) {
            a2->f0x92_8 = v48 | 0x80;
        }
    }
    if (v46 - a2->f0x84_32 < v47 && (a2->f0x92_8 & 2) == 0) {
        a2->f0x93_8 = a2->f0x93_8 | 2;
    }
    v49 = a2->f0x3c_f32;
    if (v49 == 0.0f) {
        a2->f0x93_8 = a2->f0x93_8 & 0xfe;
        a2->f0x80_32 = 0;
    }
    if (v20 != 0) {
        v50 = a2->f0x78_32;
        if (v50 != 0) {
            if (v46 - v50 > (uint32_t)f32_to_i64_trunc(*(float_u *)&g_1499aab18 * 1000.0f)) {
                a2->f0x93_8 = a2->f0x93_8 & 0xfe;
                a2->f0x80_32 = 0;
            }
        }
    }
    if (a2->f0x80_32 != 0 && (a2->f0x92_8 & 2) != 0) {
        a2->f0x93_8 = a2->f0x93_8 | 1;
    }
    if (a1->f0xeb_8 == 0) {
        v51 = a2->f0x93_8;
        if ((v51 & 0x20) == 0 && v41 > a2->f0x38_f32) {
            a2->f0x93_8 = v51 | 0x40;
        }
    }
    v52 = v8 + 156;
    v53 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)v52);
    if (v53 == NULL) {
        v54 = NULL;
    } else {
        v54 = (struct s_1407dc580_33 *)sub_144ffa120(v53, v6);
    }
    if ((uint8_t)sub_14067c8b0(a1->f0xd4_32, a1->f0xeb_8) == 0) {
        if ((a2->f0x94_8 & 2) != 0) {
            v55 = 1.0f;
            a2->f0x3c_f32 = v55;
            goto L_b98;
        }
        if ((uint8_t)sub_1400825f0(v8) != 0) {
            v56 = a1->f0x50_32;
            if (v56 != 0) {
                v57 = a2->f0x20_32;
                v58 = ((v57 >> 16) ^ v57) * 0x85ebca6b;
                v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
                v60 = (v59 >> 16) ^ v59;
                v61 = (void *)a1->f0x58_64;
                v62 = (uint8_t)v60 & 0x7f;
                v63 = v60 >> 7;
                for (;;) {
                    v64 = v63 & (v56 - 1);
                    v65 = v61 + (uint64_t)v64 * 144;
                    v66 = *(uint128_t *)v65;
                    v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v67 != 0) {
                        v68 = (uint16_t)v67;
                        for (;;) {
                            v69 = ctz32(v68);
                            if (*(uint32_u *)(v65 + ((uint64_t)v69 << 3) + 16) == v57) {
                                if ((v69 | (v64 << 4)) != -1) {
                                    v70 = 1.0f;
                                    a2->f0x3c_f32 = v70;
                                    goto L_b98;
                                }
                                goto break_b71;
                            }
                            v71 = (v68 - 1) & v68;
                            if (v71 == 0) break;
                            v68 = v71;
                        }
                    }
                    if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) break;
                    v63 = v64 + 1;
                }
            }
        }
    }
break_b71:
    if ((uint8_t)sub_14067c8b0(a1->f0xd4_32, a1->f0xeb_8) == 0) {
        v72 = a2->f0x91_8;
        if ((v72 & 2) != 0) {
            if (v54 == NULL) goto L_1407dcacd;
        } else if (((v54 != NULL) & v72) == 0) goto L_1407dcacd;
        if ((v54->f0x215_8 & 2) != 0 && (int32_t)v54->f0x208_32 <= 2) {
            v73 = 1.0f;
            a2->f0x3c_f32 = v73;
            goto L_b98;
        }
    }
L_1407dcacd:
    if ((int8_t)a2->f0x93_8 < 0) {
        v74 = a2->f0x38_f32;
        a2->f0x3c_f32 = v74;
    } else {
        v75 = a2->f0x38_f32;
        v76 = a2->f0x3c_f32;
        v77 = *(float_u *)&g_14abbef4c;
        if (!(v75 > v76)) {
            if (!(v76 > v75)) goto L_b98;
            v78 = f32_fma(v77, -2.0f, v76);
            v79 = as_u32(v78);
            v80 = !(v75 > v78);
        } else {
            v81 = f32_fma(v77, 2.0f, v76);
            v79 = as_u32(v81);
            v80 = !(v81 > v75);
        }
        a2->f0x3c_32 = v79;
        if (!v80) {
            a2->f0x3c_f32 = v75;
        }
    }
L_b98:
    v82 = sub_14067c8f0(a2->f0x20_32);
    a2->f0x91_8 = (a2->f0x91_8 & 0xfb) | ((uint8_t)v82 << 2);
    if (a2->f0x38_f32 >= 1.0f) {
        if (1.0f > v41) {
            if ((uint8_t)sub_1400825f0(v8) == 0) goto L_1407dcf43;
            v83 = a1->f0x50_32;
            if (v83 != 0) {
                v84 = a2->f0x20_32;
                v85 = ((v84 >> 16) ^ v84) * 0x85ebca6b;
                v86 = ((v85 >> 13) ^ v85) * 0xc2b2ae35;
                v87 = (v86 >> 16) ^ v86;
                v88 = (void *)a1->f0x58_64;
                v89 = (uint8_t)v87 & 0x7f;
                v90 = v87 >> 7;
                for (;;) {
                    v91 = v90 & (v83 - 1);
                    v92 = v88 + (uint64_t)v91 * 144;
                    v93 = *(uint128_t *)v92;
                    v94 = movemask8x16(v_eq8x16(v93, v_shuffle8x16(v89, v89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v94 != 0) {
                        v95 = (uint16_t)v94;
                        for (;;) {
                            v96 = ctz32(v95);
                            if (*(uint32_u *)(v92 + ((uint64_t)v96 << 3) + 16) == v84) {
                                if ((v96 | (v91 << 4)) != -1) goto L_1407dcf43;
                                goto break_b114;
                            }
                            v97 = (v95 - 1) & v95;
                            if (v97 == 0) break;
                            v95 = v97;
                        }
                    }
                    if (movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0)) != 0) break;
                    v90 = v91 + 1;
                }
            }
        break_b114:
            if ((a2->f0x93_8 & 0x20) == 0) goto L_1407dcf43;
            v98 = *(uint32_u *)&g_14abbef40;
            *(ptr_u *)&local_d8[24] = (void *)a1 + 80;
            sub_14067dc00((void *)a1 + 80, local_d8, (void *)a2 + 32);
            if (*(uint8_t *)&local_d8[16] == 1) {
                v99 = *(uint32_u *)&local_d8[12];
                v100 = (uint64_t)(v99 >> 4) * 144 + *(uint64_u *)local_d8 + ((uint64_t)(v99 & 0xf) << 3);
                *(uint32_u *)(v100 + 16) = a2->f0x20_32;
                *(uint32_u *)(v100 + 20) = v98;
            }
            v101 = (struct s_1407dc580_34 *)sub_144dd7510(*(uint32_u *)v52);
            if (v101 == NULL) goto L_1407dcf43;
            v102 = (uint32_t)sub_140d660f0(v101, 0);
            if (v102 == 0) goto L_1407dcf43;
            v103 = 0;
            for (;;) {
                v104 = sub_140565290(v101->f0x9c_32, v103);
                if (v104 == 0) goto continue_b135;
                v105 = (void *)a1->f0x20_64;
                v106 = (uint32_t)sub_144ef5050(v105, a1->f0x28_16, v104);
                if (v106 < 0) goto continue_b135;
                v107 = *(ptr_u *)(v105 + ((uint64_t)(uint32_t)v106 << 3));
                if (v107 == NULL) goto continue_b135;
                v108 = *(uint32_u *)*(uint64_u *)&local_d8[24];
                if (v108 != 0) {
                    v109 = v107->f0x20_32;
                    v110 = ((v109 >> 16) ^ v109) * 0x85ebca6b;
                    v111 = ((v110 >> 13) ^ v110) * 0xc2b2ae35;
                    v112 = (v111 >> 16) ^ v111;
                    v113 = (void *)a1->f0x58_64;
                    v114 = (uint8_t)v112 & 0x7f;
                    v115 = v112 >> 7;
                    for (;;) {
                        v116 = v115 & (v108 - 1);
                        v117 = v113 + (uint64_t)v116 * 144;
                        v118 = *(uint128_t *)v117;
                        v119 = movemask8x16(v_eq8x16(v118, v_shuffle8x16(v114, v114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v119 != 0) {
                            v120 = (uint16_t)v119;
                            for (;;) {
                                v121 = ctz32(v120);
                                if (*(uint32_u *)(v117 + ((uint64_t)v121 << 3) + 16) == v109) {
                                    if ((v121 | (v116 << 4)) != -1) goto continue_b135;
                                    goto break_b133;
                                }
                                v122 = (v120 - 1) & v120;
                                if (v122 == 0) break;
                                v120 = v122;
                            }
                        }
                        if (movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0)) != 0) break;
                        v115 = v116 + 1;
                    }
                }
            break_b133:
                v123 = *(uint32_u *)&g_14abbef40;
                sub_14067dc00(*(uint64_u *)&local_d8[24], local_d8, (void *)v107 + 32);
                if (*(uint8_t *)&local_d8[16] == 1) {
                    v124 = *(uint32_u *)&local_d8[12];
                    v125 = (uint64_t)(v124 >> 4) * 144 + *(uint64_u *)local_d8 + ((uint64_t)(v124 & 0xf) << 3);
                    *(uint32_u *)(v125 + 16) = v107->f0x20_32;
                    *(uint32_u *)(v125 + 20) = (v123 < 10001 ? 10000 : v123) - 0x2710;
                }
            continue_b135:
                v126 = v103 + 1;
                if (v126 == v102) goto L_1407dcf43;
                v103 = v126;
            }
        }
    }
    v127 = a2->f0x93_8;
    if ((v127 & 0x10) != 0 && *(uint32_u *)&g_14abbef40 - a1->f0xc8_32 >= 5001) {
        a2->f0x93_8 = v127 & 0xef;
    }
L_1407dcf43:
    local_b8 = *(uint128_t *)v9;
    v128 = sub_145360210(&local_b8);
    if ((local_d9 & 2) == 0 && (a2->f0x91_8 & 2) != 0) {
        v129 = a1->f0xa0_f32;
        if ((uint8_t)v128 == 0) {
            if (2.0f > v129) {
                a1->f0xa8_f32 = v129 + 2.0f;
            }
        } else if (1.0f > v129) {
            a1->f0xac_f32 = v129 + 1.0f;
        }
    }
    a2->f0x54_32 = (uint32_t)sub_14067cb80(a1, a2);
    ((void (*)(FD_ANYARGS))sub_140432d10)(a2,   &v130);
    a2->f0x64_32 = v130;
    return;
}

void sub_1407dd010(struct s_1407dd010_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v4, v5;
    struct s_1407dd010_32 *v3;
    void *v6;
    struct s_140f980c0_0 *v7;

    v1 = (rbx & 0xffffffffffffff00) | a1->f0x92_8;
    if ((uint8_t)sub_1400c3df0(v1) == 0) {
        return;
    }
    v2 = a1->f0x20_32;
    if (v2 == 0x1ffff) {
        a1->f0x92_8 = (uint8_t)v1 & 0xc3;
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        a1->f0x92_8 = (uint8_t)v1 & 0xc3;
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = (struct s_140f980c0_0 *)sub_1454dcdb0(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
        if (v7 != NULL) {
            if ((uint8_t)sub_140f980c0(v7, 0x7dd27eab) == 0) {
                return;
            }
            sub_14178ee90(v7, 0x7dd27eab, 1);
            v1 = (rbx & 0xffffffffffffff00) | a1->f0x92_8;
        }
    }
    a1->f0x92_8 = (uint8_t)v1 & 0xc3;
    return;
}
