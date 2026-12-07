#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143421d80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/task/ai_141444640.h"
#include "americas/src/sub_story/game/task/InteriorCover.h"

void class_14640ac90::vf5(void *a2)
{
    struct class_14640ac90 *self = this;
    uint32_t v1, v2, v3, v8, v10, v12, v22, v23, v34, v37, v39, v40, v48, v52, v58, v63, v77, v89, v93;
    void *v4, *v5, *v9, *v11, *v14, *v16, *v17, *v20, *v21, *v28, *v29, *v32, *v33, *v36, *v38, *v42,
        *v46, *v55, *v60, *v61, *v62, *v66, *v67, *v68, *v71, *v72, *v74, *v78, *v81, *v84, *v85, *v86,
        *v88, *v92, *v96;
    int32_t v6, v15, v18, v69;
    uint64_t v7, v24, v25, v27, v30, v31, v35, v43, v44, v50, v59, v64, v65, v73, v79, v80, v83, v90,
        v91, v94, v95, v97, v99;
    int64_t v13, v19;
    float v26, v49, v51, v53, v54, v56, v57, v70;
    struct s_143421d80_33 *v41;
    bool v45, v100;
    struct s_143421d80_34 *v47;
    struct s_143421d80_40 *v75;
    struct s_143421d80_41 *v76;
    struct s_143421d80_42 *v82;
    struct s_143421d80_37 *v87;
    uint8_t v98;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_bc[28];
    uint8_t local_a0[40];

    v1 = self->f0x24_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (self->f0x98_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(self))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(self)), self->f0x130_32); return;
    }
    v2 = self->f0x120_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (__builtin_expect(!!(self->f0x98_32 == 0), 1)) {
            sub_1403fcd10(((struct class_146402540 *)(self))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(self)), self->f0x130_32); return;
    }
    *(ptr_u *)&local_a0[16] = a2;
    v3 = (uint8_t)v2 > 31 ? 0xffffffff : shl32(1, (uint8_t)v2) - 1;
    if (self->f0x134_8 != 1) {
        v4 = ((char *)((void *)self)) + 112;
        self->f0x134_8 = 1;
        self->f0x88_32 = 0;
        v5 = ((char *)((void *)self)) + 48;
        v6 = 0;
        v7 = v1;
        do {
            if (*(uint32_u *)(((char *)(v5)) + 44) == 0 && *(uint32_u *)(((char *)(v5)) + 40) != v3) {
                v8 = v6 + 1;
                self->f0x88_32 = v8;
                v9 = ((char *)(v4)) + (int64_t)v6 * 24;
                *(ptr_u *)v9 = v5;
                *(uint64_u *)(((char *)(v9)) + 8) = 0;
                *(uint16_u *)(((char *)(v9)) + 16) = 1;
                v6 = v8;
            }
            v5 = ((char *)(v5)) + 64;
            v7 = v7 - 1;
        } while (v7 != 0);
        self->f0x135_8 = 1;
    } else {
        v10 = self->f0x88_32;
        if (__builtin_expect(!!(v10 != 0), 1)) {
            v11 = ((char *)((void *)self)) + 112;
            v12 = 0;
            v13 = v10;
            do {
                v14 = ((char *)(v11)) + (uint64_t)v12 * 24;
                if (*(uint8_t *)(((char *)(v14)) + 17) != 1) {
                    *(uint8_t *)(((char *)(v14)) + 16) = 1;
                    *(uint32_u *)(((char *)(v14)) + 12) = *(uint32_u *)(*(uint64_u *)v14 + 40);
                    v12 = v12 + 1;
                } else if (self->f0x136_8 != 1 || self->f0x135_8 != 0) {
                    v15 = (uint32_t)v13 - 1;
                    self->f0x88_32 = v15;
                    v16 = ((char *)(v11)) + (int64_t)v15 * 24;
                    v17 = ((char *)(v11)) + (int64_t)(int32_t)v12 * 24;
                    *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v16)) + 16);
                    v13 = self->f0x88_32;
                    *(uint128_u *)v17 = *(uint128_u *)v16;
                } else {
                    v18 = (uint32_t)v13 - 1;
                    if (__builtin_expect(!!((int32_t)v12 >= v18), 1)) {
                        v13 = (uint32_t)v18;
                    } else {
                        v19 = (int32_t)v12;
                        v20 = ((char *)((void *)self)) + 136 + v19 * 24;
                        do {
                            v19 = v19 + 1;
                            *(uint64_u *)(((char *)(v20)) - 8) = *(uint64_u *)(((char *)(v20)) + 16);
                            *(uint128_u *)(((char *)(v20)) - 24) = *(uint128_u *)v20;
                            v13 = (int64_t)(int32_t)self->f0x88_32 - 1;
                            v20 = ((char *)(v20)) + 24;
                        } while (v19 < v13);
                    }
                    self->f0x88_32 = v13;
                }
            } while (v12 < (uint32_t)v13);
        }
    }
    v21 = ((char *)((void *)self)) + 112;
    *(ptr_u *)&local_a0[24] = ((char *)((void *)self)) + 160;
    *(uint32_u *)&local_bc[16] = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
    local_c8 = (uint64_t)self + 48;
    *(ptr_u *)&local_a0[32] = ((char *)((void *)self)) + 216;
    *(uint64_u *)&local_bc[20] = 0;
    local_d0 = (uint64_t)v21;
    local_e0 = (uint64_t)self;
    *(uint32_u *)&local_bc[12] = v3;
    v22 = v3;
    for (;;) {
        if (self->f0x136_8 == 1 && self->f0x135_8 == 1) {
            qsort(v21, (int64_t)(int32_t)self->f0x88_32, 24, sub_1434119f0);
            v21 = (void *)local_d0;
        }
        self->f0x135_8 = 0;
        v23 = self->f0x88_32;
        if (v23 != 0) {
            *(uint64_u *)&local_bc[20] = (uint32_t)*(uint64_u *)&local_bc[20] + 1;
            v24 = local_c8;
            local_d8 = v23;
            v25 = 0;
            v26 = -1000000.0f;
            v27 = v23;
            do {
                v28 = ((char *)(v21)) + v25 * 24;
                v29 = ((char *)(v28)) + 16;
                if (*(uint8_t *)v29 != 1) goto continue_b40;
                v30 = *(uint64_u *)v28 - v24;
                v31 = (uint32_t)(v30 >> 6);
                v32 = (void *)(v24 + (v31 << 6));
                v33 = ((char *)(v32)) + 36;
                if (v26 > *(float_u *)v33) goto continue_b40;
                v34 = *(uint32_u *)(((char *)(v28)) + 12);
                v35 = 0;
                v36 = *(ptr_u *)&local_a0[32];
                v37 = *(uint64_u *)&local_bc[20];
                do {
                    if ((v34 >> ((uint32_t)v35 & 0x1f)) & 1) goto continue_b37;
                    v38 = ((char *)(v32)) + 40;
                    v39 = *(uint32_u *)v38;
                    if ((~v39 & *(uint32_u *)v36) != 0) goto continue_b37;
                    if (v37 <= 1) {
                        v40 = (uint32_t)1 << ((uint8_t)v35 & 0x1f);
                        if ((v39 & v40) != 0) {
                            v37 = 0;
                            goto continue_b37;
                        }
                        v41 = (struct s_143421d80_33 *)(*(uint64_u *)&local_a0[24] + ((uint64_t)(uint32_t)v35 << 6));
                        v42 = (void *)v41->f0x28_64;
                        if (v42 == NULL) {
                            v43 = 0;
                            v44 = 0;
                        } else {
                            *(uint32_u *)local_a0 = (uint32_t)(v30 >> 6);
                            *(uint32_u *)&local_a0[4] = v35;
                            *(ptr_u *)&local_bc[4] = v41;
                            v44 = VCALL(v42, 1)(v42, local_a0, 0, v41);
                            v45 = v44 != 0;
                            v43 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v45;
                            if (v45) {
                                v41 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                            } else {
                                v41 = ((struct s_143412710_33 *)(*(ptr_u *)&local_bc[4]));
                                if (v41->f0x28_64 != 0) {
                                    v21 = (void *)local_d0;
                                    v46 = ((char *)(v28)) + 8;
                                    *(uint32_u *)v46 = *(uint32_u *)v46 & ~v40;
                                    v27 = local_d8;
                                    v24 = local_c8;
                                    goto continue_b40;
                                }
                            }
                        }
                        *(uint64_u *)&local_a0[8] = v43;
                        *(uint64_u *)&local_bc[4] = (uint64_t)1 << ((uint8_t)(v30 >> 6) & 0x3f);
                        v47 = ((struct s_141444690_34 *)(*(ptr_u *)&local_a0[16]));
                        v47->f0x120_64 = v44;
                        v47->f0x128_64 = (uint64_t)v32;
                        *(uint32_u *)local_bc = 0x3f800000;
                        v48 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v41->f0x18_64))(v41, v47, local_bc);
                        if ((v48 & 0xfffffffe) == 2) {
                            v49 = v41->f0x20_f32;
                            v50 = *(uint64_u *)&local_bc[4];
                            v51 = v49 * *(float_u *)local_bc;
                            *(float_u *)local_bc = v51;
                            v52 = *(uint32_u *)v38 | v40;
                            *(uint32_u *)v38 = v52;
                            v41->f0x30_64 = v41->f0x30_64 | v50;
                            if (v49 != 0.0f) {
                                v21 = (void *)local_d0;
                                v27 = local_d8;
                                v53 = *(float_u *)(local_e0 + 296);
                                v54 = v53 * v51;
                                v55 = ((char *)(v32)) + 32;
                                v56 = *(float_u *)v33;
                                *(float_u *)v55 = v54 + *(float_u *)v55;
                                v57 = v56 + f32_fma(-v53, v49, v54);
                                *(float_u *)v33 = v57;
                                if (v48 == 3 && v57 > v26) {
                                    *(uint8_t *)(local_e0 + 309) = 1;
                                    v26 = v57;
                                }
                                if (v52 != *(uint32_u *)&local_bc[12]) {
                                    if (*(float_u *)(local_e0 + 304) > v57) {
                                        v58 = *(uint32_u *)&local_bc[16];
                                        goto L_b58;
                                    }
                                }
                                v59 = local_e0 + 309;
                                if (*(uint8_t *)v59 == 0) {
                                    *(uint8_t *)v59 = f32_lessgreater(v56, v57) | f32_unordered(v56, v57);
                                }
                            } else {
                                v21 = (void *)local_d0;
                            }
                            v27 = local_d8;
                            if (v52 != *(uint32_u *)&local_bc[12]) {
                                v60 = (void *)v41->f0x28_64;
                                if (v60 == NULL) {
                                    v24 = local_c8;
                                    v61 = ((char *)(v28)) + 8;
                                    *(uint32_u *)v61 = *(uint32_u *)v61 & ~v40;
                                    goto continue_b40;
                                }
                                VCALL(v60, 2)(v60, v31, v27);
                                v27 = local_d8;
                                v21 = (void *)local_d0;
                                v24 = local_c8;
                                v62 = ((char *)(v28)) + 8;
                                *(uint32_u *)v62 = *(uint32_u *)v62 & ~v40;
                                goto continue_b40;
                            }
                            v63 = *(uint32_u *)(local_e0 + 288);
                            if (v63 != 0) {
                                v64 = (uint64_t)v63 << 6;
                                v65 = 0;
                                do {
                                    v66 = *(ptr_u *)(local_e0 + v65 + 200);
                                    if (v66 != NULL) {
                                        VCALL(v66, 2)(v66, v31, v27);
                                        v27 = local_d8;
                                        v21 = (void *)local_d0;
                                    }
                                    v65 = v65 + 64;
                                } while (v64 != v65);
                            }
                            v67 = (void *)local_e0;
                            v68 = ((char *)(v67)) + 152;
                            v69 = *(uint32_u *)v68;
                            *(uint32_u *)v68 = v69 + 1;
                            v70 = *(float_u *)(((char *)(v32)) + 32);
                            v71 = ((char *)(v67)) + 304;
                            if (!(v70 > *(float_u *)v71)) {
                                *(ptr_u *)(((char *)(v67)) + ((int64_t)v69 << 3) + 144) = v32;
                                goto L_b92;
                            }
                            v72 = ((char *)(v67)) + 144;
                            *(uint64_u *)(((char *)(v67)) + ((int64_t)v69 << 3) + 144) = *(uint64_u *)v72;
                            *(ptr_u *)v72 = v32;
                            *(float_u *)v71 = v70;
                            v73 = 0;
                            do {
                                if (v73 == v25) goto continue_b86;
                                v74 = ((char *)(v21)) + v73 * 24;
                                if (*(uint8_t *)(((char *)(v74)) + 17) != 0) goto continue_b86;
                                v75 = ((struct s_1405d1f50_32 *)(*(ptr_u *)v74));
                                if (!(*(float_u *)(local_e0 + 304) > v75->f0x24_f32)) goto continue_b86;
                                *(ptr_u *)&local_bc[4] = v74;
                                v76 = (struct s_143421d80_41 *)local_e0;
                                v77 = v76->f0x120_32;
                                v75->f0x2c_32 = v75->f0x2c_32 | *(uint32_u *)&local_bc[16];
                                if (v77 != 0) {
                                    v78 = ((char *)((void *)v75)) - local_c8;
                                    v79 = (uint64_t)v77 << 6;
                                    v80 = 0;
                                    do {
                                        v81 = *(ptr_u *)(local_e0 + v80 + 200);
                                        if (v81 != NULL) {
                                            VCALL(v81, 2)(v81, (uint32_t)((uint64_t)v78 >> 6), v27);
                                            v27 = local_d8;
                                            v21 = (void *)local_d0;
                                        }
                                        v80 = v80 + 64;
                                    } while (v79 != v80);
                                }
                                v82 = ((struct s_140ac4660_32 *)(*(ptr_u *)&local_bc[4]));
                                v82->f0x10_16 = 256;
                                v82->f0x8_32 = 0;
                            continue_b86:
                                v73 = v73 + 1;
                            } while (v73 != v27);
                            goto L_b92;
                        }
                        v83 = *(uint64_u *)&local_bc[4];
                        if (v48 != 1) {
                            v21 = (void *)local_d0;
                            v27 = local_d8;
                            if (__builtin_expect(!!(*(uint8_t *)&local_a0[8] == 0), 0)) {
                                v24 = local_c8;
                                v84 = ((char *)(v28)) + 8;
                                *(uint32_u *)v84 = *(uint32_u *)v84 & ~v40;
                                goto continue_b40;
                            }
                            v85 = ((char *)(v28)) + 8;
                            *(uint32_u *)v85 = *(uint32_u *)v85 | v40;
                            v24 = local_c8;
                            goto continue_b40;
                        }
                        *(uint32_u *)local_bc = 0;
                        *(uint32_u *)v38 = *(uint32_u *)v38 | v40;
                        v41->f0x30_64 = v41->f0x30_64 | v83;
                        v21 = (void *)local_d0;
                        v27 = local_d8;
                        v86 = ((char *)(v28)) + 8;
                        *(uint32_u *)v86 = *(uint32_u *)v86 & ~v40;
                        v58 = v40;
                    L_b58:
                        v87 = (struct s_143421d80_37 *)local_e0;
                        v88 = ((char *)(v32)) + 44;
                        *(uint32_u *)v88 = *(uint32_u *)v88 | v58;
                        v89 = v87->f0x120_32;
                        if (v89 != 0) {
                            v90 = (uint64_t)v89 << 6;
                            v91 = 0;
                            do {
                                v92 = *(ptr_u *)(local_e0 + v91 + 200);
                                if (v92 != NULL) {
                                    VCALL(v92, 2)(v92, v31, v27);
                                    v27 = local_d8;
                                    v21 = (void *)local_d0;
                                }
                                v91 = v91 + 64;
                            } while (v90 != v91);
                        }
                    L_b92:
                        v24 = local_c8;
                        *(uint16_u *)v29 = 256;
                        *(uint32_u *)(((char *)(v28)) + 8) = 0;
                        goto continue_b40;
                    }
                    v37 = v37 - 1;
                continue_b37:
                    v35 = v35 + 1;
                    v36 = ((char *)(v36)) + 64;
                } while (v2 != v35);
                *(uint8_t *)v29 = 0;
                v27 = local_d8;
                v24 = local_c8;
            continue_b40:
                v25 = v25 + 1;
            } while (v25 != v27);
            self = (struct class_14640ac90 *)local_e0;
            v22 = *(uint32_u *)&local_bc[12];
            v93 = self->f0x88_32;
            if (v93 != 0) {
                v94 = ((uint64_t)v93 << 3) + ((uint64_t)v93 << 4);
                v95 = 0;
                for (;;) {
                    if (*(uint8_t *)(((char *)((void *)self)) + v95 + 128) == 1) goto continue_143422465;
                    v95 = v95 + 24;
                    if (v94 == v95) break;
                }
            }
        }
    L_b98:
        v96 = ((char *)((void *)self)) + 92;
        v97 = (uint64_t)v1 - 1;
        do {
            v98 = (*(uint32_u *)(((char *)(v96)) - 4) == v22) | (*(uint32_u *)v96 != 0);
            v99 = v97 - 1;
            v100 = v97 != 0;
            if (v98 != 1) break;
            v96 = ((char *)(v96)) + 64;
            v97 = v99;
        } while (v100);
        if (v98 == 0) {
            return;
        }
        if (self->f0x98_32 == 0) {
            sub_1403fcd10(((struct class_146402540 *)(self))); return;
        }
        sub_1403fa5c0(((struct class_146402540 *)(self)), self->f0x130_32); return;
    continue_143422465:
        if (*(uint32_u *)&local_bc[20] == 6) goto L_b98;
    }
}
