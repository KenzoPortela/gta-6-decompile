#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142022bb0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/network/network_14141dee0.h"
#include "americas/src/sub_story/game/task/ai_141444640.h"
#include "americas/src/sub_story/game/task/InteriorCover.h"

void class_14640af00::vf5(uint64_t a2)
{
    uint32_t v1, v2, v3, v5, v6, v9, v22, v28, v33, v37, v40, v42, v43, v52, v55, v58, v63, v66, v75,
        v77, v86, v91;
    uint8_t v4, v96;
    void *v7, *v8, *v11, *v13, *v14, *v17, *v18, *v19, *v23, *v24, *v25, *v32, *v35, *v36, *v39, *v41,
        *v44, *v45, *v46, *v56, *v60, *v64, *v69, *v73, *v79, *v84, *v85, *v89, *v94;
    int64_t v10, v16;
    int32_t v12, v15, v20, v70;
    uint64_t v21, v26, v27, v29, v31, v34, v38, v47, v49, v51, v65, v67, v68, v72, v76, v78, v81, v82,
        v87, v88, v92, v93, v95, v97;
    float v30, v53, v54, v57, v59, v61, v62, v71;
    bool v48, v98;
    struct s_142022bb0_33 *v50;
    struct s_142022bb0_35 *v74;
    struct s_142022bb0_36 *v80;
    struct s_142022bb0_38 *v83;
    struct s_142022bb0_39 *v90;
    uint32_t local_e0;
    uint8_t local_dc[92];
    uint8_t local_80[8];

    v1 = this->f0x24_32;
    *(uint64_u *)&local_dc[84] = a2;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        if (__builtin_expect(!!(this->f0x578_32 == 0), 1)) {
            sub_1403fcd10(((struct class_146402540 *)(this))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x610_32); return;
    }
    v2 = this->f0x600_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (this->f0x578_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(this))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x610_32); return;
    }
    *(uint64_u *)&local_dc[44] = v2;
    v3 = (uint8_t)v2 > 31 ? 0xffffffff : shl32(1, (uint8_t)v2) - 1;
    v4 = this->f0x614_8;
    local_e0 = v3;
    if (__builtin_expect(!!(v4 == 1), 0)) {
        v5 = this->f0x510_32;
        if (__builtin_expect(!!(v5 == 0), 1)) {
            v6 = v3;
        } else {
            v7 = ((char *)((void *)this)) + 1008;
            v8 = ((char *)((void *)this)) + 1032;
            v9 = 0;
            v10 = v5;
            do {
                v11 = ((char *)(v7)) + (uint64_t)v9 * 24;
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v11)) + 17) != 1), 0)) {
                    *(uint8_t *)(((char *)(v11)) + 16) = 1;
                    *(uint32_u *)(((char *)(v11)) + 12) = *(uint32_u *)(*(uint64_u *)v11 + 40);
                    v9 = v9 + 1;
                } else if (this->f0x616_8 != 1 || this->f0x615_8 != 0) {
                    v12 = (uint32_t)v10 - 1;
                    this->f0x510_32 = v12;
                    v13 = ((char *)(v7)) + (int64_t)v12 * 24;
                    v14 = ((char *)(v7)) + (int64_t)(int32_t)v9 * 24;
                    *(uint64_u *)(((char *)(v14)) + 16) = *(uint64_u *)(((char *)(v13)) + 16);
                    *(uint128_u *)v14 = *(uint128_u *)v13;
                    v10 = this->f0x510_32;
                } else {
                    v15 = (uint32_t)v10 - 1;
                    if (__builtin_expect(!!((int32_t)v9 >= v15), 1)) {
                        v10 = (uint32_t)v15;
                    } else {
                        v16 = (int32_t)v9;
                        v17 = ((char *)(v8)) + v16 * 24;
                        do {
                            v16 = v16 + 1;
                            *(uint64_u *)(((char *)(v17)) - 8) = *(uint64_u *)(((char *)(v17)) + 16);
                            *(uint128_u *)(((char *)(v17)) - 24) = *(uint128_u *)v17;
                            v10 = (int64_t)(int32_t)this->f0x510_32 - 1;
                            v17 = ((char *)(v17)) + 24;
                        } while (v16 < v10);
                    }
                    this->f0x510_32 = v10;
                }
                v6 = local_e0;
            } while (v9 < (uint32_t)v10);
        }
    } else {
        v18 = ((char *)((void *)this)) + 1008;
        this->f0x614_8 = 1;
        this->f0x510_32 = 0;
        v19 = ((char *)((void *)this)) + 48;
        v20 = 0;
        v21 = v1;
        do {
            if (*(uint32_u *)(((char *)(v19)) + 44) == 0 && *(uint32_u *)(((char *)(v19)) + 40) != v3) {
                v22 = v20 + 1;
                this->f0x510_32 = v22;
                v23 = ((char *)(v18)) + (int64_t)v20 * 24;
                *(ptr_u *)v23 = v19;
                *(uint64_u *)(((char *)(v23)) + 8) = 0;
                *(uint16_u *)(((char *)(v23)) + 16) = 1;
                v20 = v22;
            }
            v19 = ((char *)(v19)) + 80;
            v21 = v21 - 1;
        } while (v21 != 0);
        this->f0x615_8 = 1;
        v6 = v3;
    }
    v24 = ((char *)((void *)this)) + 1008;
    v25 = ((char *)((void *)this)) + 48;
    *(ptr_u *)&local_dc[76] = ((char *)((void *)this)) + 1408;
    *(uint32_u *)&local_dc[32] = (uint32_t)1 << ((uint8_t)*(uint64_u *)&local_dc[44] & 0x1f);
    *(ptr_u *)&local_dc[68] = ((char *)((void *)this)) + 1464;
    *(uint64_u *)&local_dc[36] = 0;
    *(uint64_u *)&local_dc[60] = v1;
    *(ptr_u *)&local_dc[12] = v25;
    v26 = v6;
    v27 = v1;
    for (;;) {
        if (this->f0x616_8 == 1 && this->f0x615_8 == 1) {
            qsort(v24, (int64_t)(int32_t)this->f0x510_32, 24, sub_1434119f0);
            v26 = (uint32_t)v26;
        }
        this->f0x615_8 = 0;
        v28 = this->f0x510_32;
        if (v28 != 0) {
            *(uint64_u *)&local_dc[36] = (uint32_t)*(uint64_u *)&local_dc[36] + 1;
            *(uint64_u *)&local_dc[4] = v28;
            v29 = 0;
            v30 = -1000000.0f;
            v31 = v28;
            do {
                v32 = ((char *)(v24)) + v29 * 24;
                if (*(uint8_t *)(((char *)(v32)) + 16) != 1) goto continue_b41;
                v33 = ((int64_t)(*(uint64_u *)v32 - (uint64_t)v25) >> 4) * -3689348814741910323;
                v34 = v33;
                v35 = ((char *)(v25)) + v34 * 80;
                v36 = ((char *)(v35)) + 36;
                if (__builtin_expect(!!(v30 > *(float_u *)v36), 0)) {
                    v26 = local_e0;
                } else {
                    *(ptr_u *)&local_dc[20] = v32;
                    v37 = *(uint32_u *)(((char *)(v32)) + 12);
                    v38 = 0;
                    v39 = *(ptr_u *)&local_dc[68];
                    v40 = *(uint64_u *)&local_dc[36];
                    do {
                        if ((v37 >> ((uint32_t)v38 & 0x1f)) & 1) goto continue_b24;
                        v41 = ((char *)(v35)) + 40;
                        v42 = *(uint32_u *)v41;
                        if ((~v42 & *(uint32_u *)v39) != 0) goto continue_b24;
                        if (__builtin_expect(!!(v40 > 1), 1)) {
                            v40 = v40 - 1;
                        } else {
                            v43 = (uint32_t)1 << ((uint8_t)v38 & 0x1f);
                            if ((v42 & v43) == 0) {
                                v44 = (void *)(*(uint64_u *)&local_dc[76] + ((uint64_t)(uint32_t)v38 << 6));
                                v45 = ((char *)(v44)) + 40;
                                v46 = *(ptr_u *)v45;
                                if (__builtin_expect(!!(v46 != NULL), 0)) {
                                    *(uint32_u *)local_80 = v33;
                                    *(uint32_u *)&local_80[4] = v38;
                                    v47 = VCALL(v46, 1)(v46, local_80, 1, v42);
                                    v48 = v47 != 0;
                                    *(uint64_u *)&local_dc[52] = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v48;
                                    if (!v48 && *(uint64_u *)v45 != 0) {
                                        v49 = *(uint64_u *)&local_dc[20] + 8;
                                        v31 = *(uint64_u *)&local_dc[4];
                                        *(uint32_u *)v49 = *(uint32_u *)v49 & ~v43;
                                        v25 = *(ptr_u *)&local_dc[12];
                                        v26 = local_e0;
                                        goto continue_b41;
                                    }
                                } else {
                                    *(uint64_u *)&local_dc[52] = 0;
                                    v47 = 0;
                                }
                                v50 = ((struct s_141444690_34 *)(*(ptr_u *)&local_dc[84]));
                                v51 = (uint64_t)1 << ((uint8_t)v33 & 0x3f);
                                v50->f0x120_64 = v47;
                                v50->f0x128_64 = (uint64_t)v35;
                                *(uint32_u *)local_dc = 0x3f800000;
                                v52 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v44)) + 24)))(v44, v50, local_dc);
                                if ((v52 & 0xfffffffe) == 2) {
                                    v53 = *(float_u *)(((char *)(v44)) + 32);
                                    v31 = *(uint64_u *)&local_dc[4];
                                    v54 = v53 * *(float_u *)local_dc;
                                    *(float_u *)local_dc = v54;
                                    v55 = *(uint32_u *)v41 | v43;
                                    *(uint32_u *)v41 = v55;
                                    v56 = ((char *)(v44)) + 48;
                                    *(uint64_u *)v56 = *(uint64_u *)v56 | v51;
                                    if (v53 != 0.0f) {
                                        v57 = this->f0x608_f32;
                                        v58 = local_e0;
                                        v59 = v57 * v54;
                                        v60 = ((char *)(v35)) + 32;
                                        v61 = *(float_u *)v36;
                                        *(float_u *)v60 = v59 + *(float_u *)v60;
                                        v62 = v61 + f32_fma(-v57, v53, v59);
                                        *(float_u *)v36 = v62;
                                        if (v52 == 3 && v62 > v30) {
                                            this->f0x615_8 = 1;
                                            v30 = v62;
                                        }
                                        if (v55 != v58) {
                                            if (__builtin_expect(!!(this->f0x610_f32 > v62), 0)) {
                                                v63 = *(uint32_u *)&local_dc[32];
                                                goto L_b77;
                                            }
                                        }
                                        if (this->f0x615_8 != 0) {
                                            v26 = v58;
                                        } else {
                                            this->f0x615_8 = f32_lessgreater(v61, v62) | f32_unordered(v61, v62);
                                            v26 = v58;
                                        }
                                    } else {
                                        v26 = local_e0;
                                    }
                                    if (v55 != (uint32_t)v26) {
                                        v64 = *(ptr_u *)v45;
                                        if (v64 != NULL) {
                                            VCALL(v64, 2)(v64, v34, v26);
                                            v31 = *(uint64_u *)&local_dc[4];
                                            v26 = (uint32_t)v26;
                                        }
                                        v65 = *(uint64_u *)&local_dc[20] + 8;
                                        *(uint32_u *)v65 = *(uint32_u *)v65 & ~v43;
                                        v25 = *(ptr_u *)&local_dc[12];
                                        goto continue_b41;
                                    }
                                    v66 = this->f0x600_32;
                                    if (v66 != 0) {
                                        v67 = (uint64_t)v66 << 6;
                                        v68 = 0;
                                        do {
                                            v69 = *(ptr_u *)(((char *)((void *)this)) + v68 + 1448);
                                            if (v69 != NULL) {
                                                VCALL(v69, 2)(v69, v34, v26);
                                                v26 = (uint32_t)v26;
                                                v31 = *(uint64_u *)&local_dc[4];
                                            }
                                            v68 = v68 + 64;
                                        } while (v67 != v68);
                                    }
                                    v70 = this->f0x578_32;
                                    this->f0x578_32 = v70 + 1;
                                    v71 = *(float_u *)(((char *)(v35)) + 32);
                                    if (!(v71 > this->f0x610_f32)) {
                                        *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v70 << 3) + 1304) = v35;
                                    } else {
                                        *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v70 << 3) + 1304) = this->f0x518_64;
                                        this->f0x518_64 = (uint64_t)v35;
                                        this->f0x610_f32 = v71;
                                        v72 = 0;
                                        do {
                                            if (v72 == v29) goto continue_b57;
                                            v73 = ((char *)(v24)) + v72 * 24;
                                            if (*(uint8_t *)(((char *)(v73)) + 17) != 0) goto continue_b57;
                                            v74 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v73));
                                            if (!(this->f0x610_f32 > v74->f0x24_f32)) goto continue_b57;
                                            v74->f0x2c_32 = v74->f0x2c_32 | *(uint32_u *)&local_dc[32];
                                            v75 = this->f0x600_32;
                                            if (v75 != 0) {
                                                v76 = (uint64_t)v75 << 6;
                                                v77 = (uint32_t)(((uint64_t)v74 - *(uint64_u *)&local_dc[12]) >> 4) * 0xcccccccd;
                                                v78 = 0;
                                                do {
                                                    v79 = *(ptr_u *)(((char *)((void *)this)) + v78 + 1448);
                                                    if (__builtin_expect(!!(v79 != NULL), 0)) {
                                                        VCALL(v79, 2)(v79, v77);
                                                        v31 = *(uint64_u *)&local_dc[4];
                                                    }
                                                    v78 = v78 + 64;
                                                } while (v76 != v78);
                                            }
                                            v26 = local_e0;
                                            *(uint16_u *)(((char *)(v73)) + 16) = 256;
                                            *(uint32_u *)(((char *)(v73)) + 8) = 0;
                                        continue_b57:
                                            v72 = v72 + 1;
                                        } while (v72 != v31);
                                    }
                                    v80 = ((struct s_140ac4660_32 *)(*(ptr_u *)&local_dc[20]));
                                    v25 = *(ptr_u *)&local_dc[12];
                                    v80->f0x10_16 = 256;
                                    v80->f0x8_32 = 0;
                                    goto continue_b41;
                                }
                                if (v52 != 1) {
                                    if (*(uint8_t *)&local_dc[52] == 0) {
                                        v81 = *(uint64_u *)&local_dc[20] + 8;
                                        v31 = *(uint64_u *)&local_dc[4];
                                        *(uint32_u *)v81 = *(uint32_u *)v81 & ~v43;
                                        v25 = *(ptr_u *)&local_dc[12];
                                        v26 = local_e0;
                                        goto continue_b41;
                                    }
                                    v82 = *(uint64_u *)&local_dc[20] + 8;
                                    *(uint32_u *)v82 = *(uint32_u *)v82 | v43;
                                    v31 = *(uint64_u *)&local_dc[4];
                                    v25 = *(ptr_u *)&local_dc[12];
                                    v26 = local_e0;
                                    goto continue_b41;
                                }
                                v83 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_dc[20]));
                                *(uint32_u *)local_dc = 0;
                                *(uint32_u *)v41 = *(uint32_u *)v41 | v43;
                                v84 = ((char *)(v44)) + 48;
                                *(uint64_u *)v84 = *(uint64_u *)v84 | v51;
                                v83->f0x8_32 = v83->f0x8_32 & ~v43;
                                v63 = v43;
                            L_b77:
                                v85 = ((char *)(v35)) + 44;
                                *(uint32_u *)v85 = *(uint32_u *)v85 | v63;
                                v86 = this->f0x600_32;
                                if (v86 != 0) {
                                    v87 = (uint64_t)v86 << 6;
                                    v88 = 0;
                                    do {
                                        v89 = *(ptr_u *)(((char *)((void *)this)) + v88 + 1448);
                                        if (__builtin_expect(!!(v89 != NULL), 0)) {
                                            VCALL(v89, 2)(v89, v34);
                                        }
                                        v88 = v88 + 64;
                                    } while (v87 != v88);
                                }
                                v90 = ((struct s_140ac4660_32 *)(*(ptr_u *)&local_dc[20]));
                                v90->f0x10_16 = 256;
                                v90->f0x8_32 = 0;
                                v31 = *(uint64_u *)&local_dc[4];
                                v25 = *(ptr_u *)&local_dc[12];
                                v26 = local_e0;
                                goto continue_b41;
                            }
                            v40 = 0;
                            v25 = *(ptr_u *)&local_dc[12];
                        }
                    continue_b24:
                        v38 = v38 + 1;
                        v39 = ((char *)(v39)) + 64;
                    } while (*(uint64_u *)&local_dc[44] != v38);
                    *(uint8_t *)(*(uint64_u *)&local_dc[20] + 16) = 0;
                    v26 = local_e0;
                }
            continue_b41:
                v29 = v29 + 1;
            } while (v29 != v31);
            v91 = this->f0x510_32;
            v27 = *(uint64_u *)&local_dc[60];
            if (v91 != 0) {
                v92 = ((uint64_t)v91 << 3) + ((uint64_t)v91 << 4);
                v93 = 0;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)this)) + v93 + 1024) == 1) goto continue_14202306c;
                    v93 = v93 + 24;
                    if (v92 == v93) break;
                }
            }
        }
    L_b64:
        v94 = ((char *)((void *)this)) + 92;
        v95 = v27 - 1;
        do {
            v96 = (*(uint32_u *)(((char *)(v94)) - 4) == (uint32_t)v26) | (*(uint32_u *)v94 != 0);
            v97 = v95 - 1;
            v98 = v95 != 0;
            if (v96 != 1) break;
            v94 = ((char *)(v94)) + 80;
            v95 = v97;
        } while (v98);
        if (v96 == 0) {
            return;
        }
        if (__builtin_expect(!!(this->f0x578_32 == 0), 0)) {
            sub_1403fcd10(((struct class_146402540 *)(this))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x610_32); return;
    continue_14202306c:
        if (*(uint32_u *)&local_dc[36] == 6) goto L_b64;
    }
}
