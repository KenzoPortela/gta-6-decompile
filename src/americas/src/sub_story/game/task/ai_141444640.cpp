#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141444640.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/task/InteriorCover.h"

void class_14640ab70::vf5(uint64_t a2)
{
    if (__builtin_expect(!!((uint8_t)sub_141444690(((struct class_146402420 *)(this)), ((void *)(a2))) == 0), 1)) {
        return;
    }
    if (this->f0x638_32 == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x910_32); return;
}

int8_t sub_141444690(struct s_141444690_0 *a1, void *a2)
{
    uint32_t v1, v3, v9, v11, v14, v25, v29, v33, v36, v38, v39, v49, v52, v59, v62, v72, v74, v81, v86,
        v90;
    uint8_t v2, v4, v45, v91;
    uint64_t v5, v26, v30, v34, v43, v48, v61, v63, v64, v69, v73, v75, v82, v83, v87, v88, v92;
    void *v6, *v7, *v10, *v12, *v13, *v16, *v18, *v19, *v22, *v23, *v24, *v28, *v31, *v32, *v35, *v37,
        *v40, *v41, *v42, *v53, *v56, *v60, *v65, *v70, *v76, *v79, *v80, *v84, *v89;
    int32_t v8, v17, v20, v66;
    int64_t v15, v21;
    float v27, v50, v51, v54, v55, v57, v58, v67;
    bool v44, v93;
    struct s_141444690_35 *v46, *v77;
    struct s_141444690_34 *v47;
    struct s_141444690_37 *v68;
    struct s_141444690_38 *v71;
    struct s_141444690_39 *v78;
    struct s_141444690_40 *v85;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[52];
    uint8_t local_98[32];

    v1 = a1->f0x24_32;
    v2 = 1;
    *(ptr_u *)&local_98[8] = a2;
    *(uint64_u *)&local_cc[36] = v1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v2;
    }
    v3 = a1->f0x900_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = a1->f0x914_8;
    local_d0 = (uint8_t)v3 > 31 ? 0xffffffff : shl32(1, (uint8_t)v3) - 1;
    if (__builtin_expect(!!(v4 != 1), 1)) {
        v5 = *(uint64_u *)&local_cc[36];
        v6 = ((char *)((void *)a1)) + 1200;
        a1->f0x914_8 = 1;
        a1->f0x5d0_32 = 0;
        v7 = ((char *)((void *)a1)) + 48;
        v8 = 0;
        do {
            if (*(uint32_u *)(((char *)(v7)) + 44) == 0 && *(uint32_u *)(((char *)(v7)) + 40) != local_d0) {
                v9 = v8 + 1;
                a1->f0x5d0_32 = v9;
                v10 = ((char *)(v6)) + (int64_t)v8 * 24;
                *(ptr_u *)v10 = v7;
                *(uint64_u *)(((char *)(v10)) + 8) = 0;
                *(uint16_u *)(((char *)(v10)) + 16) = 1;
                v8 = v9;
            }
            v7 = ((char *)(v7)) + 96;
            v5 = v5 - 1;
        } while (v5 != 0);
        a1->f0x915_8 = 1;
    } else {
        v11 = a1->f0x5d0_32;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = ((char *)((void *)a1)) + 1200;
            v13 = ((char *)((void *)a1)) + 1224;
            v14 = 0;
            v15 = v11;
            do {
                v16 = ((char *)(v12)) + (uint64_t)v14 * 24;
                if (*(uint8_t *)(((char *)(v16)) + 17) == 1) {
                    if (a1->f0x916_8 != 1 || a1->f0x915_8 != 0) {
                        v17 = (uint32_t)v15 - 1;
                        a1->f0x5d0_32 = v17;
                        v18 = ((char *)(v12)) + (int64_t)v17 * 24;
                        v19 = ((char *)(v12)) + (int64_t)(int32_t)v14 * 24;
                        *(uint64_u *)(((char *)(v19)) + 16) = *(uint64_u *)(((char *)(v18)) + 16);
                        v15 = a1->f0x5d0_32;
                        *(uint128_u *)v19 = *(uint128_u *)v18;
                    } else {
                        v20 = (uint32_t)v15 - 1;
                        if ((int32_t)v14 >= v20) {
                            v15 = (uint32_t)v20;
                        } else {
                            v21 = (int32_t)v14;
                            v22 = ((char *)(v13)) + v21 * 24;
                            do {
                                v21 = v21 + 1;
                                *(uint64_u *)(((char *)(v22)) - 8) = *(uint64_u *)(((char *)(v22)) + 16);
                                *(uint128_u *)(((char *)(v22)) - 24) = *(uint128_u *)v22;
                                v15 = (int64_t)(int32_t)a1->f0x5d0_32 - 1;
                                v22 = ((char *)(v22)) + 24;
                            } while (v21 < v15);
                        }
                        a1->f0x5d0_32 = v15;
                    }
                } else {
                    *(uint8_t *)(((char *)(v16)) + 16) = 1;
                    *(uint32_u *)(((char *)(v16)) + 12) = *(uint32_u *)(*(uint64_u *)v16 + 40);
                    v14 = v14 + 1;
                }
            } while (v14 < (uint32_t)v15);
        }
    }
    v23 = ((char *)((void *)a1)) + 1200;
    v24 = ((char *)((void *)a1)) + 48;
    *(uint64_u *)&local_cc[28] = 0;
    local_e0 = (uint64_t)a1;
    *(uint32_u *)&local_cc[24] = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
    *(ptr_u *)&local_98[16] = ((char *)((void *)a1)) + 1600;
    *(ptr_u *)&local_cc[12] = v23;
    *(ptr_u *)&local_cc[4] = v24;
    *(ptr_u *)&local_98[24] = ((char *)((void *)a1)) + 1656;
    for (;;) {
        if (__builtin_expect(!!(a1->f0x916_8 == 1 && a1->f0x915_8 == 1), 0)) {
            qsort(v23, (int64_t)(int32_t)a1->f0x5d0_32, 24, sub_1434119f0);
        }
        a1->f0x915_8 = 0;
        v25 = a1->f0x5d0_32;
        *(uint64_u *)&local_cc[44] = v25;
        if (v25 != 0) {
            *(uint64_u *)&local_cc[28] = (uint32_t)*(uint64_u *)&local_cc[28] + 1;
            v26 = 0;
            v27 = -1000000.0f;
            do {
                v28 = ((char *)(v23)) + v26 * 24;
                if (*(uint8_t *)(((char *)(v28)) + 16) != 1) goto continue_b62;
                v29 = ((int64_t)(*(uint64_u *)v28 - (uint64_t)v24) >> 5) * -6148914691236517205;
                v30 = v29;
                v31 = ((char *)(v24)) + v30 * 96;
                v32 = ((char *)(v31)) + 36;
                if (v27 > *(float_u *)v32) goto continue_b62;
                local_d8 = (uint64_t)v28;
                v33 = *(uint32_u *)(((char *)(v28)) + 12);
                v34 = 0;
                v35 = *(ptr_u *)&local_98[24];
                v36 = *(uint64_u *)&local_cc[28];
                do {
                    if ((v33 >> ((uint32_t)v34 & 0x1f)) & 1) goto continue_b30;
                    v37 = ((char *)(v31)) + 40;
                    v38 = *(uint32_u *)v37;
                    if ((~v38 & *(uint32_u *)v35) != 0) goto continue_b30;
                    if (__builtin_expect(!!(v36 < 2), 0)) {
                        v39 = (uint32_t)1 << ((uint8_t)v34 & 0x1f);
                        if (__builtin_expect(!!((v38 & v39) == 0), 0)) {
                            v40 = (void *)(*(uint64_u *)&local_98[16] + ((uint64_t)(uint32_t)v34 << 6));
                            v41 = ((char *)(v40)) + 40;
                            v42 = *(ptr_u *)v41;
                            if (__builtin_expect(!!(v42 != NULL), 0)) {
                                *(uint32_u *)local_98 = v29;
                                *(uint32_u *)&local_98[4] = v34;
                                v43 = VCALL(v42, 1)(v42, local_98, 1, v38);
                                v44 = v43 != 0;
                                v45 = v44;
                                if (!v44 && *(uint64_u *)v41 != 0) {
                                    v46 = (struct s_141444690_35 *)local_d8;
                                    v46->f0x8_32 = v46->f0x8_32 & ~v39;
                                    a1 = (struct s_141444690_0 *)local_e0;
                                    goto L_b60;
                                }
                            } else {
                                v43 = 0;
                                v45 = 0;
                            }
                            v47 = ((struct s_141444690_34 *)(*(ptr_u *)&local_98[8]));
                            v48 = (uint64_t)1 << ((uint8_t)v29 & 0x3f);
                            v47->f0x120_64 = v43;
                            v47->f0x128_64 = (uint64_t)v31;
                            *(uint32_u *)local_cc = 0x3f800000;
                            v49 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v40)) + 24)))(v40, v47, local_cc);
                            if (__builtin_expect(!!((v49 & 0xfffffffe) == 2), 1)) {
                                v50 = *(float_u *)(((char *)(v40)) + 32);
                                v51 = v50 * *(float_u *)local_cc;
                                *(float_u *)local_cc = v51;
                                v52 = *(uint32_u *)v37 | v39;
                                *(uint32_u *)v37 = v52;
                                v53 = ((char *)(v40)) + 48;
                                *(uint64_u *)v53 = *(uint64_u *)v53 | v48;
                                if (v50 != 0.0f) {
                                    a1 = (struct s_141444690_0 *)local_e0;
                                    v54 = a1->f0x908_f32;
                                    v55 = v54 * v51;
                                    v56 = ((char *)(v31)) + 32;
                                    *(float_u *)v56 = v55 + *(float_u *)v56;
                                    v57 = *(float_u *)v32;
                                    v58 = v57 + f32_fma(-v54, v50, v55);
                                    *(float_u *)v32 = v58;
                                    if (__builtin_expect(!!(v49 == 3 && v58 > v27), 0)) {
                                        a1->f0x915_8 = 1;
                                        v27 = v58;
                                    }
                                    if (__builtin_expect(!!(v52 != local_d0), 0)) {
                                        if (a1->f0x910_f32 > v58) {
                                            v59 = *(uint32_u *)&local_cc[24];
                                            goto L_b92;
                                        }
                                    }
                                    if (a1->f0x915_8 == 0) {
                                        a1->f0x915_8 = f32_lessgreater(v57, v58) | f32_unordered(v57, v58);
                                    }
                                } else {
                                    a1 = (struct s_141444690_0 *)local_e0;
                                }
                                if (v52 != local_d0) {
                                    v60 = *(ptr_u *)v41;
                                    if (v60 != NULL) {
                                        VCALL(v60, 2)(v60, v30);
                                    }
                                    v61 = local_d8 + 8;
                                    *(uint32_u *)v61 = *(uint32_u *)v61 & ~v39;
                                    v23 = *(ptr_u *)&local_cc[12];
                                    v24 = *(ptr_u *)&local_cc[4];
                                    goto continue_b62;
                                }
                                v62 = a1->f0x900_32;
                                v23 = *(ptr_u *)&local_cc[12];
                                if (__builtin_expect(!!(v62 != 0), 0)) {
                                    v63 = (uint64_t)v62 << 6;
                                    v64 = 0;
                                    do {
                                        v65 = *(ptr_u *)(local_e0 + v64 + 1640);
                                        if (__builtin_expect(!!(v65 != NULL), 0)) {
                                            VCALL(v65, 2)(v65, v30);
                                        }
                                        v64 = v64 + 64;
                                    } while (v63 != v64);
                                }
                                a1 = (struct s_141444690_0 *)local_e0;
                                v66 = a1->f0x638_32;
                                a1->f0x638_32 = v66 + 1;
                                v67 = *(float_u *)(((char *)(v31)) + 32);
                                if (__builtin_expect(!!(v67 > a1->f0x910_f32), 0)) {
                                    *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v66 << 3) + 1496) = a1->f0x5d8_64;
                                    v68 = (struct s_141444690_37 *)local_d8;
                                    a1->f0x5d8_64 = (uint64_t)v31;
                                    a1->f0x910_f32 = v67;
                                    v69 = 0;
                                    do {
                                        if (v69 == v26) goto continue_b75;
                                        v70 = ((char *)(v23)) + v69 * 24;
                                        if (*(uint8_t *)(((char *)(v70)) + 17) != 0) goto continue_b75;
                                        v71 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v70));
                                        if (!(a1->f0x910_f32 > v71->f0x24_f32)) goto continue_b75;
                                        v71->f0x2c_32 = v71->f0x2c_32 | *(uint32_u *)&local_cc[24];
                                        v72 = a1->f0x900_32;
                                        if (__builtin_expect(!!(v72 != 0), 0)) {
                                            v73 = (uint64_t)v72 << 6;
                                            v74 = (uint32_t)(((uint64_t)v71 - *(uint64_u *)&local_cc[4]) >> 5) * 0xaaaaaaab;
                                            v75 = 0;
                                            do {
                                                v76 = *(ptr_u *)(local_e0 + v75 + 1640);
                                                if (__builtin_expect(!!(v76 != NULL), 0)) {
                                                    VCALL(v76, 2)(v76, v74);
                                                }
                                                v75 = v75 + 64;
                                            } while (v73 != v75);
                                        }
                                        a1 = (struct s_141444690_0 *)local_e0;
                                        v23 = *(ptr_u *)&local_cc[12];
                                        v68 = (struct s_141444690_37 *)local_d8;
                                        *(uint16_u *)(((char *)(v70)) + 16) = 256;
                                        *(uint32_u *)(((char *)(v70)) + 8) = 0;
                                    continue_b75:
                                        v69 = v69 + 1;
                                    } while (v69 != *(uint64_u *)&local_cc[44]);
                                } else {
                                    v68 = (struct s_141444690_37 *)local_d8;
                                    *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v66 << 3) + 1496) = v31;
                                }
                                v24 = *(ptr_u *)&local_cc[4];
                                v68->f0x10_16 = 256;
                                v68->f0x8_32 = 0;
                                goto continue_b62;
                            }
                            if (__builtin_expect(!!(v49 != 1), 0)) {
                                v77 = (struct s_141444690_35 *)local_d8;
                                if (v45 == 0) {
                                    v77->f0x8_32 = v77->f0x8_32 & ~v39;
                                    a1 = (struct s_141444690_0 *)local_e0;
                                    goto L_b60;
                                }
                                v77->f0x8_32 = v77->f0x8_32 | v39;
                                a1 = (struct s_141444690_0 *)local_e0;
                                v23 = *(ptr_u *)&local_cc[12];
                                goto L_b61;
                            }
                            v78 = (struct s_141444690_39 *)local_d8;
                            *(uint32_u *)local_cc = 0;
                            *(uint32_u *)v37 = *(uint32_u *)v37 | v39;
                            v79 = ((char *)(v40)) + 48;
                            *(uint64_u *)v79 = *(uint64_u *)v79 | v48;
                            a1 = (struct s_141444690_0 *)local_e0;
                            v78->f0x8_32 = v78->f0x8_32 & ~v39;
                            v59 = v39;
                        L_b92:
                            v80 = ((char *)(v31)) + 44;
                            *(uint32_u *)v80 = *(uint32_u *)v80 | v59;
                            v23 = *(ptr_u *)&local_cc[12];
                            v24 = *(ptr_u *)&local_cc[4];
                            v81 = a1->f0x900_32;
                            if (v81 != 0) {
                                v82 = (uint64_t)v81 << 6;
                                v83 = 0;
                                do {
                                    v84 = *(ptr_u *)(((char *)((void *)a1)) + v83 + 1640);
                                    if (__builtin_expect(!!(v84 != NULL), 0)) {
                                        VCALL(v84, 2)(v84, v30);
                                    }
                                    v83 = v83 + 64;
                                } while (v82 != v83);
                            }
                            v85 = (struct s_141444690_40 *)local_d8;
                            v85->f0x10_16 = 256;
                            v85->f0x8_32 = 0;
                            goto continue_b62;
                        L_b60:
                            v23 = *(ptr_u *)&local_cc[12];
                        L_b61:
                            v24 = *(ptr_u *)&local_cc[4];
                            goto continue_b62;
                        }
                        v36 = 0;
                        v23 = *(ptr_u *)&local_cc[12];
                        v24 = *(ptr_u *)&local_cc[4];
                    } else {
                        v36 = v36 - 1;
                    }
                continue_b30:
                    v34 = v34 + 1;
                    v35 = ((char *)(v35)) + 64;
                } while (v3 != v34);
                *(uint8_t *)(local_d8 + 16) = 0;
            continue_b62:
                v26 = v26 + 1;
            } while (v26 != *(uint64_u *)&local_cc[44]);
            v86 = a1->f0x5d0_32;
            if (v86 != 0) {
                v87 = ((uint64_t)v86 << 3) + ((uint64_t)v86 << 4);
                v88 = 0;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)a1)) + v88 + 1216) == 1) goto continue_141444c58;
                    v88 = v88 + 24;
                    if (v87 == v88) break;
                }
            }
        }
    L_b101:
        *(uint64_u *)&local_cc[36] = *(uint64_u *)&local_cc[36] - 1;
        v89 = ((char *)((void *)a1)) + 92;
        for (;;) {
            v90 = local_d0;
            v91 = (*(uint32_u *)(((char *)(v89)) - 4) == v90) | (*(uint32_u *)v89 != 0);
            v2 = v91;
            v92 = *(uint64_u *)&local_cc[36];
            *(uint64_u *)&local_cc[36] = v92 - 1;
            v93 = v92 != 0;
            if (v91 != 1) {
                return v2;
            }
            if (!v93) {
                return v2;
            }
            v89 = ((char *)(v89)) + 96;
        }
    continue_141444c58:
        if (*(uint32_u *)&local_cc[28] == 6) goto L_b101;
    }
}
