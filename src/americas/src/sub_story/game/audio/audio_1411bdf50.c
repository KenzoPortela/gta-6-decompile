#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411bdf50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/task/ai_1454ffcb0.h"

uint64_t sub_1411bdf50(struct s_1411bdf50_0 *a1, struct s_1411bdf50_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v36, v59, v66, v73, v80, v100, v105, v113, v121;
    uint32_t v2, v9, v11, v13, v14, v18, v22, v26, v29, v30, v32, v35, v38, v42, v46, v47, v48, v53, v55,
        v56, v57, v58, v62, v65, v72, v79, v87, v98;
    int32_t v3, v5, v33, v94, v95, v96, v97;
    uint128_t v4, v31, v71, v78, v85, v86;
    float v6, v8, v10, v12, v15, v17, v19, v20, v21, v23, v24, v25, v27, v28, v34, v37, v39, v40, v41,
        v43, v44, v45, v49, v50, v51, v52, v54, v67, v68, v69, v70, v74, v75, v76, v77, v81, v82, v83,
        v84, v88, v89, v90, v91, v101, v102, v103, v104, v106, v107, v108, v109, v110, v111, v112, v114,
        v115, v116, v117, v118, v119, v120, v122, v123, v124, v125, v126, v127, v128;
    int64_t v7, v93;
    bool v16, v61, v64, v92, v99;
    int8_t v60, v63;
    uint8_t local_31;

    v1 = (uint8_t)a3;
    if (!((uint8_t)a3 > 64)) {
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
                v46 = v38 & 0x3ff;
                v47 = (v42 & 0x3ff) << 10;
                if (v45 > 1.0f) {
                    v48 = 0x467401ff;
                    v7 = v47 | v46 | ((v48 & 0x3ff) << 20) | ((uint32_t)f32_to_i64_trunc(f32_fma(a1->f0xc_f32, 3.0f, 0.5f)) << 30);
                    a2->f0x0_32 = v7;
                    return v7;
                }
                if (-1.0f > v45) {
                    v48 = 0x4674fe01;
                    v7 = v47 | v46 | ((v48 & 0x3ff) << 20) | ((uint32_t)f32_to_i64_trunc(f32_fma(a1->f0xc_f32, 3.0f, 0.5f)) << 30);
                    a2->f0x0_32 = v7;
                    return v7;
                }
                v49 = v45 * 511.0f;
                if (v45 >= 0.0f) {
                    v50 = v49 + 0.5f;
                } else {
                    v50 = v49 + -0.5f;
                }
                v48 = f32_to_i32_trunc(v50);
                v7 = v47 | v46 | ((v48 & 0x3ff) << 20) | ((uint32_t)f32_to_i64_trunc(f32_fma(a1->f0xc_f32, 3.0f, 0.5f)) << 30);
                a2->f0x0_32 = v7;
                return v7;
            case 1:
                break;
            case 2:
                v51 = a1->f0x0_f32;
                if (v51 > 1.0f) {
                    v7 = 1023;
                } else if (0.0f > v51) {
                    v7 = 0;
                } else {
                    v7 = (uint16_t)f32_to_i32_trunc(f32_fma(v51, 1023.0f, 0.5f));
                }
                v52 = a1->f0x4_f32;
                if (v52 > 1.0f) {
                    v53 = 0xffc00;
                } else if (0.0f > v52) {
                    v53 = 0;
                } else {
                    v53 = (uint32_t)(uint16_t)f32_to_i32_trunc(f32_fma(v52, 1023.0f, 0.5f)) << 10;
                }
                v54 = a1->f0x8_f32;
                if (v54 > 1.0f) {
                    v55 = 0x3ff00000;
                } else if (0.0f > v54) {
                    v55 = 0;
                } else {
                    v55 = f32_to_i32_trunc(f32_fma(v54, 1023.0f, 0.5f)) << 20;
                }
                v14 = v53 | (uint32_t)v7 | v55 | ((uint32_t)f32_to_i64_trunc(f32_fma(a1->f0xc_f32, 3.0f, 0.5f)) << 30);
                a2->f0x0_32 = v14;
                return v7;
            case 3:
                v7 = f32_to_i64_trunc(0.5f + a1->f0x0_f32);
                a2->f0x0_32 = ((uint32_t)f32_to_i64_trunc(0.5f + a1->f0x4_f32) << 10) | (uint32_t)v7 | (((uint32_t)f32_to_i64_trunc(0.5f + a1->f0xc_f32) << 30) | ((uint32_t)f32_to_i64_trunc(0.5f + a1->f0x8_f32) << 20));
                return v7;
            case 4:
                v56 = (uint32_t)sub_142493660(a1->f0x0_32, 6) & 0x7ff;
                v57 = (a2->f0x0_32 & 0xfffff800) | v56;
                a2->f0x0_32 = v57;
                v58 = ((uint32_t)sub_142493660(a1->f0x4_32, 6) << 11) & 0x3ff800;
                a2->f0x0_32 = (v57 & 0xffc007ff) | v58;
                v7 = ((uint32_t)sub_142493660(a1->f0x8_32, 5) << 22) | v58 | v56;
                a2->f0x0_32 = v7;
                return v7;
            default:
                __unreachable();
            }
        }
    } else {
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
                    if (__builtin_expect(!!(v37 >= 0.0f), 0)) {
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
                if (__builtin_expect(!!(v54 > 1.0f), 0)) {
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
    }
    v59 = (a3 & 0xffffffffffffff00) | 1;
    local_31 = 0;
    if ((uint8_t)a3 > 55 || !(((uint64_t)0x80010000100000 >> (v1 & 0x3f)) & 1)) {
        v60 = a4;
        v61 = (uint8_t)a3 == 118;
        if (!v61) {
            v59 = (a3 & 0xffffffffffffff00) | (uint8_t)((v61 | ((uint8_t)a3 == 20)) << 1);
        }
    } else {
        v60 = a4;
    }
    sub_145152790((uint32_t)a3, &local_31, v59);
    v7 = sub_1454ffcb0((uint8_t)a3);
    if ((int32_t)v7 < 1) {
        return v7;
    }
    v62 = (uint32_t)sub_144d9f3c0((uint8_t)a3) / (uint32_t)v7;
    v63 = local_31;
    if (v62 == 16) {
        v64 = v63 != 7;
        if (v64) {
            v65 = (uint64_t)v63 - 2;
            if (v65 > 4) {
                v66 = v65;
            } else {
                v66 = *(int32_u *)(g_14674eb24 + ((uint64_t)v65 << 2)) + (uint64_t)g_14674eb24;
                switch ((uint64_t)v65) {
                case 0:
                    v67 = a1->f0x0_f32;
                    if (v67 > 1.0f) {
                        v66 = (v66 & 0xffffffffffff0000) | 0xffff;
                        a2->f0x0_16 = v66;
                    } else if (!(0.0f > v67)) {
                        v66 = f32_to_i32_trunc(f32_fma(v67, 65535.0f, 0.5f));
                        a2->f0x0_16 = v66;
                    } else {
                        v66 = 0;
                        a2->f0x0_16 = v66;
                    }
                    break;
                case 1:
                    break;
                case 2:
                    v68 = a1->f0x0_f32;
                    if (__builtin_expect(!!(v68 > 1.0f), 0)) {
                        v66 = (v66 & 0xffffffffffff0000) | 0x7fff;
                        a2->f0x0_16 = v66;
                    } else if (-1.0f > v68) {
                        v66 = (v66 & 0xffffffffffff0000) | 0x8001;
                        a2->f0x0_16 = v66;
                    } else {
                        v69 = v68 * 32767.0f;
                        if (v68 >= 0.0f) {
                            v70 = v69 + 0.5f;
                        } else {
                            v70 = v69 + -0.5f;
                        }
                        v66 = f32_to_i32_trunc(v70);
                        a2->f0x0_16 = v66;
                    }
                    break;
                case 3: case 4:
                    v66 = f32_to_i32_trunc(a1->f0x0_f32);
                    a2->f0x0_16 = v66;
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            __unknown("unlifted vcvtps2ph",   a1->f0x0_32,   &v71);
            v66 = (uint32_t)v71;
            a2->f0x0_16 = v66;
        }
        if ((uint32_t)v7 == 1) {
            return v66;
        }
        if (v64) {
            v72 = (uint64_t)v63 - 2;
            if (__builtin_expect(!!(v72 > 4), 0)) {
                v73 = v72;
            } else {
                v73 = *(int32_u *)(g_14674eb38 + ((uint64_t)v72 << 2)) + (uint64_t)g_14674eb38;
                switch ((uint64_t)v72) {
                case 0:
                    v74 = a1->f0x4_f32;
                    if (__builtin_expect(!!(v74 > 1.0f), 0)) {
                        v73 = (v73 & 0xffffffffffff0000) | 0xffff;
                        a2->f0x2_16 = v73;
                    } else if (!(0.0f > v74)) {
                        v73 = f32_to_i32_trunc(f32_fma(v74, 65535.0f, 0.5f));
                        a2->f0x2_16 = v73;
                    } else {
                        v73 = 0;
                        a2->f0x2_16 = v73;
                    }
                    break;
                case 1:
                    break;
                case 2:
                    v75 = a1->f0x4_f32;
                    if (v75 > 1.0f) {
                        v73 = (v73 & 0xffffffffffff0000) | 0x7fff;
                        a2->f0x2_16 = v73;
                    } else if (-1.0f > v75) {
                        v73 = (v73 & 0xffffffffffff0000) | 0x8001;
                        a2->f0x2_16 = v73;
                    } else {
                        v76 = v75 * 32767.0f;
                        if (v75 >= 0.0f) {
                            v77 = v76 + 0.5f;
                        } else {
                            v77 = v76 + -0.5f;
                        }
                        v73 = f32_to_i32_trunc(v77);
                        a2->f0x2_16 = v73;
                    }
                    break;
                case 3: case 4:
                    v73 = f32_to_i32_trunc(a1->f0x4_f32);
                    a2->f0x2_16 = v73;
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            __unknown("unlifted vcvtps2ph",   a1->f0x4_32,   &v78);
            v73 = (uint32_t)v78;
            a2->f0x2_16 = v73;
        }
        if ((uint32_t)v7 < 3) {
            return v73;
        }
        if (v64) {
            v79 = (uint64_t)v63 - 2;
            if (__builtin_expect(!!(v79 > 4), 0)) {
                v80 = v79;
            } else {
                v80 = *(int32_u *)(g_14674eb4c + ((uint64_t)v79 << 2)) + (uint64_t)g_14674eb4c;
                switch ((uint64_t)v79) {
                case 0:
                    v81 = a1->f0x8_f32;
                    if (v81 > 1.0f) {
                        v80 = (v80 & 0xffffffffffff0000) | 0xffff;
                        a2->f0x4_16 = v80;
                    } else if (!(0.0f > v81)) {
                        v80 = f32_to_i32_trunc(f32_fma(v81, 65535.0f, 0.5f));
                        a2->f0x4_16 = v80;
                    } else {
                        v80 = 0;
                        a2->f0x4_16 = v80;
                    }
                    break;
                case 1:
                    break;
                case 2:
                    v82 = a1->f0x8_f32;
                    if (v82 > 1.0f) {
                        v80 = (v80 & 0xffffffffffff0000) | 0x7fff;
                        a2->f0x4_16 = v80;
                    } else if (-1.0f > v82) {
                        v80 = (v80 & 0xffffffffffff0000) | 0x8001;
                        a2->f0x4_16 = v80;
                    } else {
                        v83 = v82 * 32767.0f;
                        if (v82 >= 0.0f) {
                            v84 = v83 + 0.5f;
                        } else {
                            v84 = v83 + -0.5f;
                        }
                        v80 = f32_to_i32_trunc(v84);
                        a2->f0x4_16 = v80;
                    }
                    break;
                case 3: case 4:
                    v80 = f32_to_i32_trunc(a1->f0x8_f32);
                    a2->f0x4_16 = v80;
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            __unknown("unlifted vcvtps2ph",   a1->f0x8_32,   &v85);
            v80 = (uint32_t)v85;
            a2->f0x4_16 = v80;
        }
        if ((uint32_t)v7 == 3) {
            return v80;
        }
        if (!v64) {
            __unknown("unlifted vcvtps2ph",   a1->f0xc_32,   &v86);
            a2->f0x6_16 = v86;
            return v80;
        }
        v87 = (uint32_t)v63 - 2;
        if (v87 > 4) {
            return v80;
        }
        switch ((uint64_t)v87) {
        case 0:
            v88 = a1->f0xc_f32;
            if (v88 > 1.0f) {
                v7 = 0x14674ffff;
            } else if (!(0.0f > v88)) {
                v7 = f32_to_i32_trunc(f32_fma(v88, 65535.0f, 0.5f));
            } else {
                v7 = 0;
            }
            break;
        case 1:
            return (uint64_t)&g_14674eb60;
        case 2:
            v89 = a1->f0xc_f32;
            if (__builtin_expect(!!(v89 > 1.0f), 1)) {
                v7 = 0x146747fff;
                a2->f0x6_16 = v7;
                return v7;
            }
            if (-1.0f > v89) {
                v7 = 0x146748001;
                a2->f0x6_16 = v7;
                return v7;
            }
            v90 = v89 * 32767.0f;
            if (v89 >= 0.0f) {
                v91 = v90 + 0.5f;
            } else {
                v91 = v90 + -0.5f;
            }
            v7 = f32_to_i32_trunc(v91);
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
    if (v62 == 32) {
        v92 = v63 != 7;
        if (v92) {
            if (v63 != 5) {
                if (v63 != 6) {
                    v93 = v62;
                } else {
                    v94 = f32_to_i32_trunc(a1->f0x0_f32);
                    a2->f0x0_32 = v94;
                    v93 = (uint32_t)v94;
                }
            } else {
                v93 = f32_to_i64_trunc(a1->f0x0_f32);
                a2->f0x0_32 = v93;
            }
        } else {
            a2->f0x0_32 = a1->f0x0_32;
            v93 = v62;
        }
        if ((uint32_t)v7 == 1) {
            return v93;
        }
        if (v92) {
            if (__builtin_expect(!!(v63 != 5), 0)) {
                if (v63 == 6) {
                    v95 = f32_to_i32_trunc(a1->f0x4_f32);
                    a2->f0x4_32 = v95;
                    v93 = (uint32_t)v95;
                }
            } else {
                v93 = f32_to_i64_trunc(a1->f0x4_f32);
                a2->f0x4_32 = v93;
            }
        } else {
            a2->f0x4_32 = a1->f0x4_32;
        }
        if ((uint32_t)v7 < 3) {
            return v93;
        }
        if (v92) {
            if (v63 != 5) {
                if (v63 == 6) {
                    v96 = f32_to_i32_trunc(a1->f0x8_f32);
                    a2->f0x8_32 = v96;
                    v93 = (uint32_t)v96;
                }
            } else {
                v93 = f32_to_i64_trunc(a1->f0x8_f32);
                a2->f0x8_32 = v93;
            }
        } else {
            a2->f0x8_32 = a1->f0x8_32;
        }
        if ((uint32_t)v7 == 3) {
            return v93;
        }
        if (!v92) {
            a2->f0xc_32 = a1->f0xc_32;
            return v93;
        }
        if (v63 == 5) {
            v7 = f32_to_i64_trunc(a1->f0xc_f32);
            a2->f0xc_32 = v7;
            return v7;
        }
        if (v63 != 6) {
            return v93;
        }
        v97 = f32_to_i32_trunc(a1->f0xc_f32);
        a2->f0xc_32 = v97;
        return (uint32_t)v97;
    }
    if (v62 != 8) {
        return v62;
    }
    v98 = (uint32_t)v63 - 2;
    v99 = v98 > 4;
    if (v99) {
        v100 = v62;
    } else {
        switch ((uint64_t)v98) {
        case 0:
            v101 = a1->f0x0_f32;
            if (v101 > 1.0f) {
                v100 = 0x14674ebff;
                a2->f0x0_8 = v100;
            } else if (!(0.0f > v101)) {
                v100 = f32_to_i32_trunc(f32_fma(v101, 255.0f, 0.5f));
                a2->f0x0_8 = v100;
            } else {
                v100 = 0;
                a2->f0x0_8 = v100;
            }
            break;
        case 1:
            v102 = a1->f0x0_f32;
            if (v60 == 0) {
                if (0.0f >= v102) {
                    v103 = 0.0f;
                    v104 = f32_fma(v103, 255.0f, 0.5f);
                    goto L_b268;
                }
                if (0.0031308f >= v102) {
                    v102 = v102 * 12.92f;
                    v105 = (uint64_t)&g_14674eb74;
                } else {
                    if (!(1.0f >= v102)) {
                        v106 = 1.0f;
                        v104 = f32_fma(v106, 255.0f, 0.5f);
                        goto L_b268;
                    }
                    v102 = f32_fma(as_f32((uint32_t)as_u128(powf(v102, 0.41666666f))), 1.055f, -0.055f);
                    v105 = __clobbered_rax;
                }
            } else {
                v105 = (uint64_t)&g_14674eb74;
            }
            if (v102 > 1.0f) {
                v100 = (v105 & 0xffffffffffffff00) | 255;
                a2->f0x0_8 = v100;
            } else {
                if (!(0.0f > v102)) {
                    v104 = f32_fma(v102, 255.0f, 0.5f);
                    goto L_b268;
                }
                v100 = 0;
                a2->f0x0_8 = v100;
            }
            break;
        case 2:
            v107 = a1->f0x0_f32;
            if (v107 > 1.0f) {
                v100 = (uint64_t)&g_14674eb7f;
                a2->f0x0_8 = v100;
            } else {
                if (!(-1.0f > v107)) {
                    v108 = v107 * 127.0f;
                    if (v107 >= 0.0f) {
                        v104 = v108 + 0.5f;
                        goto L_b268;
                    }
                    v104 = v108 + -0.5f;
                    goto L_b268;
                }
                v100 = (uint64_t)&g_14674eb81;
                a2->f0x0_8 = v100;
            }
            break;
        case 3: case 4:
            v100 = f32_to_i32_trunc(a1->f0x0_f32);
            a2->f0x0_8 = v100;
            break;
        default:
            __unreachable();
        }
    }
L_b87:
    if ((uint32_t)v7 == 1) {
        return v100;
    }
    if (!v99) {
        switch ((uint64_t)v98) {
        case 0:
            v109 = a1->f0x4_f32;
            if (__builtin_expect(!!(v109 > 1.0f), 1)) {
                v100 = 0x14674ebff;
                a2->f0x1_8 = v100;
            } else if (!(0.0f > v109)) {
                v100 = f32_to_i32_trunc(f32_fma(v109, 255.0f, 0.5f));
                a2->f0x1_8 = v100;
            } else {
                v100 = 0;
                a2->f0x1_8 = v100;
            }
            break;
        case 1:
            v110 = a1->f0x4_f32;
            if (v60 == 0) {
                if (0.0f >= v110) {
                    v111 = 0.0f;
                    v112 = f32_fma(v111, 255.0f, 0.5f);
                    goto L_b274;
                }
                if (__builtin_expect(!!(0.0031308f >= v110), 1)) {
                    v110 = v110 * 12.92f;
                    v113 = (uint64_t)&g_14674eb88;
                } else {
                    if (!(1.0f >= v110)) {
                        v114 = 1.0f;
                        v112 = f32_fma(v114, 255.0f, 0.5f);
                        goto L_b274;
                    }
                    v110 = f32_fma(as_f32((uint32_t)as_u128(powf(v110, 0.41666666f))), 1.055f, -0.055f);
                    v113 = __clobbered_rax;
                }
            } else {
                v113 = (uint64_t)&g_14674eb88;
            }
            if (v110 > 1.0f) {
                v100 = (v113 & 0xffffffffffffff00) | 255;
                a2->f0x1_8 = v100;
            } else {
                if (__builtin_expect(!!(!(0.0f > v110)), 0)) {
                    v112 = f32_fma(v110, 255.0f, 0.5f);
                    goto L_b274;
                }
                v100 = 0;
                a2->f0x1_8 = v100;
            }
            break;
        case 2:
            v115 = a1->f0x4_f32;
            if (v115 > 1.0f) {
                v100 = (uint64_t)&g_14674eb7f;
                a2->f0x1_8 = v100;
            } else {
                if (!(-1.0f > v115)) {
                    v116 = v115 * 127.0f;
                    if (v115 >= 0.0f) {
                        v112 = v116 + 0.5f;
                        goto L_b274;
                    }
                    v112 = v116 + -0.5f;
                    goto L_b274;
                }
                v100 = (uint64_t)&g_14674eb81;
                a2->f0x1_8 = v100;
            }
            break;
        case 3: case 4:
            v100 = f32_to_i32_trunc(a1->f0x4_f32);
            a2->f0x1_8 = v100;
            break;
        default:
            __unreachable();
        }
    }
L_b92:
    if ((uint32_t)v7 < 3) {
        return v100;
    }
    if (!v99) {
        switch ((uint64_t)v98) {
        case 0:
            v117 = a1->f0x8_f32;
            if (v117 > 1.0f) {
                v100 = 0x14674ebff;
                a2->f0x2_8 = v100;
            } else if (!(0.0f > v117)) {
                v100 = f32_to_i32_trunc(f32_fma(v117, 255.0f, 0.5f));
                a2->f0x2_8 = v100;
            } else {
                v100 = 0;
                a2->f0x2_8 = v100;
            }
            break;
        case 1:
            v118 = a1->f0x8_f32;
            if (v60 == 0) {
                if (0.0f >= v118) {
                    v119 = 0.0f;
                    v120 = f32_fma(v119, 255.0f, 0.5f);
                    goto L_b279;
                }
                if (0.0031308f >= v118) {
                    v118 = v118 * 12.92f;
                    v121 = (uint64_t)&g_14674eb9c;
                } else {
                    if (__builtin_expect(!!(!(1.0f >= v118)), 1)) {
                        v122 = 1.0f;
                        v120 = f32_fma(v122, 255.0f, 0.5f);
                        goto L_b279;
                    }
                    v118 = f32_fma(as_f32((uint32_t)as_u128(powf(v118, 0.41666666f))), 1.055f, -0.055f);
                    v121 = __clobbered_rax;
                }
            } else {
                v121 = (uint64_t)&g_14674eb9c;
            }
            if (__builtin_expect(!!(v118 > 1.0f), 1)) {
                v100 = (v121 & 0xffffffffffffff00) | 255;
                a2->f0x2_8 = v100;
            } else {
                if (!(0.0f > v118)) {
                    v120 = f32_fma(v118, 255.0f, 0.5f);
                    goto L_b279;
                }
                v100 = 0;
                a2->f0x2_8 = v100;
            }
            break;
        case 2:
            v123 = a1->f0x8_f32;
            if (v123 > 1.0f) {
                v100 = (uint64_t)&g_14674eb7f;
                a2->f0x2_8 = v100;
            } else {
                if (!(-1.0f > v123)) {
                    v124 = v123 * 127.0f;
                    if (v123 >= 0.0f) {
                        v120 = v124 + 0.5f;
                        goto L_b279;
                    }
                    v120 = v124 + -0.5f;
                    goto L_b279;
                }
                v100 = (uint64_t)&g_14674eb81;
                a2->f0x2_8 = v100;
            }
            break;
        case 3: case 4:
            v100 = f32_to_i32_trunc(a1->f0x8_f32);
            a2->f0x2_8 = v100;
            break;
        default:
            __unreachable();
        }
    }
L_b97:
    if ((uint32_t)v7 == 3 || v99) {
        return v100;
    }
    switch ((uint64_t)v98) {
    case 0: case 1:
        v125 = a1->f0xc_f32;
        if (v125 > 1.0f) {
            v7 = 0x14674ebff;
        } else if (!(0.0f > v125)) {
            v7 = f32_to_i32_trunc(f32_fma(v125, 255.0f, 0.5f));
        } else {
            v7 = 0;
        }
        break;
    case 2:
        v126 = a1->f0xc_f32;
        if (__builtin_expect(!!(v126 > 1.0f), 1)) {
            v7 = (uint64_t)&g_14674eb7f;
            a2->f0x3_8 = v7;
            return v7;
        }
        if (-1.0f > v126) {
            v7 = (uint64_t)&g_14674eb81;
            a2->f0x3_8 = v7;
            return v7;
        }
        v127 = v126 * 127.0f;
        if (v126 >= 0.0f) {
            v128 = v127 + 0.5f;
        } else {
            v128 = v127 + -0.5f;
        }
        v7 = f32_to_i32_trunc(v128);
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
    v100 = f32_to_i32_trunc(v104);
    a2->f0x0_8 = v100;
    goto L_b87;
L_b274:
    v100 = f32_to_i32_trunc(v112);
    a2->f0x1_8 = v100;
    goto L_b92;
L_b279:
    v100 = f32_to_i32_trunc(v120);
    a2->f0x2_8 = v100;
    goto L_b97;
}
