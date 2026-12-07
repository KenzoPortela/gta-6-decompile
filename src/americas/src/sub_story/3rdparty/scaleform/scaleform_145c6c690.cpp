#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c6c690.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/task/ai_141444640.h"
#include "americas/src/sub_story/game/task/InteriorCover.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bd2f0.h"
#include "americas/src/sub_story/game/scene/scene_145c4c230.h"

void class_14640ad10::vf5(uint64_t a2)
{
    if ((uint8_t)this->sub_145c6c6e0(a2) == 0) {
        return;
    }
    if (__builtin_expect(!!(this->f0x1e8_32 != 0), 0)) {
        sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x340_32); return;
    }
    sub_1403fcd10(((struct class_146402540 *)(this))); return;
}

int8_t class_14640ad10::sub_145c6c6e0(uint64_t a2)
{
    uint64_t rax;
    uint32_t v1, v3, v9, v11, v14, v23, v30, v34, v37, v39, v40, v49, v53, v61, v65, v76, v78, v87, v92,
        v94;
    uint64_t v2, v8, v24, v26, v27, v28, v29, v31, v32, v33, v35, v43, v45, v47, v63, v64, v66, v67, v71,
        v72, v74, v77, v79, v82, v83, v88, v89, v93, v96, v98;
    uint8_t v4, v97;
    void *v5, *v6, *v10, *v12, *v13, *v16, *v18, *v19, *v22, *v36, *v38, *v41, *v42, *v57, *v58, *v62,
        *v68, *v80, *v86, *v90, *v95;
    int32_t v7, v17, v20, v69;
    int64_t v15, v21;
    float v25, v51, v52, v55, v56, v59, v60, v70, v73;
    bool v44, v54, v99;
    struct s_145c6c6e0_40 *v46;
    struct s_145c6c6e0_41 *v48;
    struct s_145c6c6e0_42 *v50;
    struct s_145c6c6e0_36 *v75;
    struct s_145c6c6e0_37 *v81;
    struct s_145c6c6e0_43 *v84;
    struct s_145c6c6e0_44 *v85;
    struct s_145c6c6e0_35 *v91;
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d4[60];
    uint8_t local_98[32];

    v1 = this->f0x24_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v2;
    }
    v3 = this->f0x330_32;
    *(uint64_u *)&local_98[16] = a2;
    if (v3 == 0) {
        return v2;
    }
    v4 = this->f0x344_8;
    local_d8 = (uint8_t)v3 > 31 ? 0xffffffff : shl32(1, (uint8_t)v3) - 1;
    if (v4 != 1) {
        v5 = ((char *)((void *)this)) + 384;
        this->f0x344_8 = 1;
        this->f0x1c8_32 = 0;
        v6 = ((char *)((void *)this)) + 48;
        v7 = 0;
        v8 = v1;
        do {
            if (*(uint32_u *)(((char *)(v6)) + 44) == 0 && *(uint32_u *)(((char *)(v6)) + 40) != local_d8) {
                v9 = v7 + 1;
                this->f0x1c8_32 = v9;
                v10 = ((char *)(v5)) + (int64_t)v7 * 24;
                *(ptr_u *)v10 = v6;
                *(uint64_u *)(((char *)(v10)) + 8) = 0;
                *(uint16_u *)(((char *)(v10)) + 16) = 1;
                v7 = v9;
            }
            v6 = ((char *)(v6)) + 112;
            v8 = v8 - 1;
        } while (v8 != 0);
        this->f0x345_8 = 1;
    } else {
        v11 = this->f0x1c8_32;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = ((char *)((void *)this)) + 384;
            v13 = ((char *)((void *)this)) + 408;
            v14 = 0;
            v15 = v11;
            do {
                v16 = ((char *)(v12)) + (uint64_t)v14 * 24;
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v16)) + 17) != 1), 0)) {
                    *(uint8_t *)(((char *)(v16)) + 16) = 1;
                    *(uint32_u *)(((char *)(v16)) + 12) = *(uint32_u *)(*(uint64_u *)v16 + 40);
                    v14 = v14 + 1;
                } else if (this->f0x346_8 != 1 || this->f0x345_8 != 0) {
                    v17 = (uint32_t)v15 - 1;
                    this->f0x1c8_32 = v17;
                    v18 = ((char *)(v12)) + (int64_t)v17 * 24;
                    v19 = ((char *)(v12)) + (int64_t)(int32_t)v14 * 24;
                    *(uint64_u *)(((char *)(v19)) + 16) = *(uint64_u *)(((char *)(v18)) + 16);
                    *(uint128_u *)v19 = *(uint128_u *)v18;
                    v15 = this->f0x1c8_32;
                } else {
                    v20 = (uint32_t)v15 - 1;
                    if (__builtin_expect(!!((int32_t)v14 >= v20), 1)) {
                        v15 = (uint32_t)v20;
                    } else {
                        v21 = (int32_t)v14;
                        v22 = ((char *)(v13)) + v21 * 24;
                        do {
                            v21 = v21 + 1;
                            *(uint64_u *)(((char *)(v22)) - 8) = *(uint64_u *)(((char *)(v22)) + 16);
                            *(uint128_u *)(((char *)(v22)) - 24) = *(uint128_u *)v22;
                            v15 = (int64_t)(int32_t)this->f0x1c8_32 - 1;
                            v22 = ((char *)(v22)) + 24;
                        } while (v21 < v15);
                    }
                    this->f0x1c8_32 = v15;
                }
            } while (v14 < (uint32_t)v15);
        }
    }
    *(uint64_u *)&local_d4[28] = 0;
    *(uint32_u *)&local_d4[24] = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
    *(ptr_u *)&local_98[8] = ((char *)((void *)this)) + 496;
    *(ptr_u *)&local_d4[12] = ((char *)((void *)this)) + 384;
    *(ptr_u *)&local_d4[36] = ((char *)((void *)this)) + 48;
    *(ptr_u *)&local_98[24] = ((char *)((void *)this)) + 552;
    for (;;) {
        if (this->f0x346_8 == 1 && this->f0x345_8 == 1) {
            qsort(((void *)(*(uint64_u *)&local_d4[12])), (int64_t)(int32_t)this->f0x1c8_32, 24, sub_1434119f0);
        }
        this->f0x345_8 = 0;
        v23 = this->f0x1c8_32;
        *(uint64_u *)&local_d4[52] = v23;
        if (__builtin_expect(!!(v23 == 0), 1)) {
            v2 = v23;
        } else {
            *(uint64_u *)&local_d4[28] = (uint32_t)*(uint64_u *)&local_d4[28] + 1;
            v24 = 0;
            v25 = -1000000.0f;
            do {
                v26 = v24 * 24;
                if (*(uint8_t *)(*(uint64_u *)&local_d4[12] + v26 + 16) != 1) goto continue_b31;
                v27 = *(uint64_u *)&local_d4[36];
                v28 = *(uint64_u *)&local_d4[12] + v26;
                v29 = *(uint64_u *)v28;
                local_e0 = v28;
                v30 = ((int64_t)(v29 - v27) >> 4) * 7905747460161236407;
                v31 = v30;
                v32 = v31 * 112;
                if (v25 > *(float_u *)(v27 + v32 + 36)) goto continue_b31;
                v33 = v32 + *(uint64_u *)&local_d4[36];
                v34 = *(uint32_u *)(local_e0 + 12);
                v35 = 0;
                v36 = *(ptr_u *)&local_98[24];
                v37 = *(uint64_u *)&local_d4[28];
                do {
                    if ((v34 >> ((uint32_t)v35 & 0x1f)) & 1) goto continue_b35;
                    v38 = (void *)(v33 + 40);
                    v39 = *(uint32_u *)v38;
                    if ((~v39 & *(uint32_u *)v36) != 0) goto continue_b35;
                    if (v37 <= 1) {
                        v40 = (uint32_t)1 << ((uint8_t)v35 & 0x1f);
                        if ((v39 & v40) != 0) {
                            v37 = 0;
                            goto continue_b35;
                        }
                        v41 = (void *)(*(uint64_u *)&local_98[8] + ((uint64_t)(uint32_t)v35 << 6));
                        v42 = *(ptr_u *)(((char *)(v41)) + 40);
                        *(ptr_u *)&local_d4[4] = v41;
                        if (v42 == NULL) {
                            *(uint64_u *)&local_d4[44] = 0;
                            v43 = 0;
                        } else {
                            *(uint32_u *)local_98 = v30;
                            *(uint32_u *)&local_98[4] = v35;
                            v43 = VCALL(v42, 1)(v42, local_98, v41, v39);
                            v44 = v43 != 0;
                            *(uint64_u *)&local_d4[44] = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v44;
                            if (!v44 && *(uint64_u *)(*(uint64_u *)&local_d4[4] + 40) != 0) {
                                v45 = local_e0 + 8;
                                *(uint32_u *)v45 = *(uint32_u *)v45 & ~v40;
                                goto continue_b31;
                            }
                        }
                        v46 = ((struct s_141444690_34 *)(*(ptr_u *)&local_98[16]));
                        v47 = (uint64_t)1 << ((uint8_t)v30 & 0x3f);
                        v48 = ((struct s_140014c60_34 *)(*(ptr_u *)&local_d4[4]));
                        v46->f0x120_64 = v43;
                        v46->f0x128_64 = v33;
                        *(uint32_u *)local_d4 = 0x3f800000;
                        v49 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v48->f0x18_64))(v48, v46, local_d4);
                        if ((v49 & 0xfffffffe) == 2) {
                            v50 = ((struct s_145c4c280_42 *)(*(ptr_u *)&local_d4[4]));
                            v51 = v50->f0x20_f32;
                            v52 = v51 * *(float_u *)local_d4;
                            *(float_u *)local_d4 = v52;
                            v53 = *(uint32_u *)v38 | v40;
                            *(uint32_u *)v38 = v53;
                            v50->f0x30_64 = v50->f0x30_64 | v47;
                            v54 = f32_unordered(v51, 0.0f);
                            if (f32_lessgreater(v51, 0.0f) || v54) {
                                v55 = this->f0x338_f32;
                                v56 = v55 * v52;
                                v57 = (void *)(v33 + 32);
                                *(float_u *)v57 = v56 + *(float_u *)v57;
                                v58 = (void *)(v33 + 36);
                                v59 = *(float_u *)v58;
                                v60 = v59 + f32_fma(-v55, v51, v56);
                                *(float_u *)v58 = v60;
                                if (__builtin_expect(!!(v49 == 3 && v60 > v25), 0)) {
                                    this->f0x345_8 = 1;
                                    v25 = v60;
                                }
                                if (v53 != local_d8) {
                                    if (this->f0x340_f32 > v60) {
                                        v61 = *(uint32_u *)&local_d4[24];
                                        goto L_b71;
                                    }
                                }
                                if (__builtin_expect(!!(this->f0x345_8 == 0), 0)) {
                                    this->f0x345_8 = f32_lessgreater(v59, v60) | f32_unordered(v59, v60);
                                }
                            }
                            if (__builtin_expect(!!(v53 != local_d8), 0)) {
                                v62 = *(ptr_u *)(*(uint64_u *)&local_d4[4] + 40);
                                if (v62 == NULL) {
                                    v63 = local_e0 + 8;
                                    *(uint32_u *)v63 = *(uint32_u *)v63 & ~v40;
                                    goto continue_b31;
                                }
                                VCALL(v62, 2)(v62, v31);
                                v64 = local_e0 + 8;
                                *(uint32_u *)v64 = *(uint32_u *)v64 & ~v40;
                                goto continue_b31;
                            }
                            v65 = this->f0x330_32;
                            if (v65 != 0) {
                                v66 = (uint64_t)v65 << 6;
                                v67 = 0;
                                do {
                                    v68 = *(ptr_u *)(((char *)((void *)this)) + v67 + 536);
                                    if (v68 != NULL) {
                                        VCALL(v68, 2)(v68, v31);
                                    }
                                    v67 = v67 + 64;
                                } while (v66 != v67);
                            }
                            v69 = this->f0x1e8_32;
                            this->f0x1e8_32 = v69 + 1;
                            v70 = *(float_u *)(v33 + 32);
                            if (!(v70 > this->f0x340_f32)) {
                                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v69 << 3) + 464) = v33;
                                goto L_b45;
                            }
                            *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v69 << 3) + 464) = this->f0x1d0_64;
                            this->f0x1d0_64 = v33;
                            this->f0x340_f32 = v70;
                            v71 = 0;
                            do {
                                if (v71 == v24) goto continue_b59;
                                v72 = v71 * 24;
                                if (*(uint8_t *)(*(uint64_u *)&local_d4[12] + v72 + 17) != 0) goto continue_b59;
                                v73 = this->f0x340_f32;
                                v74 = *(uint64_u *)&local_d4[12] + v72;
                                *(uint64_u *)&local_d4[4] = v74;
                                v75 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v74));
                                if (!(v73 > v75->f0x24_f32)) goto continue_b59;
                                v75->f0x2c_32 = v75->f0x2c_32 | *(uint32_u *)&local_d4[24];
                                v76 = this->f0x330_32;
                                if (__builtin_expect(!!(v76 != 0), 0)) {
                                    v77 = (uint64_t)v76 << 6;
                                    v78 = (uint32_t)(((uint64_t)v75 - *(uint64_u *)&local_d4[36]) >> 4) * 0xb6db6db7;
                                    v79 = 0;
                                    do {
                                        v80 = *(ptr_u *)(((char *)((void *)this)) + v79 + 536);
                                        if (v80 != NULL) {
                                            VCALL(v80, 2)(v80, v78);
                                        }
                                        v79 = v79 + 64;
                                    } while (v77 != v79);
                                }
                                v81 = ((struct s_140ac4660_32 *)(*(ptr_u *)&local_d4[4]));
                                v81->f0x10_16 = 256;
                                v81->f0x8_32 = 0;
                            continue_b59:
                                v71 = v71 + 1;
                            } while (v71 != *(uint64_u *)&local_d4[52]);
                            goto L_b45;
                        }
                        if (v49 != 1) {
                            if (*(uint8_t *)&local_d4[44] == 0) {
                                v82 = local_e0 + 8;
                                *(uint32_u *)v82 = *(uint32_u *)v82 & ~v40;
                                goto continue_b31;
                            }
                            v83 = local_e0 + 8;
                            *(uint32_u *)v83 = *(uint32_u *)v83 | v40;
                            goto continue_b31;
                        }
                        v84 = ((struct s_14005bce0_43 *)(*(ptr_u *)&local_d4[4]));
                        v85 = (struct s_145c6c6e0_44 *)local_e0;
                        *(uint32_u *)local_d4 = 0;
                        v84->f0x30_64 = v84->f0x30_64 | v47;
                        *(uint32_u *)v38 = *(uint32_u *)v38 | v40;
                        v85->f0x8_32 = v85->f0x8_32 & ~v40;
                        v61 = v40;
                    L_b71:
                        v86 = (void *)(v33 + 44);
                        *(uint32_u *)v86 = *(uint32_u *)v86 | v61;
                        v87 = this->f0x330_32;
                        if (v87 != 0) {
                            v88 = (uint64_t)v87 << 6;
                            v89 = 0;
                            do {
                                v90 = *(ptr_u *)(((char *)((void *)this)) + v89 + 536);
                                if (v90 != NULL) {
                                    VCALL(v90, 2)(v90, v31);
                                }
                                v89 = v89 + 64;
                            } while (v88 != v89);
                        }
                    L_b45:
                        v91 = (struct s_145c6c6e0_35 *)local_e0;
                        v91->f0x10_16 = 256;
                        v91->f0x8_32 = 0;
                        goto continue_b31;
                    }
                    v37 = v37 - 1;
                continue_b35:
                    v35 = v35 + 1;
                    v36 = ((char *)(v36)) + 64;
                } while (v3 != v35);
                *(uint8_t *)(local_e0 + 16) = 0;
            continue_b31:
                v24 = v24 + 1;
            } while (v24 != *(uint64_u *)&local_d4[52]);
            v92 = this->f0x1c8_32;
            if (v92 == 0) {
                v2 = v92;
            } else {
                v2 = ((uint64_t)v92 << 3) + ((uint64_t)v92 << 4);
                v93 = 0;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)this)) + v93 + 400) == 1) goto continue_145c6cc6a;
                    v93 = v93 + 24;
                    if (v2 == v93) break;
                }
            }
        }
    L_b88:
        v94 = local_d8;
        v95 = ((char *)((void *)this)) + 92;
        v96 = (uint64_t)v1 - 1;
        do {
            v97 = (*(uint32_u *)(((char *)(v95)) - 4) == v94) | (*(uint32_u *)v95 != 0);
            v2 = (v2 & 0xffffffffffffff00) | v97;
            v98 = v96 - 1;
            v99 = v96 != 0;
            if (v97 != 1) {
                return v2;
            }
            v95 = ((char *)(v95)) + 112;
            v96 = v98;
        } while (v99);
        return v2;
    continue_145c6cc6a:
        if (*(uint32_u *)&local_d4[28] == 6) goto L_b88;
    }
}
