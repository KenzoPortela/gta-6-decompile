#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411bdf50.h"
#include "unsorted/14001cc30.h"
#include "unsorted/142493550.h"
#include "unsorted/144d9efc0.h"
#include "unsorted/145149ca0.h"
#include "unsorted/1454ffcb0.h"

uint64_t sub_1411bdf50(struct s_1411bdf50_0 *a1, struct s_1411bdf50_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v36, v57, v64, v71, v78, v98, v103, v111, v119;
    uint32_t v2, v9, v11, v13, v14, v18, v22, v26, v29, v30, v32, v35, v38, v42, v46, v51, v53, v54, v55,
        v56, v60, v63, v70, v77, v85, v96;
    int32_t v3, v5, v33, v92, v93, v94, v95;
    uint128_t v4, v31, v69, v76, v83, v84;
    float v6, v8, v10, v12, v15, v17, v19, v20, v21, v23, v24, v25, v27, v28, v34, v37, v39, v40, v41,
        v43, v44, v45, v47, v48, v49, v50, v52, v65, v66, v67, v68, v72, v73, v74, v75, v79, v80, v81,
        v82, v86, v87, v88, v89, v99, v100, v101, v102, v104, v105, v106, v107, v108, v109, v110, v112,
        v113, v114, v115, v116, v117, v118, v120, v121, v122, v123, v124, v125, v126;
    int64_t v7, v91;
    bool v16, v59, v62, v90, v97;
    uint8_t v58, v61;
    uint8_t local_31;

    v1 = (uint8_t)a3;
    if ((uint8_t)a3 > 64) {
        if ((uint8_t)a3 > 84) {
            v2 = v1 - 85;
            if (v2 < 7) {
                switch ((uint64_t)v2) {
                case 0:
                    v3 = f32_to_i32_trunc(f32_fma(a1->f0x8_f32, 31.0f, 0.5f));
                    v4 = v_ftosi_rtz32x4(v_fmuladd32x4((uint128_t)a1->f0x0_64, 0x427c000041f80000, u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    a2->f0x0_16 = (uint32_t)v_shl16x8(v4, 11) | v3 | (uint16_t)(v_shl16x8(v_shuffle16x8(v4, v4, 2, 2, 2, 2, 4, 5, 6, 7), 5) >> 16);
                    return (uint32_t)v3;
                case 1:
                    v5 = f32_to_i32_trunc(f32_fma(a1->f0x8_f32, 31.0f, 0.5f));
                    a2->f0x0_16 = ((uint32_t)(a1->f0xc_f32 > 0.5f) << 15) | v5 | (f32_to_i32_trunc(f32_fma(a1->f0x4_f32, 31.0f, 0.5f)) << 5) | (f32_to_i32_trunc(f32_fma(31.0f, a1->f0x0_f32, 0.5f)) << 10);
                    return (uint32_t)v5;
                case 2:
                    v6 = a1->f0x8_f32;
                    if (v6 > 1.0f) {
                        v7 = 255;
                    } else if (0.0f > v6) {
                        v7 = 0;
                    } else {
                        v7 = (uint8_t)f32_to_i32_trunc(f32_fma(v6, 255.0f, 0.5f));
                    }
                    v8 = a1->f0x4_f32;
                    if (v8 > 1.0f) {
                        v9 = 0xff00;
                    } else if (0.0f > v8) {
                        v9 = 0;
                    } else {
                        v9 = (uint32_t)(uint8_t)f32_to_i32_trunc(f32_fma(v8, 255.0f, 0.5f)) << 8;
                    }
                    v10 = a1->f0x0_f32;
                    if (v10 > 1.0f) {
                        v11 = 0xff0000;
                    } else if (0.0f > v10) {
                        v11 = 0;
                    } else {
                        v11 = (uint32_t)(uint8_t)f32_to_i32_trunc(f32_fma(v10, 255.0f, 0.5f)) << 16;
                    }
                    v12 = a1->f0xc_f32;
                    if (v12 > 1.0f) {
                        v13 = 0xff000000;
                    } else if (0.0f > v12) {
                        v13 = 0;
                    } else {
                        v13 = f32_to_i32_trunc(f32_fma(v12, 255.0f, 0.5f)) << 24;
                    }
                    v14 = v9 | (uint32_t)v7 | (v11 | v13);
                    a2->f0x0_32 = v14;
                    return v7;
                case 3: case 4: case 5:
                    break;
                case 6:
                    v15 = a1->f0x8_f32;
                    v16 = (uint8_t)a4 == 0;
                    if (v16) {
                        if (0.0f >= v15) {
                            v17 = 0.0f;
                            v18 = (uint8_t)f32_to_i32_trunc(f32_fma(v17, 255.0f, 0.5f));
                            goto L_b192;
                        }
                        if (0.0031308f >= v15) {
                            v15 = v15 * 12.92f;
                        } else {
                            if (!(1.0f >= v15)) {
                                v19 = 1.0f;
                                v18 = (uint8_t)f32_to_i32_trunc(f32_fma(v19, 255.0f, 0.5f));
                                goto L_b192;
                            }
                            v15 = f32_fma(as_f32((uint32_t)as_u128(powf(v15, 0.41666666f))), 1.055f, -0.055f);
                        }
                    }
                    if (v15 > 1.0f) {
                        v18 = 255;
                    } else if (!(0.0f > v15)) {
                        v18 = (uint8_t)f32_to_i32_trunc(f32_fma(v15, 255.0f, 0.5f));
                    } else {
                        v18 = 0;
                    }
                L_b192:
                    v20 = a1->f0x4_f32;
                    if (v16) {
                        if (0.0f >= v20) {
                            v21 = 0.0f;
                            v22 = (uint32_t)(uint8_t)f32_to_i32_trunc(f32_fma(v21, 255.0f, 0.5f)) << 8;
                            goto L_b202;
                        }
                        if (0.0031308f >= v20) {
                            v20 = v20 * 12.92f;
                        } else {
                            if (!(1.0f >= v20)) {
                                v23 = 1.0f;
                                v22 = (uint32_t)(uint8_t)f32_to_i32_trunc(f32_fma(v23, 255.0f, 0.5f)) << 8;
                                goto L_b202;
                            }
                            v20 = f32_fma(as_f32((uint32_t)as_u128(powf(v20, 0.41666666f))), 1.055f, -0.055f);
                        }
                    }
                    if (v20 > 1.0f) {
                        v22 = 0xff00;
                    } else if (!(0.0f > v20)) {
                        v22 = (uint32_t)(uint8_t)f32_to_i32_trunc(f32_fma(v20, 255.0f, 0.5f)) << 8;
                    } else {
                        v22 = 0;
                    }
                L_b202:
                    v24 = a1->f0x0_f32;
                    if (v16) {
                        if (0.0f >= v24) {
                            v25 = 0.0f;
                            v26 = (uint32_t)(uint8_t)f32_to_i32_trunc(f32_fma(v25, 255.0f, 0.5f)) << 16;
                            goto L_b211;
                        }
                        if (0.0031308f >= v24) {
                            v24 = v24 * 12.92f;
                        } else {
                            if (!(1.0f >= v24)) {
                                v27 = 1.0f;
                                v26 = (uint32_t)(uint8_t)f32_to_i32_trunc(f32_fma(v27, 255.0f, 0.5f)) << 16;
                                goto L_b211;
                            }
                            v24 = f32_fma(as_f32((uint32_t)as_u128(powf(v24, 0.41666666f))), 1.055f, -0.055f);
                        }
                    }
                    if (v24 > 1.0f) {
                        v26 = 0xff0000;
                    } else if (!(0.0f > v24)) {
                        v26 = (uint32_t)(uint8_t)f32_to_i32_trunc(f32_fma(v24, 255.0f, 0.5f)) << 16;
                    } else {
                        v26 = 0;
                    }
                L_b211:
                    v28 = a1->f0xc_f32;
                    if (v28 > 1.0f) {
                        v29 = 0xff000000;
                    } else if (0.0f > v28) {
                        v29 = 0;
                    } else {
                        v29 = f32_to_i32_trunc(f32_fma(v28, 255.0f, 0.5f)) << 24;
                    }
                    v30 = v26 | v29;
                    a2->f0x0_32 = v22 | v18 | v30;
                    return v30;
                default:
                    __unreachable();
                }
            } else {
                if ((uint8_t)a3 == 115) {
                    v31 = v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)a1->f0x0_32, (uint128_t)a1->f0xc_32, 0, 4, 2, 3), u128(0x4170000041700000, 0x4170000041700000), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v32 = (uint32_t)v_shl16x8(v31, 8) | ((f32_to_i32_trunc(f32_fma(15.0f, a1->f0x4_f32, 0.5f)) << 4) | f32_to_i32_trunc(f32_fma(a1->f0x8_f32, 15.0f, 0.5f)));
                    a2->f0x0_16 = (uint16_t)(v_shl16x8(v_shuffle16x8(v31, v31, 2, 2, 2, 2, 4, 5, 6, 7), 12) >> 16) | v32;
                    return v32;
                }
                if ((uint8_t)a3 == 127) {
                    v33 = f32_to_i32_trunc(f32_fma(a1->f0x0_f32, 15.0f, 0.5f));
                    a2->f0x0_8 = ((uint8_t)f32_to_i32_trunc(f32_fma(15.0f, a1->f0x4_f32, 0.5f)) << 4) | (uint8_t)v33;
                    return (uint32_t)v33;
                }
            }
        } else {
            if ((uint8_t)a3 == 65) {
                v34 = a1->f0xc_f32;
                if (!(v34 > 1.0f)) {
                    if (!(0.0f > v34)) {
                        v7 = f32_to_i32_trunc(f32_fma(v34, 255.0f, 0.5f));
                    } else {
                        v7 = 0;
                    }
                } else {
                    v7 = 255;
                }
                a2->f0x0_8 = v7;
                return v7;
            }
            if ((uint8_t)a3 == 67) {
                v7 = sub_1424936a0(a1->f0x0_32, a1->f0x4_32, a1->f0x8_32);
                a2->f0x0_32 = v7;
                return v7;
            }
        }
    } else {
        v35 = v1 - 22;
        if (v35 <= 4) {
            v36 = *(int32_u *)(g_14674eaf4 + ((uint64_t)v35 << 2)) + (uint64_t)g_14674eaf4;
            switch ((uint64_t)v35) {
            case 0:
                v37 = a1->f0x0_f32;
                if (v37 > 1.0f) {
                    v38 = (v36 & 0xffffffffffff0000) | 511;
                } else if (-1.0f > v37) {
                    v38 = (v36 & 0xffffffffffff0000) | 0xfe01;
                } else {
                    v39 = v37 * 511.0f;
                    if (v37 >= 0.0f) {
                        v40 = v39 + 0.5f;
                    } else {
                        v40 = v39 + -0.5f;
                    }
                    v38 = f32_to_i32_trunc(v40);
                }
                v41 = a1->f0x4_f32;
                if (v41 > 1.0f) {
                    v42 = 511;
                } else if (-1.0f > v41) {
                    v42 = 0xfe01;
                } else {
                    v43 = v41 * 511.0f;
                    if (v41 >= 0.0f) {
                        v44 = v43 + 0.5f;
                    } else {
                        v44 = v43 + -0.5f;
                    }
                    v42 = f32_to_i32_trunc(v44);
                }
                v45 = a1->f0x8_f32;
                if (v45 > 1.0f) {
                    v46 = 0x467401ff;
                    v7 = ((v42 & 0x3ff) << 10) | (v38 & 0x3ff) | ((v46 & 0x3ff) << 20) | ((uint32_t)f32_to_i64_trunc(f32_fma(a1->f0xc_f32, 3.0f, 0.5f)) << 30);
                    a2->f0x0_32 = v7;
                    return v7;
                }
                if (-1.0f > v45) {
                    v46 = 0x4674fe01;
                    v7 = ((v42 & 0x3ff) << 10) | (v38 & 0x3ff) | ((v46 & 0x3ff) << 20) | ((uint32_t)f32_to_i64_trunc(f32_fma(a1->f0xc_f32, 3.0f, 0.5f)) << 30);
                    a2->f0x0_32 = v7;
                    return v7;
                }
                v47 = v45 * 511.0f;
                if (v45 >= 0.0f) {
                    v48 = v47 + 0.5f;
                } else {
                    v48 = v47 + -0.5f;
                }
                v46 = f32_to_i32_trunc(v48);
                v7 = ((v42 & 0x3ff) << 10) | (v38 & 0x3ff) | ((v46 & 0x3ff) << 20) | ((uint32_t)f32_to_i64_trunc(f32_fma(a1->f0xc_f32, 3.0f, 0.5f)) << 30);
                a2->f0x0_32 = v7;
                return v7;
            case 1:
                break;
            case 2:
                v49 = a1->f0x0_f32;
                if (v49 > 1.0f) {
                    v7 = 1023;
                } else if (0.0f > v49) {
                    v7 = 0;
                } else {
                    v7 = (uint16_t)f32_to_i32_trunc(f32_fma(v49, 1023.0f, 0.5f));
                }
                v50 = a1->f0x4_f32;
                if (v50 > 1.0f) {
                    v51 = 0xffc00;
                } else if (0.0f > v50) {
                    v51 = 0;
                } else {
                    v51 = (uint32_t)(uint16_t)f32_to_i32_trunc(f32_fma(v50, 1023.0f, 0.5f)) << 10;
                }
                v52 = a1->f0x8_f32;
                if (v52 > 1.0f) {
                    v53 = 0x3ff00000;
                } else if (0.0f > v52) {
                    v53 = 0;
                } else {
                    v53 = f32_to_i32_trunc(f32_fma(v52, 1023.0f, 0.5f)) << 20;
                }
                v14 = v51 | (uint32_t)v7 | v53 | ((uint32_t)f32_to_i64_trunc(f32_fma(a1->f0xc_f32, 3.0f, 0.5f)) << 30);
                a2->f0x0_32 = v14;
                return v7;
            case 3:
                v7 = f32_to_i64_trunc(0.5f + a1->f0x0_f32);
                a2->f0x0_32 = ((uint32_t)f32_to_i64_trunc(0.5f + a1->f0x4_f32) << 10) | (uint32_t)v7 | (((uint32_t)f32_to_i64_trunc(0.5f + a1->f0xc_f32) << 30) | ((uint32_t)f32_to_i64_trunc(0.5f + a1->f0x8_f32) << 20));
                return v7;
            case 4:
                v54 = (uint32_t)sub_142493660(a1->f0x0_32, 6) & 0x7ff;
                v55 = (a2->f0x0_32 & 0xfffff800) | v54;
                a2->f0x0_32 = v55;
                v56 = ((uint32_t)sub_142493660(a1->f0x4_32, 6) << 11) & 0x3ff800;
                a2->f0x0_32 = (v55 & 0xffc007ff) | v56;
                v7 = ((uint32_t)sub_142493660(a1->f0x8_32, 5) << 22) | v56 | v54;
                a2->f0x0_32 = v7;
                return v7;
            default:
                __unreachable();
            }
        }
    }
    v57 = (a3 & 0xffffffffffffff00) | 1;
    local_31 = 0;
    if ((uint8_t)a3 > 55 || !(((uint64_t)0x80010000100000 >> (v1 & 0x3f)) & 1)) {
        v58 = a4;
        v59 = (uint8_t)a3 == 118;
        if (!v59) {
            v57 = (a3 & 0xffffffffffffff00) | (uint8_t)((v59 | ((uint8_t)a3 == 20)) << 1);
        }
    } else {
        v58 = a4;
    }
    sub_145152790((uint32_t)a3, &local_31, v57);
    v7 = sub_1454ffcb0((uint8_t)a3);
    if ((int32_t)v7 < 1) {
        return v7;
    }
    v60 = (uint32_t)sub_144d9f3c0((uint8_t)a3) / (uint32_t)v7;
    v61 = local_31;
    if (v60 == 16) {
        v62 = v61 != 7;
        if (v62) {
            v63 = (uint64_t)v61 - 2;
            if (v63 > 4) {
                v64 = v63;
            } else {
                v64 = *(int32_u *)(g_14674eb24 + ((uint64_t)v63 << 2)) + (uint64_t)g_14674eb24;
                switch ((uint64_t)v63) {
                case 0:
                    v65 = a1->f0x0_f32;
                    if (v65 > 1.0f) {
                        v64 = (v64 & 0xffffffffffff0000) | 0xffff;
                        a2->f0x0_16 = v64;
                    } else if (!(0.0f > v65)) {
                        v64 = f32_to_i32_trunc(f32_fma(v65, 65535.0f, 0.5f));
                        a2->f0x0_16 = v64;
                    } else {
                        v64 = 0;
                        a2->f0x0_16 = v64;
                    }
                    break;
                case 1:
                    break;
                case 2:
                    v66 = a1->f0x0_f32;
                    if (v66 > 1.0f) {
                        v64 = (v64 & 0xffffffffffff0000) | 0x7fff;
                        a2->f0x0_16 = v64;
                    } else if (-1.0f > v66) {
                        v64 = (v64 & 0xffffffffffff0000) | 0x8001;
                        a2->f0x0_16 = v64;
                    } else {
                        v67 = v66 * 32767.0f;
                        if (v66 >= 0.0f) {
                            v68 = v67 + 0.5f;
                        } else {
                            v68 = v67 + -0.5f;
                        }
                        v64 = f32_to_i32_trunc(v68);
                        a2->f0x0_16 = v64;
                    }
                    break;
                case 3: case 4:
                    v64 = f32_to_i32_trunc(a1->f0x0_f32);
                    a2->f0x0_16 = v64;
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            __unknown("unlifted vcvtps2ph",   a1->f0x0_32,   &v69);
            v64 = (uint32_t)v69;
            a2->f0x0_16 = v64;
        }
        if ((uint32_t)v7 == 1) {
            return v64;
        }
        if (v62) {
            v70 = (uint64_t)v61 - 2;
            if (v70 > 4) {
                v71 = v70;
            } else {
                v71 = *(int32_u *)(g_14674eb38 + ((uint64_t)v70 << 2)) + (uint64_t)g_14674eb38;
                switch ((uint64_t)v70) {
                case 0:
                    v72 = a1->f0x4_f32;
                    if (v72 > 1.0f) {
                        v71 = (v71 & 0xffffffffffff0000) | 0xffff;
                        a2->f0x2_16 = v71;
                    } else if (!(0.0f > v72)) {
                        v71 = f32_to_i32_trunc(f32_fma(v72, 65535.0f, 0.5f));
                        a2->f0x2_16 = v71;
                    } else {
                        v71 = 0;
                        a2->f0x2_16 = v71;
                    }
                    break;
                case 1:
                    break;
                case 2:
                    v73 = a1->f0x4_f32;
                    if (v73 > 1.0f) {
                        v71 = (v71 & 0xffffffffffff0000) | 0x7fff;
                        a2->f0x2_16 = v71;
                    } else if (-1.0f > v73) {
                        v71 = (v71 & 0xffffffffffff0000) | 0x8001;
                        a2->f0x2_16 = v71;
                    } else {
                        v74 = v73 * 32767.0f;
                        if (v73 >= 0.0f) {
                            v75 = v74 + 0.5f;
                        } else {
                            v75 = v74 + -0.5f;
                        }
                        v71 = f32_to_i32_trunc(v75);
                        a2->f0x2_16 = v71;
                    }
                    break;
                case 3: case 4:
                    v71 = f32_to_i32_trunc(a1->f0x4_f32);
                    a2->f0x2_16 = v71;
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            __unknown("unlifted vcvtps2ph",   a1->f0x4_32,   &v76);
            v71 = (uint32_t)v76;
            a2->f0x2_16 = v71;
        }
        if ((uint32_t)v7 < 3) {
            return v71;
        }
        if (v62) {
            v77 = (uint64_t)v61 - 2;
            if (v77 > 4) {
                v78 = v77;
            } else {
                v78 = *(int32_u *)(g_14674eb4c + ((uint64_t)v77 << 2)) + (uint64_t)g_14674eb4c;
                switch ((uint64_t)v77) {
                case 0:
                    v79 = a1->f0x8_f32;
                    if (v79 > 1.0f) {
                        v78 = (v78 & 0xffffffffffff0000) | 0xffff;
                        a2->f0x4_16 = v78;
                    } else if (!(0.0f > v79)) {
                        v78 = f32_to_i32_trunc(f32_fma(v79, 65535.0f, 0.5f));
                        a2->f0x4_16 = v78;
                    } else {
                        v78 = 0;
                        a2->f0x4_16 = v78;
                    }
                    break;
                case 1:
                    break;
                case 2:
                    v80 = a1->f0x8_f32;
                    if (v80 > 1.0f) {
                        v78 = (v78 & 0xffffffffffff0000) | 0x7fff;
                        a2->f0x4_16 = v78;
                    } else if (-1.0f > v80) {
                        v78 = (v78 & 0xffffffffffff0000) | 0x8001;
                        a2->f0x4_16 = v78;
                    } else {
                        v81 = v80 * 32767.0f;
                        if (v80 >= 0.0f) {
                            v82 = v81 + 0.5f;
                        } else {
                            v82 = v81 + -0.5f;
                        }
                        v78 = f32_to_i32_trunc(v82);
                        a2->f0x4_16 = v78;
                    }
                    break;
                case 3: case 4:
                    v78 = f32_to_i32_trunc(a1->f0x8_f32);
                    a2->f0x4_16 = v78;
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            __unknown("unlifted vcvtps2ph",   a1->f0x8_32,   &v83);
            v78 = (uint32_t)v83;
            a2->f0x4_16 = v78;
        }
        if ((uint32_t)v7 == 3) {
            return v78;
        }
        if (!v62) {
            __unknown("unlifted vcvtps2ph",   a1->f0xc_32,   &v84);
            a2->f0x6_16 = v84;
            return v78;
        }
        v85 = (uint32_t)v61 - 2;
        if (v85 > 4) {
            return v78;
        }
        switch ((uint64_t)v85) {
        case 0:
            v86 = a1->f0xc_f32;
            if (v86 > 1.0f) {
                v7 = 0x14674ffff;
            } else if (!(0.0f > v86)) {
                v7 = f32_to_i32_trunc(f32_fma(v86, 65535.0f, 0.5f));
            } else {
                v7 = 0;
            }
            break;
        case 1:
            return (uint64_t)&g_14674eb60;
        case 2:
            v87 = a1->f0xc_f32;
            if (v87 > 1.0f) {
                v7 = 0x146747fff;
                a2->f0x6_16 = v7;
                return v7;
            }
            if (-1.0f > v87) {
                v7 = 0x146748001;
                a2->f0x6_16 = v7;
                return v7;
            }
            v88 = v87 * 32767.0f;
            if (v87 >= 0.0f) {
                v89 = v88 + 0.5f;
            } else {
                v89 = v88 + -0.5f;
            }
            v7 = f32_to_i32_trunc(v89);
            break;
        case 3: case 4:
            v7 = f32_to_i32_trunc(a1->f0xc_f32);
            break;
        default:
            __unreachable();
        }
        a2->f0x6_16 = v7;
        return v7;
    }
    if (v60 == 32) {
        v90 = v61 != 7;
        if (v90) {
            if (v61 != 5) {
                if (v61 != 6) {
                    v91 = v60;
                } else {
                    v92 = f32_to_i32_trunc(a1->f0x0_f32);
                    a2->f0x0_32 = v92;
                    v91 = (uint32_t)v92;
                }
            } else {
                v91 = f32_to_i64_trunc(a1->f0x0_f32);
                a2->f0x0_32 = v91;
            }
        } else {
            a2->f0x0_32 = a1->f0x0_32;
            v91 = v60;
        }
        if ((uint32_t)v7 == 1) {
            return v91;
        }
        if (v90) {
            if (v61 != 5) {
                if (v61 == 6) {
                    v93 = f32_to_i32_trunc(a1->f0x4_f32);
                    a2->f0x4_32 = v93;
                    v91 = (uint32_t)v93;
                }
            } else {
                v91 = f32_to_i64_trunc(a1->f0x4_f32);
                a2->f0x4_32 = v91;
            }
        } else {
            a2->f0x4_32 = a1->f0x4_32;
        }
        if ((uint32_t)v7 < 3) {
            return v91;
        }
        if (v90) {
            if (v61 != 5) {
                if (v61 == 6) {
                    v94 = f32_to_i32_trunc(a1->f0x8_f32);
                    a2->f0x8_32 = v94;
                    v91 = (uint32_t)v94;
                }
            } else {
                v91 = f32_to_i64_trunc(a1->f0x8_f32);
                a2->f0x8_32 = v91;
            }
        } else {
            a2->f0x8_32 = a1->f0x8_32;
        }
        if ((uint32_t)v7 == 3) {
            return v91;
        }
        if (!v90) {
            a2->f0xc_32 = a1->f0xc_32;
            return v91;
        }
        if (v61 == 5) {
            v7 = f32_to_i64_trunc(a1->f0xc_f32);
            a2->f0xc_32 = v7;
            return v7;
        }
        if (v61 != 6) {
            return v91;
        }
        v95 = f32_to_i32_trunc(a1->f0xc_f32);
        a2->f0xc_32 = v95;
        return (uint32_t)v95;
    }
    if (v60 != 8) {
        return v60;
    }
    v96 = (uint32_t)v61 - 2;
    v97 = v96 > 4;
    if (v97) {
        v98 = v60;
    } else {
        switch ((uint64_t)v96) {
        case 0:
            v99 = a1->f0x0_f32;
            if (v99 > 1.0f) {
                v98 = 0x14674ebff;
                a2->f0x0_8 = v98;
            } else if (!(0.0f > v99)) {
                v98 = f32_to_i32_trunc(f32_fma(v99, 255.0f, 0.5f));
                a2->f0x0_8 = v98;
            } else {
                v98 = 0;
                a2->f0x0_8 = v98;
            }
            break;
        case 1:
            v100 = a1->f0x0_f32;
            if (v58 == 0) {
                if (0.0f >= v100) {
                    v101 = 0.0f;
                    v102 = f32_fma(v101, 255.0f, 0.5f);
                    goto L_b268;
                }
                if (0.0031308f >= v100) {
                    v100 = v100 * 12.92f;
                    v103 = (uint64_t)&g_14674eb74;
                } else {
                    if (!(1.0f >= v100)) {
                        v104 = 1.0f;
                        v102 = f32_fma(v104, 255.0f, 0.5f);
                        goto L_b268;
                    }
                    v100 = f32_fma(as_f32((uint32_t)as_u128(powf(v100, 0.41666666f))), 1.055f, -0.055f);
                    v103 = __clobbered_rax;
                }
            } else {
                v103 = (uint64_t)&g_14674eb74;
            }
            if (v100 > 1.0f) {
                v98 = (v103 & 0xffffffffffffff00) | 255;
                a2->f0x0_8 = v98;
            } else {
                if (!(0.0f > v100)) {
                    v102 = f32_fma(v100, 255.0f, 0.5f);
                    goto L_b268;
                }
                v98 = 0;
                a2->f0x0_8 = v98;
            }
            break;
        case 2:
            v105 = a1->f0x0_f32;
            if (v105 > 1.0f) {
                v98 = (uint64_t)&g_14674eb7f;
                a2->f0x0_8 = v98;
            } else {
                if (!(-1.0f > v105)) {
                    v106 = v105 * 127.0f;
                    if (v105 >= 0.0f) {
                        v102 = v106 + 0.5f;
                        goto L_b268;
                    }
                    v102 = v106 + -0.5f;
                    goto L_b268;
                }
                v98 = (uint64_t)&g_14674eb81;
                a2->f0x0_8 = v98;
            }
            break;
        case 3: case 4:
            v98 = f32_to_i32_trunc(a1->f0x0_f32);
            a2->f0x0_8 = v98;
            break;
        default:
            __unreachable();
        }
    }
L_b87:
    if ((uint32_t)v7 == 1) {
        return v98;
    }
    if (!v97) {
        switch ((uint64_t)v96) {
        case 0:
            v107 = a1->f0x4_f32;
            if (v107 > 1.0f) {
                v98 = 0x14674ebff;
                a2->f0x1_8 = v98;
            } else if (!(0.0f > v107)) {
                v98 = f32_to_i32_trunc(f32_fma(v107, 255.0f, 0.5f));
                a2->f0x1_8 = v98;
            } else {
                v98 = 0;
                a2->f0x1_8 = v98;
            }
            break;
        case 1:
            v108 = a1->f0x4_f32;
            if (v58 == 0) {
                if (0.0f >= v108) {
                    v109 = 0.0f;
                    v110 = f32_fma(v109, 255.0f, 0.5f);
                    goto L_b274;
                }
                if (0.0031308f >= v108) {
                    v108 = v108 * 12.92f;
                    v111 = (uint64_t)&g_14674eb88;
                } else {
                    if (!(1.0f >= v108)) {
                        v112 = 1.0f;
                        v110 = f32_fma(v112, 255.0f, 0.5f);
                        goto L_b274;
                    }
                    v108 = f32_fma(as_f32((uint32_t)as_u128(powf(v108, 0.41666666f))), 1.055f, -0.055f);
                    v111 = __clobbered_rax;
                }
            } else {
                v111 = (uint64_t)&g_14674eb88;
            }
            if (v108 > 1.0f) {
                v98 = (v111 & 0xffffffffffffff00) | 255;
                a2->f0x1_8 = v98;
            } else {
                if (!(0.0f > v108)) {
                    v110 = f32_fma(v108, 255.0f, 0.5f);
                    goto L_b274;
                }
                v98 = 0;
                a2->f0x1_8 = v98;
            }
            break;
        case 2:
            v113 = a1->f0x4_f32;
            if (v113 > 1.0f) {
                v98 = (uint64_t)&g_14674eb7f;
                a2->f0x1_8 = v98;
            } else {
                if (!(-1.0f > v113)) {
                    v114 = v113 * 127.0f;
                    if (v113 >= 0.0f) {
                        v110 = v114 + 0.5f;
                        goto L_b274;
                    }
                    v110 = v114 + -0.5f;
                    goto L_b274;
                }
                v98 = (uint64_t)&g_14674eb81;
                a2->f0x1_8 = v98;
            }
            break;
        case 3: case 4:
            v98 = f32_to_i32_trunc(a1->f0x4_f32);
            a2->f0x1_8 = v98;
            break;
        default:
            __unreachable();
        }
    }
L_b92:
    if ((uint32_t)v7 < 3) {
        return v98;
    }
    if (!v97) {
        switch ((uint64_t)v96) {
        case 0:
            v115 = a1->f0x8_f32;
            if (v115 > 1.0f) {
                v98 = 0x14674ebff;
                a2->f0x2_8 = v98;
            } else if (!(0.0f > v115)) {
                v98 = f32_to_i32_trunc(f32_fma(v115, 255.0f, 0.5f));
                a2->f0x2_8 = v98;
            } else {
                v98 = 0;
                a2->f0x2_8 = v98;
            }
            break;
        case 1:
            v116 = a1->f0x8_f32;
            if (v58 == 0) {
                if (0.0f >= v116) {
                    v117 = 0.0f;
                    v118 = f32_fma(v117, 255.0f, 0.5f);
                    goto L_b279;
                }
                if (0.0031308f >= v116) {
                    v116 = v116 * 12.92f;
                    v119 = (uint64_t)&g_14674eb9c;
                } else {
                    if (!(1.0f >= v116)) {
                        v120 = 1.0f;
                        v118 = f32_fma(v120, 255.0f, 0.5f);
                        goto L_b279;
                    }
                    v116 = f32_fma(as_f32((uint32_t)as_u128(powf(v116, 0.41666666f))), 1.055f, -0.055f);
                    v119 = __clobbered_rax;
                }
            } else {
                v119 = (uint64_t)&g_14674eb9c;
            }
            if (v116 > 1.0f) {
                v98 = (v119 & 0xffffffffffffff00) | 255;
                a2->f0x2_8 = v98;
            } else {
                if (!(0.0f > v116)) {
                    v118 = f32_fma(v116, 255.0f, 0.5f);
                    goto L_b279;
                }
                v98 = 0;
                a2->f0x2_8 = v98;
            }
            break;
        case 2:
            v121 = a1->f0x8_f32;
            if (v121 > 1.0f) {
                v98 = (uint64_t)&g_14674eb7f;
                a2->f0x2_8 = v98;
            } else {
                if (!(-1.0f > v121)) {
                    v122 = v121 * 127.0f;
                    if (v121 >= 0.0f) {
                        v118 = v122 + 0.5f;
                        goto L_b279;
                    }
                    v118 = v122 + -0.5f;
                    goto L_b279;
                }
                v98 = (uint64_t)&g_14674eb81;
                a2->f0x2_8 = v98;
            }
            break;
        case 3: case 4:
            v98 = f32_to_i32_trunc(a1->f0x8_f32);
            a2->f0x2_8 = v98;
            break;
        default:
            __unreachable();
        }
    }
L_b97:
    if ((uint32_t)v7 == 3 || v97) {
        return v98;
    }
    switch ((uint64_t)v96) {
    case 0: case 1:
        v123 = a1->f0xc_f32;
        if (v123 > 1.0f) {
            v7 = 0x14674ebff;
        } else if (!(0.0f > v123)) {
            v7 = f32_to_i32_trunc(f32_fma(v123, 255.0f, 0.5f));
        } else {
            v7 = 0;
        }
        break;
    case 2:
        v124 = a1->f0xc_f32;
        if (v124 > 1.0f) {
            v7 = (uint64_t)&g_14674eb7f;
            a2->f0x3_8 = v7;
            return v7;
        }
        if (-1.0f > v124) {
            v7 = (uint64_t)&g_14674eb81;
            a2->f0x3_8 = v7;
            return v7;
        }
        v125 = v124 * 127.0f;
        if (v124 >= 0.0f) {
            v126 = v125 + 0.5f;
        } else {
            v126 = v125 + -0.5f;
        }
        v7 = f32_to_i32_trunc(v126);
        break;
    case 3: case 4:
        v7 = f32_to_i32_trunc(a1->f0xc_f32);
        break;
    default:
        __unreachable();
    }
    a2->f0x3_8 = v7;
    return v7;
L_b268:
    v98 = f32_to_i32_trunc(v102);
    a2->f0x0_8 = v98;
    goto L_b87;
L_b274:
    v98 = f32_to_i32_trunc(v110);
    a2->f0x1_8 = v98;
    goto L_b92;
L_b279:
    v98 = f32_to_i32_trunc(v118);
    a2->f0x2_8 = v98;
    goto L_b97;
}
