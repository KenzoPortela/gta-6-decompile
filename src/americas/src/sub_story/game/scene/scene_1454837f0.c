#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454837f0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1454837f0(struct s_1454837f0_0 *a1, float a2, float a3, uint64_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rsi;
    uint32_t v1, v7, v9, v10, v13, v14, v21, v22, v26, v32, v33, v41, v42, v49, v50, v54, v60, v66, v67,
        v70, v77;
    float v2, v38, v39, v75, v76;
    struct s_1454837f0_32 *v3;
    uint8_t v4, v5, v8, v25, v53;
    uint64_t v6, v11, v20, v23, v24, v27, v28, v29, v40, v43, v47, v48, v52, v55, v56, v57, v63, v64,
        v65, v71, v72, v73;
    int32_t v12, v15, v17, v18, v19, v30, v31, v34, v35, v37, v44, v45, v58, v59, v78;
    struct s_1454837f0_34 *v16;
    struct s_1454837f0_33 *v36, *v46;
    uint128_t v51;
    int64_t v61, v62, v68, v69;
    void *v74;
    uint32_t local_2198;
    uint8_t local_2194[8];
    uint8_t local_218c[20];
    uint8_t local_2178[64];
    uint8_t local_2138[12];
    uint8_t local_2128[32];
    uint8_t local_2108[8232];

    __chkstk();
    if ((a1->f0x1c_32 & 0x7fffffff) == 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v2 = a3 - a2;
        v3 = (struct s_1454837f0_32 *)a9;
        v4 = a5;
        *(float_u *)local_218c = a2;
        *(float_u *)local_2194 = a3;
        if (v2 > 0.0f) {
            if (v4 == 0) {
                if ((((uint8_t)a4 ^ 1) | !(v2 > 0.5f)) != 0) {
                    *(float_u *)local_2194 = a2;
                    local_2198 = 0;
                    v5 = 0;
                } else {
                    sub_144e9ec20(local_218c, local_2194);
                    local_2198 = 8449;
                    v2 = v2 + -1.0f;
                    v5 = 1;
                }
                a4 = (uint32_t)a4;
                goto L_b5;
            }
            v6 = 8568;
        } else if (0.0f > v2) {
            if (v4 == 0) {
                sub_144e9ec20(local_218c, local_2194);
                v7 = ((uint64_t)local_218c & 0xffffffffffffff00) | 1;
                a4 = (uint32_t)a4;
                v5 = 1;
                goto L_b4;
            }
            v8 = !(-0.5f > v2);
            v6 = ((uint64_t)8568 & 0xffffffffffffff00) | v8;
            if ((((uint8_t)a4 ^ 1) | v8) != 0) {
                *(float_u *)local_2194 = a2;
                local_2198 = 0;
                v5 = 0;
                goto L_b5;
            }
            v2 = v2 + 1.0f;
        } else {
            v6 = 8568;
        }
        v7 = (v6 & 0xffffffffffffff00) | 1;
        v5 = 0;
    L_b4:
        local_2198 = v7;
    L_b5:
        v9 = a7;
        v10 = a6;
        v11 = a8;
        *(v256_u *)local_2128 = *(v256_u *)v3;
        v12 = v3->f0x2020_32;
        *(uint32_u *)&local_2108[8192] = v12;
        if (v12 != 0) {
            memcpy(local_2108, (void *)v3 + 32, (int64_t)v12 << 5);
            a4 = (uint32_t)a4;
        }
        *(uint8_t *)&local_2108[8200] = v4;
        *(float_u *)&local_2108[8204] = v2;
        *(float_u *)&local_2108[8208] = a3;
        *(uint32_u *)&local_2108[8212] = v10;
        *(uint32_u *)&local_2108[8216] = v9;
        *(uint8_t *)&local_2108[8220] = a4;
        *(uint64_u *)&local_2108[8224] = v11;
        if (v5 != 0) {
            v13 = *(uint32_u *)local_2194;
            v14 = *(uint32_u *)local_218c;
            *(ptr_u *)local_2178 = a1;
            *(uint64_u *)&local_2178[8] = 0xffffffff;
            *(uint64_u *)&local_2178[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_2178[24] = 0;
            *(uint32_u *)&local_2178[32] = v14;
            *(uint32_u *)&local_2178[36] = v13;
            *(uint32_u *)&local_2178[40] = 0;
            sub_144dd6e40(local_2178);
            v15 = *(uint32_u *)&local_2178[8];
            if (v15 >= *(int32_u *)&local_2178[16]) {
                v16 = *(ptr_u *)local_2178;
                v17 = v16->f0x1c_32 & 0x7fffffff;
                v18 = v15;
                v19 = v17;
                while (v18 < v19) {
                    v20 = v16->f0x20_64;
                    if (v20 == 1 || v20 == 0xffffffffffffffe0 - (uint64_t)v16) break;
                    v21 = *(uint32_u *)&local_2108[8216];
                    v22 = *(uint32_u *)&local_2108[8212];
                    v23 = *(uint64_u *)&local_2108[8204];
                    v24 = *(uint64_u *)&local_2108[8224];
                    v25 = *(uint8_t *)&local_2108[8220];
                    v26 = *(uint32_u *)&local_2108[8192];
                    v27 = (uint32_t)((int32_t)(v18 + *(uint32_u *)&local_2178[12]) % v19);
                    if (v26 == 256) {
                        *(ptr_u *)local_2138 = local_2108;
                        *(uint32_u *)&local_2138[8] = 256;
                        ((fn_t)*(uint64_u *)&local_2128[24])(local_2128, local_2138);
                        v28 = 0;
                    } else {
                        v28 = v26;
                    }
                    *(uint32_u *)&local_2108[8192] = v28 + 1;
                    v29 = (uint64_t)local_2108 + ((int64_t)(int32_t)v28 << 5);
                    *(ptr_u *)v29 = (void *)v16 + 32 + v20 + v27 * 80;
                    *(uint32_u *)(v29 + 8) = (uint32_t)(v23 >> 32);
                    *(uint32_u *)((void *)(v29 + 8) + 4) = v23;
                    if (v25 != 0) {
                        v22 = v22 ^ 0x80000000;
                    }
                    *(uint32_u *)(v29 + 16) = v22;
                    *(uint32_u *)(v29 + 20) = v21;
                    *(uint64_u *)(v29 + 24) = v24;
                    sub_14549f490(local_2178);
                    v30 = *(uint32_u *)&local_2178[8];
                    if (v30 < *(int32_u *)&local_2178[16]) break;
                    v16 = *(ptr_u *)local_2178;
                    v31 = v16->f0x1c_32 & 0x7fffffff;
                    v18 = v30;
                    v19 = v31;
                }
            }
        } else {
            v32 = *(uint32_u *)local_2194;
            v33 = *(uint32_u *)local_218c;
            *(ptr_u *)local_2178 = a1;
            *(uint64_u *)&local_2178[8] = 0xffffffff;
            *(uint64_u *)&local_2178[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_2178[24] = 0;
            *(uint32_u *)&local_2178[32] = v33;
            *(uint32_u *)&local_2178[36] = v32;
            *(uint32_u *)&local_2178[40] = 0;
            sub_144dd6e40(local_2178);
            v34 = *(uint32_u *)&local_2178[16];
            v35 = *(uint32_u *)&local_2178[8];
            if (v35 >= v34) {
                v36 = *(ptr_u *)local_2178;
                v37 = v36->f0x1c_32 & 0x7fffffff;
                if (v35 < v37) {
                    v38 = *(float_u *)&local_2178[36];
                    v39 = *(float_u *)&local_2178[32];
                    v40 = *(uint32_u *)&local_2178[12];
                    v41 = *(uint32_u *)&local_2178[24];
                    v42 = *(uint32_u *)&local_2178[40];
                    *(uint32_u *)&local_2194[4] = *(uint32_u *)&local_2178[28];
                    *(uint64_u *)&local_218c[4] = v40;
                    *(uint64_u *)&local_2178[56] = 0xffffffffffffffe0 - (uint64_t)v36;
                    *(uint32_u *)&local_218c[16] = v_fcmp_oeq32x4(0x3f800000, (uint128_t)as_u32(v38)) & v_fcmp_oeq32x4(0, (uint128_t)as_u32(v39));
                    v43 = (uint32_t)v35;
                    v44 = v37;
                    v45 = v34;
                    v46 = v36;
                    v47 = __clobbered_r8;
                    for (;;) {
                        v48 = v36->f0x20_64;
                        if (v48 == 1 || v48 == *(uint64_u *)&local_2178[56]) break;
                        v49 = *(uint32_u *)&local_2108[8216];
                        v50 = *(uint32_u *)&local_2108[8212];
                        v51 = *(uint64_u *)&local_2108[8204];
                        v52 = *(uint64_u *)&local_2108[8224];
                        v53 = *(uint8_t *)&local_2108[8220];
                        v54 = *(uint32_u *)&local_2108[8192];
                        v55 = (uint32_t)((int32_t)(v40 + v43) % v44);
                        if (v54 == 256) {
                            *(uint32_u *)&local_218c[12] = v45;
                            *(ptr_u *)&local_2178[48] = v46;
                            *(ptr_u *)local_2138 = local_2108;
                            *(uint32_u *)&local_2138[8] = 256;
                            ((fn_t)*(uint64_u *)&local_2128[24])(local_2128, local_2138, v47, local_2108);
                            v56 = 0;
                            v46 = *(ptr_u *)&local_2178[48];
                            v45 = *(uint32_u *)&local_218c[12];
                            v47 = __clobbered_r8;
                        } else {
                            v56 = v54;
                        }
                        *(uint32_u *)&local_2108[8192] = v56 + 1;
                        v57 = (uint64_t)local_2108 + ((int64_t)(int32_t)v56 << 5);
                        *(ptr_u *)v57 = (void *)v36 + 32 + v48 + v55 * 80;
                        *(uint64_u *)(v57 + 8) = v_shuffle32x4(v51, v51, 1, 0, 6, 7);
                        if (v53 != 0) {
                            v50 = v50 ^ 0x80000000;
                        }
                        *(uint32_u *)(v57 + 16) = v50;
                        *(uint32_u *)(v57 + 20) = v49;
                        *(uint64_u *)(v57 + 24) = v52;
                        v58 = v46->f0x1c_32 & 0x7fffffff;
                        if ((int32_t)v43 >= v58) {
                            v40 = *(uint64_u *)&local_218c[4];
                        } else {
                            v40 = *(uint64_u *)&local_218c[4];
                            v59 = (uint32_t)v43 + 1;
                            if (v59 >= v58) {
                                v43 = (uint32_t)v59;
                            } else {
                                if (!(v38 >= 0.0f)) {
                                    v43 = (uint32_t)v59;
                                    for (;;) {
                                        v60 = (int32_t)(v43 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v43 & 0x1f);
                                        if ((v60 & v41) != 0) {
                                            if ((*(uint32_u *)&local_2194[4] & v60) != 0) {
                                                v47 = v60;
                                                goto L_b39;
                                            }
                                        } else {
                                            v41 = v41 | v60;
                                            v61 = (int32_t)(v40 + v43);
                                            v62 = v61 / (uint32_t)v58;
                                            if ((int32_t)v62 != v62) __trap("de");
                                            v63 = (uint32_t)(v61 % (uint32_t)v58);
                                            v64 = v36->f0x20_64;
                                            v65 = v64 != 1 ? v64 + (uint64_t)&v36->f0x20_64 : 0;
                                            if (v42 == 0 || *(uint32_u *)(v65 + v63 * 80 + 64) == v42) {
                                                v47 = v60;
                                                break;
                                            }
                                        }
                                        v66 = (uint32_t)v43 + 1;
                                        if ((uint32_t)v58 == v66) goto break_b61;
                                        v43 = v66;
                                    }
                                } else {
                                    v43 = (uint32_t)v59;
                                    for (;;) {
                                        v67 = (int32_t)(v43 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v43 & 0x1f);
                                        if ((v67 & v41) != 0) {
                                            if ((*(uint32_u *)&local_2194[4] & v67) != 0) {
                                                v47 = v67;
                                                goto L_b39;
                                            }
                                        } else {
                                            v68 = (int32_t)(v40 + v43);
                                            v69 = v68 / (uint32_t)v58;
                                            if ((int32_t)v69 != v69) __trap("de");
                                            v70 = v68 % (uint32_t)v58;
                                            v71 = v36->f0x20_64;
                                            if (v71 == 1) {
                                                v72 = 0;
                                            } else {
                                                v72 = v71 + (uint64_t)&v36->f0x20_64;
                                            }
                                            v41 = v41 | v67;
                                            v73 = (uint64_t)v70 * 80;
                                            if (v42 != 0 && *(uint32_u *)(v72 + v73 + 64) != v42) goto continue_b28;
                                            if ((*(uint8_t *)&local_218c[16] & 1) != 0) {
                                                v47 = v67;
                                                break;
                                            }
                                            v74 = (void *)(v72 + v73);
                                            v75 = *(float_u *)(v74 + 72);
                                            v76 = *(float_u *)(v74 + 76);
                                            if (!(v76 >= v75)) {
                                                if (!(v38 >= v39)) {
                                                    if (v39 > v76 && v75 > v38) {
                                                        if (((uint8_t)(v_fcmp_olt32x4(0x3f800000, (uint128_t)as_u32(v39)) | v_fcmp_olt32x4(0x3f800000, (uint128_t)as_u32(v75))) & 1) != 0) {
                                                            v40 = *(uint64_u *)&local_218c[4];
                                                            if (0.0f > v76) goto continue_b28;
                                                            v47 = v67;
                                                            break;
                                                        }
                                                    }
                                                    v47 = v67;
                                                    v40 = *(uint64_u *)&local_218c[4];
                                                    break;
                                                }
                                                if (!(v39 > 1.0f) && !(v75 > v38)) {
                                                    v47 = v67;
                                                    break;
                                                }
                                                if (!(v39 > v76)) {
                                                    v47 = v67;
                                                    break;
                                                }
                                            } else {
                                                if (!(v38 >= v39)) {
                                                    if (!(v75 > 1.0f) && !(v39 > v76)) {
                                                        v47 = v67;
                                                        break;
                                                    }
                                                    if (0.0f > v76) goto continue_b28;
                                                } else if (v39 > v76) goto continue_b28;
                                                if (!(v75 > v38)) {
                                                    v47 = v67;
                                                    break;
                                                }
                                            }
                                        }
                                    continue_b28:
                                        v77 = (uint32_t)v43 + 1;
                                        if ((uint32_t)v58 == v77) goto break_b61;
                                        v43 = v77;
                                    }
                                }
                                *(uint32_u *)&local_2194[4] = *(uint32_u *)&local_2194[4] | (uint32_t)v47;
                            }
                        }
                    L_b39:
                        if ((int32_t)v43 < v45) break;
                        if ((int32_t)v43 >= v58) break;
                        v42 = v42;
                        v44 = v58;
                    }
                }
            }
        }
    break_b61:
        v78 = *(uint32_u *)&local_2108[8192];
        v1 = local_2198;
        if (v78 >= 1) {
            *(ptr_u *)local_2178 = local_2108;
            *(uint32_u *)&local_2178[8] = v78;
            ((fn_t)*(uint64_u *)&local_2128[24])(local_2128, local_2178);
        }
    }
    return v1;
}
