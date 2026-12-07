#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce550.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89b60.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/camera/camera_1453eec50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1451ce550(struct s_1451ce550_0 *a1, float a2, float a3, uint64_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v8, v10, v13, v15, v16, v17, v20, v21, v28, v29, v33, v49, v50, v52, v58, v63,
        v65, v66, v70, v79, v80, v81, v82, v83, v89;
    float v4, v39, v40, v55, v56, v87, v88;
    struct s_1451ce550_32 *v5;
    uint8_t v6, v9, v11, v32, v51, v69;
    uint64_t v7, v12, v14, v18, v27, v30, v31, v34, v35, v36, v41, v42, v44, v45, v48, v53, v54, v59,
        v60, v64, v68, v71, v72, v73, v77, v78, v91, v92;
    int32_t v19, v22, v24, v25, v26, v37, v38, v61, v74, v75, v76, v90;
    struct s_1451ce550_33 *v23;
    void *v43, *v86;
    uint128_t v46, v57, v67;
    bool v47;
    struct s_1451ce550_0 *v62;
    int64_t v84, v85;
    uint32_t local_219c;
    uint64_t local_2198;
    uint32_t local_2190;
    uint8_t local_218c[20];
    uint8_t local_2178[64];
    uint8_t local_2138[12];
    uint8_t local_2128[32];
    uint8_t local_2108[8232];

    __chkstk();
    v1 = a1->f0x1c_32;
    *(uint64_u *)&local_218c[12] = v1;
    v2 = v1 & 0x7fffffff;
    if (v2 == 0) {
        v3 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v4 = a3 - a2;
        v5 = (struct s_1451ce550_32 *)a9;
        v6 = a5;
        *(float_u *)local_218c = a2;
        local_2190 = as_u32(a3);
        if (__builtin_expect(!!(!(v4 > 0.0f)), 1)) {
            if (__builtin_expect(!!(!(0.0f > v4)), 0)) {
                v7 = 8584;
                v8 = (v7 & 0xffffffffffffff00) | 1;
                v9 = 0;
                local_219c = v8;
            } else if (v6 == 0) {
                sub_144e9ec20(local_218c, &local_2190);
                v10 = ((uint64_t)local_218c & 0xffffffffffffff00) | 1;
                a4 = (uint32_t)a4;
                v9 = 1;
                local_219c = v10;
            } else {
                v11 = !(-0.5f > v4);
                v12 = ((uint64_t)8584 & 0xffffffffffffff00) | v11;
                if ((((uint8_t)a4 ^ 1) | v11) == 0) {
                    v4 = v4 + 1.0f;
                    v13 = (v12 & 0xffffffffffffff00) | 1;
                    v9 = 0;
                    local_219c = v13;
                } else {
                    local_2190 = as_u32(a2);
                    local_219c = 0;
                    v9 = 0;
                }
            }
        } else if (v6 == 0) {
            if (__builtin_expect(!!(!(v4 > 0.5f) || (uint8_t)a4 == 0), 1)) {
                local_2190 = as_u32(a2);
                local_219c = 0;
                v9 = 0;
            } else {
                sub_144e9ec20(local_218c, &local_2190);
                local_219c = 8449;
                v4 = v4 + -1.0f;
                v9 = 1;
            }
            a4 = (uint32_t)a4;
        } else {
            v14 = 8584;
            v15 = (v14 & 0xffffffffffffff00) | 1;
            v9 = 0;
            local_219c = v15;
        }
        v16 = a7;
        v17 = a6;
        v18 = a8;
        *(v256_u *)local_2128 = *(v256_u *)v5;
        v19 = v5->f0x2020_32;
        *(uint32_u *)&local_2108[8192] = v19;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            memcpy(local_2108, (void *)v5 + 32, (int64_t)v19 << 5);
            a4 = (uint32_t)a4;
        }
        *(uint8_t *)&local_2108[8200] = v6;
        *(float_u *)&local_2108[8204] = v4;
        *(float_u *)&local_2108[8208] = a3;
        *(uint32_u *)&local_2108[8212] = v17;
        *(uint32_u *)&local_2108[8216] = v16;
        *(uint8_t *)&local_2108[8220] = a4;
        *(uint64_u *)&local_2108[8224] = v18;
        if (__builtin_expect(!!(v9 != 0), 1)) {
            v21 = *(uint32_u *)local_218c;
            v20 = local_2190;
            *(ptr_u *)local_2178 = a1;
            *(uint64_u *)&local_2178[8] = 0xffffffff;
            *(uint64_u *)&local_2178[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_2178[24] = 0;
            *(uint32_u *)&local_2178[32] = v21;
            *(uint32_u *)&local_2178[36] = v20;
            *(uint32_u *)&local_2178[40] = 0;
            sub_1453eec50(local_2178);
            v22 = *(uint32_u *)&local_2178[8];
            if (v22 >= *(int32_u *)&local_2178[16]) {
                v23 = *(ptr_u *)local_2178;
                v24 = v23->f0x1c_32 & 0x7fffffff;
                v25 = v22;
                v26 = v24;
                while (v25 < v26) {
                    v27 = v23->f0x20_64;
                    if (v27 == 1 || v27 == 0xffffffffffffffe0 - (uint64_t)v23) break;
                    v28 = *(uint32_u *)&local_2108[8216];
                    v30 = *(uint64_u *)&local_2108[8204];
                    v29 = *(uint32_u *)&local_2108[8212];
                    v31 = *(uint64_u *)&local_2108[8224];
                    v32 = *(uint8_t *)&local_2108[8220];
                    v33 = *(uint32_u *)&local_2108[8192];
                    v34 = (uint32_t)((int32_t)(v25 + *(uint32_u *)&local_2178[12]) % v26);
                    if (v33 == 256) {
                        *(ptr_u *)local_2138 = local_2108;
                        *(uint32_u *)&local_2138[8] = 256;
                        ((fn_t)*(uint64_u *)&local_2128[24])(local_2128, local_2138);
                        v35 = 0;
                    } else {
                        v35 = v33;
                    }
                    *(uint32_u *)&local_2108[8192] = v35 + 1;
                    v36 = (uint64_t)local_2108 + ((int64_t)(int32_t)v35 << 5);
                    *(ptr_u *)v36 = (void *)v23 + 32 + v27 + v34 * 80;
                    *(uint32_u *)(v36 + 8) = (uint32_t)(v30 >> 32);
                    *(uint32_u *)((void *)(v36 + 8) + 4) = v30;
                    if (v32 != 0) {
                        v29 = v29 ^ 0x80000000;
                    }
                    *(uint32_u *)(v36 + 16) = v29;
                    *(uint32_u *)(v36 + 20) = v28;
                    *(uint64_u *)(v36 + 24) = v31;
                    sub_1408254f0(local_2178);
                    v37 = *(uint32_u *)&local_2178[8];
                    if (v37 < *(int32_u *)&local_2178[16]) break;
                    v23 = *(ptr_u *)local_2178;
                    v38 = v23->f0x1c_32 & 0x7fffffff;
                    v25 = v37;
                    v26 = v38;
                }
            }
        } else {
            v39 = *(float_u *)local_218c;
            v40 = as_f32(local_2190);
            if (__builtin_expect(!!(!(v39 > 0.0f)), 0)) {
                v41 = 0;
            } else {
                v42 = a1->f0x20_64;
                v43 = (void *)((v42 == 1 ? 0 : v42 + (uint64_t)a1 + 32) + 72);
                v41 = 0;
                while (!(*(float_u *)v43 >= v39)) {
                    v41 = v41 + 1;
                    if (v2 == v41) {
                        v41 = 0;
                        break;
                    }
                    v43 = v43 + 80;
                }
            }
            v44 = a1->f0x20_64;
            v45 = v44 != 1 ? v44 + (uint64_t)a1 + 32 : 0;
            v46 = v_fcmp_oeq32x4(0x3f800000, (uint128_t)as_u32(v40));
            v47 = !(v40 >= 0.0f);
            if (__builtin_expect(!!(v47), 1)) {
                v48 = 0;
                v49 = 1;
                v50 = 1;
            } else {
                v51 = (uint32_t)v46 & (uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v39), 0);
                v48 = 0;
                v50 = 0;
                for (;;) {
                    v52 = (int32_t)(v48 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v48 & 0x1f);
                    if ((v52 & v50) != 0) goto continue_b116;
                    v50 = v50 | v52;
                    v53 = (uint32_t)(v41 + v48) % v2;
                    if (__builtin_expect(!!((v51 & 1) != 0), 1)) {
                        v49 = v52;
                        break;
                    }
                    v54 = v45 + v53 * 80;
                    v55 = *(float_u *)(v54 + 72);
                    v56 = *(float_u *)(v54 + 76);
                    if (!(v56 >= v55)) {
                        if (__builtin_expect(!!(!(v40 >= v39)), 0)) {
                            if (v39 == 1.0f) {
                                if (!(v55 > v40)) {
                                    v49 = v52;
                                    break;
                                }
                                if (!(0.0f > v56)) {
                                    v49 = v52;
                                    break;
                                }
                                goto continue_b116;
                            }
                            if (!(0.0f > v56) || !(v39 >= v56) || !(v55 > v40)) {
                                v49 = v52;
                                break;
                            }
                            v57 = v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v55));
                        } else {
                            if (v39 == v40) {
                                if (!(v39 > v56)) {
                                    v49 = v52;
                                    break;
                                }
                                if (((uint8_t)(v_fcmp_olt32x4(0x3f800000, (uint128_t)as_u32(v39)) | v_fcmp_olt32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v55))) & 1) != 0) goto continue_b116;
                                v49 = v52;
                                break;
                            }
                            if (!(v39 >= v56)) {
                                v49 = v52;
                                break;
                            }
                            v57 = v_fcmp_uge32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v55));
                        }
                        if (((uint8_t)(v_fcmp_ugt32x4(0x3f800000, (uint128_t)as_u32(v39)) & v57) & 1) != 0) {
                            v49 = v52;
                            break;
                        }
                    } else if (!(v40 >= v39)) {
                        if (v39 != 1.0f && !(v55 > 1.0f) && !(v39 >= v56)) {
                            v49 = v52;
                            break;
                        }
                        if (0.0f > v56) goto continue_b116;
                        if (!(v55 > v40)) {
                            v49 = v52;
                            break;
                        }
                    } else if (v39 != v40) {
                        if (!(v55 > v40) && !(v39 >= v56)) {
                            v49 = v52;
                            break;
                        }
                    } else {
                        if (v55 > v40) goto continue_b116;
                        if (!(v39 > v56)) {
                            v49 = v52;
                            break;
                        }
                    }
                continue_b116:
                    v58 = (uint32_t)v48 + 1;
                    if (v2 == v58) goto L_b29;
                    v48 = v58;
                }
            }
            if (__builtin_expect(!!((uint32_t)v48 < v2), 0)) {
                local_2198 = v48;
                *(uint32_u *)&local_218c[8] = v46 & v_fcmp_oeq32x4(0, (uint128_t)as_u32(v39));
                v59 = 0xffffffffffffffe0 - (uint64_t)a1;
                v60 = (uint32_t)v48;
                v61 = v2;
                v62 = a1;
                v63 = v49;
                for (;;) {
                    v64 = a1->f0x20_64;
                    if (v64 == 1 || v64 == v59) break;
                    v65 = *(uint32_u *)&local_2108[8216];
                    v66 = *(uint32_u *)&local_2108[8212];
                    v67 = *(uint64_u *)&local_2108[8204];
                    v68 = *(uint64_u *)&local_2108[8224];
                    v69 = *(uint8_t *)&local_2108[8220];
                    v70 = *(uint32_u *)&local_2108[8192];
                    v71 = (uint32_t)((int32_t)(v60 + v41) % v61);
                    if (v70 == 256) {
                        *(ptr_u *)&local_2178[56] = v62;
                        *(uint32_u *)&local_218c[4] = v63;
                        *(uint64_u *)&local_2178[48] = v59;
                        *(ptr_u *)local_2178 = local_2108;
                        *(uint32_u *)&local_2178[8] = 256;
                        ((fn_t)*(uint64_u *)&local_2128[24])(local_2128, local_2178, v45);
                        v62 = *(ptr_u *)&local_2178[56];
                        v59 = *(uint64_u *)&local_2178[48];
                        v63 = *(uint32_u *)&local_218c[4];
                        *(uint64_u *)&local_218c[12] = v62->f0x1c_32;
                        v72 = 0;
                    } else {
                        v72 = v70;
                    }
                    *(uint32_u *)&local_2108[8192] = v72 + 1;
                    v73 = (uint64_t)local_2108 + ((int64_t)(int32_t)v72 << 5);
                    *(ptr_u *)v73 = (void *)a1 + 32 + v64 + v71 * 80;
                    *(uint64_u *)(v73 + 8) = v_shuffle32x4(v67, v67, 1, 0, 6, 7);
                    if (v69 != 0) {
                        v66 = v66 ^ 0x80000000;
                    }
                    v74 = local_2198;
                    *(uint32_u *)(v73 + 16) = v66;
                    *(uint32_u *)(v73 + 20) = v65;
                    *(uint64_u *)(v73 + 24) = v68;
                    v75 = (uint32_t)*(uint64_u *)&local_218c[12] & 0x7fffffff;
                    if ((int32_t)v60 >= v75) {
                        v45 = (uint64_t)local_2108;
                    } else {
                        v76 = (uint32_t)v60 + 1;
                        if (v76 >= v75) {
                            v60 = (uint32_t)v76;
                            v45 = (uint64_t)local_2108;
                        } else {
                            v77 = a1->f0x20_64;
                            v78 = v77 == 1 ? 0 : v77 + (uint64_t)&a1->f0x20_64;
                            if (v47) {
                                v60 = (uint32_t)v76;
                                for (;;) {
                                    v79 = (int32_t)(v60 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v60 & 0x1f);
                                    if ((v79 & v50) == 0) break;
                                    if ((v79 & v63) != 0) {
                                        v74 = local_2198;
                                        v45 = v79;
                                        goto L_b69;
                                    }
                                    v80 = (uint32_t)v60 + 1;
                                    if ((uint32_t)v75 == v80) goto L_b29;
                                    v60 = v80;
                                }
                                v45 = v79;
                                v50 = v50 | v79;
                                v74 = local_2198;
                            } else if ((*(uint8_t *)&local_218c[8] & 1) != 0) {
                                v60 = (uint32_t)v76;
                                for (;;) {
                                    v81 = (int32_t)(v60 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v60 & 0x1f);
                                    if ((v81 & v50) == 0) break;
                                    if ((v81 & v63) != 0) {
                                        v74 = local_2198;
                                        v63 = v63;
                                        v45 = v81;
                                        goto L_b69;
                                    }
                                    v82 = (uint32_t)v60 + 1;
                                    if ((uint32_t)v75 == v82) goto L_b29;
                                    v60 = v82;
                                    v63 = v63;
                                    v74 = local_2198;
                                }
                                v45 = v81;
                                v50 = v50 | v81;
                            } else {
                                v60 = (uint32_t)v76;
                                for (;;) {
                                    v83 = (int32_t)(v60 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v60 & 0x1f);
                                    if (__builtin_expect(!!((v83 & v50) != 0), 0)) {
                                        if ((v83 & v63) != 0) {
                                            v45 = v83;
                                            goto L_b69;
                                        }
                                    } else {
                                        v50 = v50 | v83;
                                        v84 = (int32_t)(v41 + v60);
                                        v85 = v84 / (uint32_t)v75;
                                        if ((int32_t)v85 != v85) __trap("de");
                                        v86 = (void *)(v78 + (uint64_t)(uint32_t)(v84 % (uint32_t)v75) * 80);
                                        v87 = *(float_u *)(v86 + 72);
                                        v88 = *(float_u *)(v86 + 76);
                                        if (!(v88 >= v87)) {
                                            if (!(v40 >= v39)) {
                                                if (v39 != 1.0f) {
                                                    if (!(v39 >= v88)) {
                                                        v45 = v83;
                                                        v74 = local_2198;
                                                        break;
                                                    }
                                                    if (!(v87 > v40)) {
                                                        v45 = v83;
                                                        v74 = local_2198;
                                                        break;
                                                    }
                                                    if (((uint8_t)(v_fcmp_ugt32x4(0x3f800000, (uint128_t)as_u32(v39)) & v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v87))) & 1) != 0) {
                                                        v45 = v83;
                                                        v74 = local_2198;
                                                        break;
                                                    }
                                                } else if (!(v87 > v40)) {
                                                    v45 = v83;
                                                    v74 = local_2198;
                                                    break;
                                                }
                                                v74 = local_2198;
                                                if (!(0.0f > v88)) {
                                                    v45 = v83;
                                                    break;
                                                }
                                            } else if (v39 != v40) {
                                                if (!(v39 >= v88)) {
                                                    v45 = v83;
                                                    break;
                                                }
                                                if (((uint8_t)(v_fcmp_ugt32x4(0x3f800000, (uint128_t)as_u32(v39)) & v_fcmp_uge32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v87))) & 1) != 0) {
                                                    v45 = v83;
                                                    break;
                                                }
                                            } else {
                                                if (!(v39 > 1.0f) && !(v87 > v40)) {
                                                    v45 = v83;
                                                    v74 = local_2198;
                                                    break;
                                                }
                                                if (!(v39 > v88)) {
                                                    v45 = v83;
                                                    v74 = local_2198;
                                                    break;
                                                }
                                                v74 = local_2198;
                                            }
                                        } else if (!(v40 >= v39)) {
                                            if (v39 != 1.0f && !(v87 > 1.0f) && !(v39 >= v88)) {
                                                v45 = v83;
                                                break;
                                            }
                                            if (!(0.0f > v88) && !(v87 > v40)) {
                                                v45 = v83;
                                                break;
                                            }
                                        } else if (v39 != v40) {
                                            if (!(v87 > v40) && !(v39 >= v88)) {
                                                v45 = v83;
                                                break;
                                            }
                                        } else if (!(v87 > v40) && !(v39 > v88)) {
                                            v45 = v83;
                                            break;
                                        }
                                    }
                                    v89 = (uint32_t)v60 + 1;
                                    if ((uint32_t)v75 == v89) goto L_b29;
                                    v60 = v89;
                                }
                            }
                            v63 = v63 | (uint32_t)v45;
                        }
                    }
                L_b69:
                    if ((int32_t)v60 < v74) break;
                    if ((int32_t)v60 >= v75) break;
                    v61 = v75;
                }
            }
        }
    L_b29:
        v90 = *(uint32_u *)&local_2108[8192];
        v3 = local_219c;
        if (v90 < 1) {
            return v3;
        }
        *(ptr_u *)local_2178 = local_2108;
        *(uint32_u *)&local_2178[8] = v90;
        v91 = *(uint64_u *)&local_2128[24];
        if (v91 != (uint64_t)sub_140b89b60) {
            v92 = (uint64_t)local_2128;
        } else {
            v91 = *(uint64_u *)local_2128;
            v92 = *(uint64_u *)&local_2128[16];
            if (v91 == (uint64_t)sub_1451cf040) {
                sub_1451cf040(v92, local_2178);
                return v3;
            }
        }
        ((fn_t)v91)(v92, local_2178);
    }
    return v3;
}

void sub_1451cf040(struct s_1451cf040_0 *a1, uint64_t a2)
{
    struct s_1451cf040_32 *v1, *v2;
    uint8_t local_20[12];

    *(uint64_u *)local_20 = a2;
    *(uint32_u *)&local_20[8] = 0xc0019;
    v1 = (struct s_1451cf040_32 *)a1->f0x30_64;
    while (v1 != NULL) {
        v2 = (struct s_1451cf040_32 *)v1->f0x10_64;
        VCALL(v1, 2)(v1, local_20);
        v1 = v2;
    }
    return;
}
