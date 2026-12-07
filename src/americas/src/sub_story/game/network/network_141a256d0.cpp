#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a256d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/task/ai_141444640.h"
#include "americas/src/sub_story/game/task/InteriorCover.h"

void class_14640a9d0::vf5(void *a2)
{
    uint32_t v1, v2, v8, v11, v14, v27, v31, v35, v38, v40, v41, v51, v54, v58, v65, v75, v77, v83, v88;
    uint8_t v3, v46, v93;
    void *v4, *v5, *v9, *v12, *v13, *v16, *v19, *v21, *v22, *v23, *v24, *v30, *v33, *v34, *v37, *v39,
        *v42, *v43, *v44, *v53, *v59, *v62, *v68, *v73, *v79, *v80, *v82, *v86, *v91;
    int32_t v6, v17, v20, v69;
    uint64_t v7, v10, v25, v26, v28, v32, v36, v45, v48, v50, v66, v67, v72, v76, v78, v81, v84, v85,
        v89, v90, v92, v94;
    int64_t v15, v18;
    float v29, v56, v57, v60, v61, v63, v64, v70;
    bool v47, v95;
    struct s_141a256d0_35 *v49;
    struct s_141a256d0_40 *v52;
    struct s_141a256d0_37 *v55;
    struct s_141a256d0_38 *v71;
    struct s_141a256d0_39 *v74;
    struct s_141a256d0_41 *v87;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[44];
    uint8_t local_a0[40];

    v1 = this->f0x24_32;
    *(ptr_u *)&local_a0[16] = a2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (this->f0x2d8_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(this))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x370_32); return;
    }
    v2 = this->f0x360_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (this->f0x2d8_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(this))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x370_32); return;
    }
    v3 = this->f0x374_8;
    local_d0 = (uint8_t)v2 > 31 ? 0xffffffff : shl32(1, (uint8_t)v2) - 1;
    *(uint64_u *)&local_cc[20] = v2;
    if (v3 != 1) {
        v4 = ((char *)((void *)this)) + 528;
        this->f0x374_8 = 1;
        this->f0x2a0_32 = 0;
        v5 = ((char *)((void *)this)) + 48;
        v6 = 0;
        v7 = v1;
        do {
            if (*(uint32_u *)(((char *)(v5)) + 44) == 0 && *(uint32_u *)(((char *)(v5)) + 40) != local_d0) {
                v8 = v6 + 1;
                this->f0x2a0_32 = v8;
                v9 = ((char *)(v4)) + (int64_t)v6 * 24;
                *(ptr_u *)v9 = v5;
                *(uint64_u *)(((char *)(v9)) + 8) = 0;
                *(uint16_u *)(((char *)(v9)) + 16) = 1;
                v6 = v8;
            }
            v5 = ((char *)(v5)) + 80;
            v7 = v7 - 1;
        } while (v7 != 0);
        this->f0x375_8 = 1;
        v10 = v2;
    } else {
        v11 = this->f0x2a0_32;
        if (__builtin_expect(!!(v11 == 0), 1)) {
            v10 = v2;
        } else {
            v12 = ((char *)((void *)this)) + 528;
            v13 = ((char *)((void *)this)) + 552;
            v14 = 0;
            v15 = v11;
            v10 = v2;
            do {
                v16 = ((char *)(v12)) + (uint64_t)v14 * 24;
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v16)) + 17) == 1), 0)) {
                    if (__builtin_expect(!!(this->f0x376_8 == 1 && this->f0x375_8 == 0), 1)) {
                        v17 = (uint32_t)v15 - 1;
                        if (__builtin_expect(!!((int32_t)v14 >= v17), 1)) {
                            v15 = (uint32_t)v17;
                        } else {
                            v18 = (int32_t)v14;
                            v19 = ((char *)(v13)) + v18 * 24;
                            do {
                                v18 = v18 + 1;
                                *(uint64_u *)(((char *)(v19)) - 8) = *(uint64_u *)(((char *)(v19)) + 16);
                                *(uint128_u *)(((char *)(v19)) - 24) = *(uint128_u *)v19;
                                v15 = (int64_t)(int32_t)this->f0x2a0_32 - 1;
                                v19 = ((char *)(v19)) + 24;
                            } while (v18 < v15);
                        }
                        v10 = *(uint64_u *)&local_cc[20];
                        this->f0x2a0_32 = v15;
                    } else {
                        v20 = (uint32_t)v15 - 1;
                        this->f0x2a0_32 = v20;
                        v21 = ((char *)(v12)) + (int64_t)v20 * 24;
                        v22 = ((char *)(v12)) + (int64_t)(int32_t)v14 * 24;
                        *(uint64_u *)(((char *)(v22)) + 16) = *(uint64_u *)(((char *)(v21)) + 16);
                        *(uint128_u *)v22 = *(uint128_u *)v21;
                        v15 = this->f0x2a0_32;
                    }
                } else {
                    *(uint8_t *)(((char *)(v16)) + 16) = 1;
                    *(uint32_u *)(((char *)(v16)) + 12) = *(uint32_u *)(*(uint64_u *)v16 + 40);
                    v14 = v14 + 1;
                }
            } while (v14 < (uint32_t)v15);
        }
    }
    v23 = ((char *)((void *)this)) + 528;
    v24 = ((char *)((void *)this)) + 48;
    *(ptr_u *)&local_a0[24] = ((char *)((void *)this)) + 736;
    *(uint32_u *)&local_cc[32] = (uint32_t)1 << ((uint8_t)v10 & 0x1f);
    *(ptr_u *)&local_a0[32] = ((char *)((void *)this)) + 792;
    *(uint64_u *)&local_a0[8] = v1;
    *(ptr_u *)&local_cc[12] = v23;
    *(ptr_u *)&local_cc[4] = v24;
    v25 = 0;
    v26 = v1;
    for (;;) {
        if (this->f0x376_8 == 1 && this->f0x375_8 == 1) {
            qsort(v23, (int64_t)(int32_t)this->f0x2a0_32, 24, sub_1434119f0);
        }
        this->f0x375_8 = 0;
        v27 = this->f0x2a0_32;
        *(uint64_u *)&local_cc[36] = v27;
        if (__builtin_expect(!!(v27 != 0), 0)) {
            v25 = (uint32_t)v25 + 1;
            local_e0 = v25;
            v28 = 0;
            v29 = -1000000.0f;
            do {
                v30 = ((char *)(v23)) + v28 * 24;
                if (*(uint8_t *)(((char *)(v30)) + 16) != 1) goto continue_b54;
                v31 = ((int64_t)(*(uint64_u *)v30 - (uint64_t)v24) >> 4) * -3689348814741910323;
                v32 = v31;
                v33 = ((char *)(v24)) + v32 * 80;
                v34 = ((char *)(v33)) + 36;
                if (v29 > *(float_u *)v34) goto continue_b54;
                local_d8 = (uint64_t)v30;
                v35 = *(uint32_u *)(((char *)(v30)) + 12);
                v36 = 0;
                v37 = *(ptr_u *)&local_a0[32];
                v38 = v25;
                do {
                    if ((v35 >> ((uint32_t)v36 & 0x1f)) & 1) goto continue_b28;
                    v39 = ((char *)(v33)) + 40;
                    v40 = *(uint32_u *)v39;
                    if ((~v40 & *(uint32_u *)v37) != 0) goto continue_b28;
                    if (__builtin_expect(!!(v38 < 2), 0)) {
                        v41 = (uint32_t)1 << ((uint8_t)v36 & 0x1f);
                        if (__builtin_expect(!!((v40 & v41) == 0), 1)) {
                            v42 = (void *)(*(uint64_u *)&local_a0[24] + ((uint64_t)(uint32_t)v36 << 6));
                            v43 = ((char *)(v42)) + 40;
                            v44 = *(ptr_u *)v43;
                            if (v44 == NULL) {
                                v45 = 0;
                                v46 = 0;
                            } else {
                                *(uint32_u *)local_a0 = v31;
                                *(uint32_u *)&local_a0[4] = v36;
                                v45 = VCALL(v44, 1)(v44, local_a0, 1, v40);
                                v47 = v45 != 0;
                                v46 = v47;
                                if (!v47 && *(uint64_u *)v43 != 0) {
                                    v10 = *(uint64_u *)&local_cc[20];
                                    v23 = *(ptr_u *)&local_cc[12];
                                    v25 = local_e0;
                                    v48 = local_d8 + 8;
                                    *(uint32_u *)v48 = *(uint32_u *)v48 & ~v41;
                                    v24 = *(ptr_u *)&local_cc[4];
                                    goto continue_b54;
                                }
                            }
                            v49 = ((struct s_141444690_34 *)(*(ptr_u *)&local_a0[16]));
                            v50 = (uint64_t)1 << ((uint8_t)v31 & 0x3f);
                            v49->f0x120_64 = v45;
                            v49->f0x128_64 = (uint64_t)v33;
                            *(uint32_u *)local_cc = 0x3f800000;
                            v51 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v42)) + 24)))(v42, v49, local_cc);
                            if ((v51 & 0xfffffffe) != 2) {
                                if (v51 == 1) {
                                    v52 = (struct s_141a256d0_40 *)local_d8;
                                    *(uint32_u *)local_cc = 0;
                                    *(uint32_u *)v39 = *(uint32_u *)v39 | v41;
                                    v53 = ((char *)(v42)) + 48;
                                    *(uint64_u *)v53 = *(uint64_u *)v53 | v50;
                                    v25 = local_e0;
                                    v52->f0x8_32 = v52->f0x8_32 & ~v41;
                                    v54 = v41;
                                    goto L_b69;
                                }
                                v25 = local_e0;
                                v55 = (struct s_141a256d0_37 *)local_d8;
                                if (v46 == 0) {
                                    v55->f0x8_32 = v55->f0x8_32 & ~v41;
                                } else {
                                    v55->f0x8_32 = v55->f0x8_32 | v41;
                                }
                                v10 = *(uint64_u *)&local_cc[20];
                            } else {
                                v56 = *(float_u *)(((char *)(v42)) + 32);
                                v57 = v56 * *(float_u *)local_cc;
                                *(float_u *)local_cc = v57;
                                v58 = *(uint32_u *)v39 | v41;
                                *(uint32_u *)v39 = v58;
                                v59 = ((char *)(v42)) + 48;
                                *(uint64_u *)v59 = *(uint64_u *)v59 | v50;
                                if (v56 != 0.0f) {
                                    v60 = this->f0x368_f32;
                                    v10 = *(uint64_u *)&local_cc[20];
                                    v25 = local_e0;
                                    v61 = v60 * v57;
                                    v62 = ((char *)(v33)) + 32;
                                    v63 = *(float_u *)v34;
                                    *(float_u *)v62 = v61 + *(float_u *)v62;
                                    v64 = v63 + f32_fma(-v60, v56, v61);
                                    *(float_u *)v34 = v64;
                                    if (__builtin_expect(!!(v51 == 3 && v64 > v29), 0)) {
                                        this->f0x375_8 = 1;
                                        v29 = v64;
                                    }
                                    if (v58 != local_d0) {
                                        if (__builtin_expect(!!(this->f0x370_f32 > v64), 0)) {
                                            v54 = *(uint32_u *)&local_cc[32];
                                            goto L_b69;
                                        }
                                    }
                                    if (this->f0x375_8 == 0) {
                                        this->f0x375_8 = f32_lessgreater(v63, v64) | f32_unordered(v63, v64);
                                    }
                                } else {
                                    v25 = local_e0;
                                    v10 = *(uint64_u *)&local_cc[20];
                                }
                                if (v58 == local_d0) {
                                    v65 = this->f0x360_32;
                                    v23 = *(ptr_u *)&local_cc[12];
                                    if (v65 != 0) {
                                        v66 = (uint64_t)v65 << 6;
                                        v67 = 0;
                                        do {
                                            v68 = *(ptr_u *)(((char *)((void *)this)) + v67 + 776);
                                            if (v68 != NULL) {
                                                VCALL(v68, 2)(v68, v32);
                                                v25 = local_e0;
                                            }
                                            v67 = v67 + 64;
                                        } while (v66 != v67);
                                    }
                                    v69 = this->f0x2d8_32;
                                    this->f0x2d8_32 = v69 + 1;
                                    v70 = *(float_u *)(((char *)(v33)) + 32);
                                    if (!(v70 > this->f0x370_f32)) {
                                        v71 = (struct s_141a256d0_38 *)local_d8;
                                        *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v69 << 3) + 680) = v33;
                                    } else {
                                        *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v69 << 3) + 680) = this->f0x2a8_64;
                                        v71 = (struct s_141a256d0_38 *)local_d8;
                                        this->f0x2a8_64 = (uint64_t)v33;
                                        this->f0x370_f32 = v70;
                                        v72 = 0;
                                        do {
                                            if (v72 == v28) goto continue_b66;
                                            v73 = ((char *)(v23)) + v72 * 24;
                                            if (*(uint8_t *)(((char *)(v73)) + 17) != 0) goto continue_b66;
                                            v74 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v73));
                                            if (!(this->f0x370_f32 > v74->f0x24_f32)) goto continue_b66;
                                            v74->f0x2c_32 = v74->f0x2c_32 | *(uint32_u *)&local_cc[32];
                                            v75 = this->f0x360_32;
                                            if (v75 != 0) {
                                                v76 = (uint64_t)v75 << 6;
                                                v77 = (uint32_t)(((uint64_t)v74 - *(uint64_u *)&local_cc[4]) >> 4) * 0xcccccccd;
                                                v78 = 0;
                                                do {
                                                    v79 = *(ptr_u *)(((char *)((void *)this)) + v78 + 776);
                                                    if (v79 != NULL) {
                                                        VCALL(v79, 2)(v79, v77);
                                                        v25 = local_e0;
                                                    }
                                                    v78 = v78 + 64;
                                                } while (v76 != v78);
                                            }
                                            v23 = *(ptr_u *)&local_cc[12];
                                            v71 = (struct s_141a256d0_38 *)local_d8;
                                            *(uint16_u *)(((char *)(v73)) + 16) = 256;
                                            *(uint32_u *)(((char *)(v73)) + 8) = 0;
                                        continue_b66:
                                            v72 = v72 + 1;
                                        } while (v72 != *(uint64_u *)&local_cc[36]);
                                    }
                                    v24 = *(ptr_u *)&local_cc[4];
                                    v71->f0x10_16 = 256;
                                    v71->f0x8_32 = 0;
                                    goto continue_b54;
                                }
                                v80 = *(ptr_u *)v43;
                                if (v80 != NULL) {
                                    VCALL(v80, 2)(v80, v32);
                                    v25 = local_e0;
                                }
                                v81 = local_d8 + 8;
                                *(uint32_u *)v81 = *(uint32_u *)v81 & ~v41;
                            }
                            v23 = *(ptr_u *)&local_cc[12];
                            v24 = *(ptr_u *)&local_cc[4];
                            goto continue_b54;
                        L_b69:
                            v82 = ((char *)(v33)) + 44;
                            *(uint32_u *)v82 = *(uint32_u *)v82 | v54;
                            v10 = *(uint64_u *)&local_cc[20];
                            v23 = *(ptr_u *)&local_cc[12];
                            v83 = this->f0x360_32;
                            if (v83 != 0) {
                                v84 = (uint64_t)v83 << 6;
                                v85 = 0;
                                do {
                                    v86 = *(ptr_u *)(((char *)((void *)this)) + v85 + 776);
                                    if (v86 != NULL) {
                                        VCALL(v86, 2)(v86, v32);
                                        v25 = local_e0;
                                    }
                                    v85 = v85 + 64;
                                } while (v84 != v85);
                            }
                            v87 = (struct s_141a256d0_41 *)local_d8;
                            v24 = *(ptr_u *)&local_cc[4];
                            v87->f0x10_16 = 256;
                            v87->f0x8_32 = 0;
                            goto continue_b54;
                        }
                        v38 = 0;
                        v23 = *(ptr_u *)&local_cc[12];
                        v24 = *(ptr_u *)&local_cc[4];
                    } else {
                        v38 = v38 - 1;
                    }
                continue_b28:
                    v36 = v36 + 1;
                    v37 = ((char *)(v37)) + 64;
                } while (v10 != v36);
                *(uint8_t *)(local_d8 + 16) = 0;
            continue_b54:
                v28 = v28 + 1;
            } while (v28 != *(uint64_u *)&local_cc[36]);
            v88 = this->f0x2a0_32;
            v26 = *(uint64_u *)&local_a0[8];
            if (v88 != 0) {
                v89 = ((uint64_t)v88 << 3) + ((uint64_t)v88 << 4);
                v90 = 0;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)this)) + v90 + 544) == 1) goto continue_141a25c99;
                    v90 = v90 + 24;
                    if (v89 == v90) break;
                }
            }
        }
    L_b82:
        v91 = ((char *)((void *)this)) + 92;
        v92 = v26 - 1;
        do {
            v93 = (*(uint32_u *)(((char *)(v91)) - 4) == local_d0) | (*(uint32_u *)v91 != 0);
            v94 = v92 - 1;
            v95 = v92 != 0;
            if (v93 != 1) break;
            v91 = ((char *)(v91)) + 80;
            v92 = v94;
        } while (v95);
        if (v93 == 0) {
            return;
        }
        if (this->f0x2d8_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(this))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x370_32); return;
    continue_141a25c99:
        if ((uint32_t)v25 == 6) goto L_b82;
    }
}
