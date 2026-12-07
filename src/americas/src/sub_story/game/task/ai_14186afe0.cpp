#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14186afe0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/system/system_140f26870.h"
#include "americas/src/sub_story/game/scene/scene_14109f460.h"
#include "americas/src/sub_story/game/task/ai_141444640.h"
#include "americas/src/sub_story/game/task/InteriorCover.h"

void class_14640ac10::vf5(uint64_t a2)
{
    if ((uint8_t)sub_14186b030(((struct class_146402480 *)(this)), ((void *)(a2))) == 0) {
        return;
    }
    if (this->f0x3f8_32 == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x5d0_32); return;
}

int8_t sub_14186b030(struct s_14186b030_0 *a1, void *a2)
{
    uint32_t v1, v3, v9, v11, v14, v27, v31, v35, v38, v40, v41, v50, v53, v61, v64, v73, v74, v83, v87,
        v92;
    uint8_t v2, v4, v93;
    void *v5, *v6, *v10, *v12, *v13, *v16, *v18, *v19, *v22, *v24, *v25, *v30, *v33, *v34, *v37, *v39,
        *v42, *v43, *v44, *v54, *v58, *v62, *v66, *v71, *v76, *v80, *v82, *v85, *v90;
    int32_t v7, v17, v20, v67;
    uint64_t v8, v26, v28, v32, v36, v45, v47, v49, v63, v65, v70, v75, v77, v78, v84, v88, v89, v91,
        v94;
    int64_t v15, v21;
    struct s_14186b030_44 *v23;
    float v29, v51, v52, v56, v57, v59, v60, v68;
    bool v46, v55, v95;
    struct s_14186b030_34 *v48;
    struct s_14186b030_36 *v69;
    struct s_14186b030_37 *v72;
    struct s_14186b030_38 *v79;
    struct s_14186b030_39 *v81;
    struct s_14186b030_40 *v86;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[44];
    uint8_t local_a0[40];

    v1 = a1->f0x24_32;
    v2 = 1;
    *(ptr_u *)&local_a0[32] = a2;
    if (v1 == 0) {
        return v2;
    }
    v3 = a1->f0x5c0_32;
    if (v3 == 0) {
        return v2;
    }
    local_e0 = (uint64_t)a1;
    v4 = a1->f0x5d4_8;
    local_d0 = (uint8_t)v3 > 31 ? 0xffffffff : shl32(1, (uint8_t)v3) - 1;
    if (__builtin_expect(!!(v4 != 1), 1)) {
        v5 = ((char *)((void *)a1)) + 624;
        a1->f0x5d4_8 = 1;
        a1->f0x390_32 = 0;
        v6 = ((char *)((void *)a1)) + 48;
        v7 = 0;
        v8 = v1;
        do {
            if (*(uint32_u *)(((char *)(v6)) + 44) == 0 && *(uint32_u *)(((char *)(v6)) + 40) != local_d0) {
                v9 = v7 + 1;
                a1->f0x390_32 = v9;
                v10 = ((char *)(v5)) + (int64_t)v7 * 24;
                *(ptr_u *)v10 = v6;
                *(uint64_u *)(((char *)(v10)) + 8) = 0;
                *(uint16_u *)(((char *)(v10)) + 16) = 1;
                v7 = v9;
            }
            v6 = ((char *)(v6)) + 48;
            v8 = v8 - 1;
        } while (v8 != 0);
        a1->f0x5d5_8 = 1;
    } else {
        v11 = a1->f0x390_32;
        if (v11 != 0) {
            v12 = ((char *)((void *)a1)) + 624;
            v13 = ((char *)((void *)a1)) + 648;
            v14 = 0;
            v15 = v11;
            do {
                v16 = ((char *)(v12)) + (uint64_t)v14 * 24;
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v16)) + 17) == 1), 1)) {
                    if (a1->f0x5d6_8 != 1 || *(uint8_t *)(local_e0 + 1493) != 0) {
                        a1 = (struct s_14186b030_0 *)local_e0;
                        v17 = (uint32_t)v15 - 1;
                        a1->f0x390_32 = v17;
                        v18 = ((char *)(v12)) + (int64_t)v17 * 24;
                        v19 = ((char *)(v12)) + (int64_t)(int32_t)v14 * 24;
                        *(uint64_u *)(((char *)(v19)) + 16) = *(uint64_u *)(((char *)(v18)) + 16);
                        v15 = a1->f0x390_32;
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
                                v23 = (struct s_14186b030_44 *)local_e0;
                                *(uint128_u *)(((char *)(v22)) - 24) = *(uint128_u *)v22;
                                v15 = (int64_t)(int32_t)v23->f0x390_32 - 1;
                                v22 = ((char *)(v22)) + 24;
                            } while (v21 < v15);
                        }
                        a1 = (struct s_14186b030_0 *)local_e0;
                        a1->f0x390_32 = v15;
                    }
                } else {
                    *(uint8_t *)(((char *)(v16)) + 16) = 1;
                    *(uint32_u *)(((char *)(v16)) + 12) = *(uint32_u *)(*(uint64_u *)v16 + 40);
                    v14 = v14 + 1;
                }
            } while (v14 < (uint32_t)v15);
        }
    }
    v24 = ((char *)((void *)a1)) + 624;
    v25 = ((char *)((void *)a1)) + 48;
    *(uint64_u *)&local_cc[28] = 0;
    *(uint64_u *)&local_a0[8] = v1;
    *(uint32_u *)&local_cc[24] = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
    *(ptr_u *)&local_a0[24] = ((char *)((void *)a1)) + 1024;
    *(ptr_u *)&local_cc[12] = v24;
    *(ptr_u *)&local_cc[4] = v25;
    *(ptr_u *)&local_a0[16] = ((char *)((void *)a1)) + 1080;
    v26 = v1;
    for (;;) {
        if (a1->f0x5d6_8 == 1 && a1->f0x5d5_8 == 1) {
            qsort(v24, (int64_t)(int32_t)a1->f0x390_32, 24, sub_1434119f0);
        }
        a1->f0x5d5_8 = 0;
        v27 = a1->f0x390_32;
        *(uint64_u *)&local_cc[36] = v27;
        if (v27 != 0) {
            *(uint64_u *)&local_cc[28] = (uint32_t)*(uint64_u *)&local_cc[28] + 1;
            v28 = 0;
            v29 = -1000000.0f;
            do {
                v30 = ((char *)(v24)) + v28 * 24;
                if (*(uint8_t *)(((char *)(v30)) + 16) != 1) goto continue_b44;
                v31 = ((int64_t)(*(uint64_u *)v30 - (uint64_t)v25) >> 4) * -6148914691236517205;
                v32 = v31;
                v33 = ((char *)(v25)) + v32 * 48;
                v34 = ((char *)(v33)) + 36;
                if (v29 > *(float_u *)v34) {
                    a1 = (struct s_14186b030_0 *)local_e0;
                } else {
                    local_d8 = (uint64_t)v30;
                    v35 = *(uint32_u *)(((char *)(v30)) + 12);
                    v36 = 0;
                    v37 = *(ptr_u *)&local_a0[16];
                    v38 = *(uint64_u *)&local_cc[28];
                    do {
                        if ((v35 >> ((uint32_t)v36 & 0x1f)) & 1) goto continue_b26;
                        v39 = ((char *)(v33)) + 40;
                        v40 = *(uint32_u *)v39;
                        if ((~v40 & *(uint32_u *)v37) != 0) goto continue_b26;
                        if (v38 < 2) {
                            v41 = (uint32_t)1 << ((uint8_t)v36 & 0x1f);
                            if (__builtin_expect(!!((v40 & v41) == 0), 0)) {
                                v42 = (void *)(*(uint64_u *)&local_a0[24] + ((uint64_t)(uint32_t)v36 << 6));
                                v43 = ((char *)(v42)) + 40;
                                v44 = *(ptr_u *)v43;
                                if (v44 == NULL) {
                                    v45 = 0;
                                    v26 = 0;
                                } else {
                                    *(uint32_u *)local_a0 = v31;
                                    *(uint32_u *)&local_a0[4] = v36;
                                    v45 = VCALL(v44, 1)(v44, local_a0, 1, v40);
                                    v46 = v45 != 0;
                                    v26 = (v26 & 0xffffffffffffff00) | (uint8_t)v46;
                                    if (__builtin_expect(!!(!v46 && *(uint64_u *)v43 != 0), 1)) {
                                        v47 = local_d8 + 8;
                                        *(uint32_u *)v47 = *(uint32_u *)v47 & ~v41;
                                        a1 = (struct s_14186b030_0 *)local_e0;
                                        goto L_b115;
                                    }
                                }
                                v48 = ((struct s_141444690_34 *)(*(ptr_u *)&local_a0[32]));
                                v49 = (uint64_t)1 << ((uint8_t)v31 & 0x3f);
                                v48->f0x120_64 = v45;
                                v48->f0x128_64 = (uint64_t)v33;
                                *(uint32_u *)local_cc = 0x3f800000;
                                v50 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v42)) + 24)))(v42, v48, local_cc);
                                if (__builtin_expect(!!((v50 & 0xfffffffe) == 2), 0)) {
                                    v51 = *(float_u *)(((char *)(v42)) + 32);
                                    v52 = v51 * *(float_u *)local_cc;
                                    *(float_u *)local_cc = v52;
                                    v53 = *(uint32_u *)v39 | v41;
                                    *(uint32_u *)v39 = v53;
                                    v54 = ((char *)(v42)) + 48;
                                    *(uint64_u *)v54 = *(uint64_u *)v54 | v49;
                                    v55 = f32_unordered(v51, 0.0f);
                                    if (f32_lessgreater(v51, 0.0f) || v55) {
                                        a1 = (struct s_14186b030_0 *)local_e0;
                                        v56 = a1->f0x5c8_f32;
                                        v57 = v56 * v52;
                                        v58 = ((char *)(v33)) + 32;
                                        *(float_u *)v58 = v57 + *(float_u *)v58;
                                        v59 = *(float_u *)v34;
                                        v60 = v59 + f32_fma(-v56, v51, v57);
                                        *(float_u *)v34 = v60;
                                        if (__builtin_expect(!!(v50 == 3 && v60 > v29), 0)) {
                                            a1->f0x5d5_8 = 1;
                                            v29 = v60;
                                        }
                                        if (v53 != local_d0) {
                                            if (__builtin_expect(!!(a1->f0x5d0_f32 > v60), 0)) {
                                                v61 = *(uint32_u *)&local_cc[24];
                                                goto L_b86;
                                            }
                                        }
                                        if (a1->f0x5d5_8 == 0) {
                                            a1->f0x5d5_8 = f32_lessgreater(v59, v60) | f32_unordered(v59, v60);
                                        }
                                    } else {
                                        a1 = (struct s_14186b030_0 *)local_e0;
                                    }
                                    if (v53 != local_d0) {
                                        v62 = *(ptr_u *)v43;
                                        if (v62 != NULL) {
                                            VCALL(v62, 2)(v62, v32);
                                        }
                                        v63 = local_d8 + 8;
                                        *(uint32_u *)v63 = *(uint32_u *)v63 & ~v41;
                                        v24 = *(ptr_u *)&local_cc[12];
                                        v25 = *(ptr_u *)&local_cc[4];
                                        goto continue_b44;
                                    }
                                    v64 = a1->f0x5c0_32;
                                    v24 = *(ptr_u *)&local_cc[12];
                                    if (v64 == 0) {
                                        v26 = v64;
                                    } else {
                                        v26 = (uint64_t)v64 << 6;
                                        v65 = 0;
                                        do {
                                            v66 = *(ptr_u *)(((char *)((void *)a1)) + v65 + 1064);
                                            if (v66 != NULL) {
                                                VCALL(v66, 2)(v66, v32);
                                            }
                                            v65 = v65 + 64;
                                        } while (v26 != v65);
                                    }
                                    v67 = a1->f0x3f8_32;
                                    a1->f0x3f8_32 = v67 + 1;
                                    v68 = *(float_u *)(((char *)(v33)) + 32);
                                    if (__builtin_expect(!!(v68 > a1->f0x5d0_f32), 0)) {
                                        *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v67 << 3) + 920) = a1->f0x398_64;
                                        v69 = (struct s_14186b030_36 *)local_d8;
                                        a1->f0x398_64 = (uint64_t)v33;
                                        a1->f0x5d0_f32 = v68;
                                        v70 = 0;
                                        do {
                                            if (v70 == v28) goto continue_b64;
                                            v71 = ((char *)(v24)) + v70 * 24;
                                            if (*(uint8_t *)(((char *)(v71)) + 17) != 0) goto continue_b64;
                                            v72 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v71));
                                            if (!(a1->f0x5d0_f32 > v72->f0x24_f32)) goto continue_b64;
                                            v72->f0x2c_32 = v72->f0x2c_32 | *(uint32_u *)&local_cc[24];
                                            v73 = a1->f0x5c0_32;
                                            if (__builtin_expect(!!(v73 == 0), 1)) {
                                                v26 = v73;
                                            } else {
                                                v26 = (uint64_t)v73 << 6;
                                                v74 = (uint32_t)(((uint64_t)v72 - *(uint64_u *)&local_cc[4]) >> 4) * 0xaaaaaaab;
                                                v75 = 0;
                                                do {
                                                    v76 = *(ptr_u *)(local_e0 + v75 + 1064);
                                                    if (v76 != NULL) {
                                                        VCALL(v76, 2)(v76, v74);
                                                    }
                                                    v75 = v75 + 64;
                                                } while (v26 != v75);
                                            }
                                            a1 = (struct s_14186b030_0 *)local_e0;
                                            v69 = (struct s_14186b030_36 *)local_d8;
                                            *(uint16_u *)(((char *)(v71)) + 16) = 256;
                                            *(uint32_u *)(((char *)(v71)) + 8) = 0;
                                        continue_b64:
                                            v70 = v70 + 1;
                                        } while (v70 != *(uint64_u *)&local_cc[36]);
                                    } else {
                                        v69 = (struct s_14186b030_36 *)local_d8;
                                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v67 << 3) + 920) = v33;
                                    }
                                    v69->f0x10_16 = 256;
                                    v69->f0x8_32 = 0;
                                    v25 = *(ptr_u *)&local_cc[4];
                                    goto continue_b44;
                                }
                                if (__builtin_expect(!!(v50 != 1), 0)) {
                                    if ((uint8_t)v26 == 0) {
                                        v77 = local_d8 + 8;
                                        *(uint32_u *)v77 = *(uint32_u *)v77 & ~v41;
                                        a1 = (struct s_14186b030_0 *)local_e0;
                                        goto L_b115;
                                    }
                                    v78 = local_d8 + 8;
                                    *(uint32_u *)v78 = *(uint32_u *)v78 | v41;
                                    a1 = (struct s_14186b030_0 *)local_e0;
                                    v24 = *(ptr_u *)&local_cc[12];
                                    goto L_b113;
                                }
                                v79 = (struct s_14186b030_38 *)local_d8;
                                *(uint32_u *)local_cc = 0;
                                *(uint32_u *)v39 = *(uint32_u *)v39 | v41;
                                v80 = ((char *)(v42)) + 48;
                                *(uint64_u *)v80 = *(uint64_u *)v80 | v49;
                                v79->f0x8_32 = v79->f0x8_32 & ~v41;
                                v61 = v41;
                            L_b86:
                                v81 = (struct s_14186b030_39 *)local_e0;
                                v82 = ((char *)(v33)) + 44;
                                *(uint32_u *)v82 = *(uint32_u *)v82 | v61;
                                v83 = v81->f0x5c0_32;
                                if (v83 == 0) {
                                    v26 = v83;
                                } else {
                                    v26 = (uint64_t)v83 << 6;
                                    v84 = 0;
                                    do {
                                        v85 = *(ptr_u *)(local_e0 + v84 + 1064);
                                        if (v85 != NULL) {
                                            VCALL(v85, 2)(v85, v32);
                                        }
                                        v84 = v84 + 64;
                                    } while (v26 != v84);
                                }
                                v86 = (struct s_14186b030_40 *)local_d8;
                                v86->f0x10_16 = 256;
                                v86->f0x8_32 = 0;
                                a1 = (struct s_14186b030_0 *)local_e0;
                                v24 = *(ptr_u *)&local_cc[12];
                                goto L_b113;
                            L_b115:
                                v24 = *(ptr_u *)&local_cc[12];
                            L_b113:
                                v25 = *(ptr_u *)&local_cc[4];
                                goto continue_b44;
                            }
                            v38 = 0;
                            v24 = *(ptr_u *)&local_cc[12];
                            v25 = *(ptr_u *)&local_cc[4];
                        } else {
                            v38 = v38 - 1;
                        }
                    continue_b26:
                        v36 = v36 + 1;
                        v37 = ((char *)(v37)) + 64;
                    } while (v3 != v36);
                    *(uint8_t *)(local_d8 + 16) = 0;
                    a1 = (struct s_14186b030_0 *)local_e0;
                }
            continue_b44:
                v28 = v28 + 1;
            } while (v28 != *(uint64_u *)&local_cc[36]);
            v87 = a1->f0x390_32;
            v26 = *(uint64_u *)&local_a0[8];
            if (v87 != 0) {
                v88 = ((uint64_t)v87 << 3) + ((uint64_t)v87 << 4);
                v89 = 0;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)a1)) + v89 + 640) == 1) goto continue_14186b515;
                    v89 = v89 + 24;
                    if (v88 == v89) break;
                }
            }
        }
    L_b76:
        v90 = ((char *)((void *)a1)) + 92;
        v91 = v26 - 1;
        for (;;) {
            v92 = local_d0;
            v93 = (*(uint32_u *)(((char *)(v90)) - 4) == v92) | (*(uint32_u *)v90 != 0);
            v2 = v93;
            v94 = v91 - 1;
            v95 = v91 != 0;
            if (v93 != 1) {
                return v2;
            }
            if (!v95) {
                return v2;
            }
            v90 = ((char *)(v90)) + 48;
            v91 = v94;
        }
    continue_14186b515:
        if (*(uint32_u *)&local_cc[28] == 6) goto L_b76;
    }
}
