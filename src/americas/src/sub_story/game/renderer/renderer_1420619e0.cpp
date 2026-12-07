#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420619e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/peds/peds_145293400.h"

int32_t class_146514850::sub_1420619e0(struct s_1420619e0_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v6, v12, v13, v15, v20, v26, v27, v29, v34, v40, v41, v43, v48, v54, v55, v57;
    uint8_t v2, v7, v16, v17, v21, v30, v31, v35, v44, v45, v49, v58, v59;
    struct s_1420619e0_32 *v3;
    struct s_1420619e0_33 *v4;
    uint16_t v5, v8, v11, v19, v22, v25, v33, v36, v39, v47, v50, v53;
    void *v9, *v14, *v23, *v28, *v37, *v42, *v51, *v56;
    struct s_1420619e0_34 *v10;
    struct s_1420619e0_36 *v18;
    struct s_1420619e0_37 *v24;
    struct s_1420619e0_39 *v32;
    struct s_1420619e0_40 *v38;
    struct s_1420619e0_42 *v46;
    struct s_1420619e0_43 *v52;
    uint32_t local_50;
    uint8_t local_4b;
    uint8_t local_4a[1];
    uint8_t local_49[9];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        this->f0x5d_8 = 0;
        *(uint8_t *)local_49 = 0;
        local_4b = 0;
        sub_145293400(a2, ((uint64_t)(&local_4b)), local_49, ((uint64_t)(local_4a)));
        v1 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v2 = this->f0x5f_8 & 0xfe;
        this->f0x5e_8 = (this->f0x5e_8 & 0xf0) | (local_4b & 0xf);
        this->f0x5f_8 = v2 | *(uint8_t *)local_49;
        v3 = (struct s_1420619e0_32 *)a2->f0x10_64;
        v4 = (struct s_1420619e0_33 *)a2->f0x50_64;
        if (v4 != NULL) {
            v5 = v4->f0x8_16;
            if (v5 != 0) {
                v6 = 0;
                v7 = 0;
                v8 = v5;
                do {
                    v9 = (void *)v4->f0x0_64;
                    v10 = ((struct s_1420619e0_34 *)(*(ptr_u *)(((char *)(v9)) + (v6 << 3))));
                    if (v10 == NULL) goto continue_b12;
                    v11 = v10->f0x36_16;
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((((((v10->f0x14_16 != 0) | v10->f0x35_8) & 1) << 2) + 4) | v7);
                    if (v11 != 0) {
                        v12 = 0;
                        do {
                            v13 = *(uint16_u *)(v10->f0x20_64 + (v12 << 1));
                            if (*(int8_t *)(*(uint64_u *)(v3->f0x10_64 + (v13 << 3)) + 57) < 0) {
                                v14 = (void *)(uint64_t)this->vt;
                                *(ptr_u *)&local_49[1] = v3;
                                v15 = ((struct class_146514850_vtbl *)v14)->vf13__purecall(this, v9, 1, v3);
                                v16 = 2 - ((uint32_t)v15 == 0);
                                v3 = ((struct class_1465f6d88 *)(*(ptr_u *)&local_49[1]));
                                v9 = (void *)__clobbered_rdx;
                            } else {
                                v16 = 1;
                            }
                            rbp = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp | v16);
                            v12 = v12 + 1;
                        } while (v11 != v12);
                        v8 = v4->f0x8_16;
                    }
                    v7 = rbp;
                continue_b12:
                    v6 = v6 + 1;
                } while (v6 < v8);
                if (v7 != 0) {
                    v17 = this->f0x5d_8 | v7;
                    this->f0x5d_8 = v17;
                    v1 = (__clobbered_r8 & 0xffffffffffffff00) | (((v17 & 3) != 0) & ((v7 & 0xc) != 0));
                }
            }
        }
        v18 = (struct s_1420619e0_36 *)a2->f0x58_64;
        if (v18 != NULL) {
            v19 = v18->f0x8_16;
            if (v19 != 0) {
                v20 = 0;
                v21 = 0;
                v22 = v19;
                do {
                    v23 = (void *)v18->f0x0_64;
                    v24 = ((struct s_1420619e0_34 *)(*(ptr_u *)(((char *)(v23)) + (v20 << 3))));
                    if (v24 == NULL) goto continue_b26;
                    v25 = v24->f0x36_16;
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((((((v24->f0x14_16 != 0) | v24->f0x35_8) & 1) << 2) + 4) | v21);
                    if (v25 != 0) {
                        v26 = 0;
                        do {
                            v27 = *(uint16_u *)(v24->f0x20_64 + (v26 << 1));
                            if (*(int8_t *)(*(uint64_u *)(v3->f0x10_64 + (v27 << 3)) + 57) < 0) {
                                v28 = (void *)(uint64_t)this->vt;
                                local_50 = v1;
                                *(ptr_u *)&local_49[1] = v3;
                                v29 = ((struct class_146514850_vtbl *)v28)->vf13__purecall(this, v23, v1, v3);
                                v30 = 2 - ((uint32_t)v29 == 0);
                                v3 = ((struct class_1465f6d88 *)(*(ptr_u *)&local_49[1]));
                                v1 = local_50;
                                v23 = (void *)__clobbered_rdx;
                            } else {
                                v30 = 1;
                            }
                            rbp = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp | v30);
                            v26 = v26 + 1;
                        } while (v25 != v26);
                        v22 = v18->f0x8_16;
                    }
                    v21 = rbp;
                continue_b26:
                    v20 = v20 + 1;
                } while (v20 < v22);
                if (v21 != 0) {
                    v31 = this->f0x5d_8 | v21;
                    this->f0x5d_8 = v31;
                    v1 = (v1 & 0xffffffffffffff00) | (((v31 & 3) != 0) & (((uint8_t)v1 != 0) & ((v21 & 0xc) != 0)));
                }
            }
        }
        v32 = (struct s_1420619e0_39 *)a2->f0x60_64;
        if (v32 != NULL) {
            v33 = v32->f0x8_16;
            if (v33 != 0) {
                v34 = 0;
                v35 = 0;
                v36 = v33;
                do {
                    v37 = (void *)v32->f0x0_64;
                    v38 = ((struct s_1420619e0_34 *)(*(ptr_u *)(((char *)(v37)) + (v34 << 3))));
                    if (v38 == NULL) goto continue_b40;
                    v39 = v38->f0x36_16;
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((((((v38->f0x14_16 != 0) | v38->f0x35_8) & 1) << 2) + 4) | v35);
                    if (v39 != 0) {
                        v40 = 0;
                        do {
                            v41 = *(uint16_u *)(v38->f0x20_64 + (v40 << 1));
                            if (*(int8_t *)(*(uint64_u *)(v3->f0x10_64 + (v41 << 3)) + 57) < 0) {
                                v42 = (void *)(uint64_t)this->vt;
                                local_50 = v1;
                                *(ptr_u *)&local_49[1] = v3;
                                v43 = ((struct class_146514850_vtbl *)v42)->vf13__purecall(this, v37, v1, v3);
                                v44 = 2 - ((uint32_t)v43 == 0);
                                v3 = ((struct class_1465f6d88 *)(*(ptr_u *)&local_49[1]));
                                v1 = local_50;
                                v37 = (void *)__clobbered_rdx;
                            } else {
                                v44 = 1;
                            }
                            rbp = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp | v44);
                            v40 = v40 + 1;
                        } while (v39 != v40);
                        v36 = v32->f0x8_16;
                    }
                    v35 = rbp;
                continue_b40:
                    v34 = v34 + 1;
                } while (v34 < v36);
                if (v35 != 0) {
                    v45 = this->f0x5d_8 | v35;
                    this->f0x5d_8 = v45;
                    v1 = (v1 & 0xffffffffffffff00) | (((v45 & 3) != 0) & (((v35 & 0xc) != 0) & (uint8_t)v1));
                }
            }
        }
        v46 = (struct s_1420619e0_42 *)a2->f0x68_64;
        if (v46 == NULL) {
            return v1;
        }
        v47 = v46->f0x8_16;
        if (v47 == 0) {
            return v1;
        }
        v48 = 0;
        v49 = 0;
        v50 = v47;
        do {
            v51 = (void *)v46->f0x0_64;
            v52 = ((struct s_1420619e0_34 *)(*(ptr_u *)(((char *)(v51)) + (v48 << 3))));
            if (v52 == NULL) goto continue_b54;
            v53 = v52->f0x36_16;
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((((((v52->f0x14_16 != 0) | v52->f0x35_8) & 1) << 2) + 4) | v49);
            if (v53 != 0) {
                v54 = 0;
                do {
                    v55 = *(uint16_u *)(v52->f0x20_64 + (v54 << 1));
                    if (*(int8_t *)(*(uint64_u *)(v3->f0x10_64 + (v55 << 3)) + 57) < 0) {
                        v56 = (void *)(uint64_t)this->vt;
                        local_50 = v1;
                        v57 = ((struct class_146514850_vtbl *)v56)->vf13__purecall(this, v51, v1, v3);
                        v58 = 2 - ((uint32_t)v57 == 0);
                        v1 = local_50;
                        v51 = (void *)__clobbered_rdx;
                    } else {
                        v58 = 1;
                    }
                    rbp = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp | v58);
                    v54 = v54 + 1;
                } while (v53 != v54);
                v50 = v46->f0x8_16;
            }
            v49 = rbp;
        continue_b54:
            v48 = v48 + 1;
        } while (v48 < v50);
        if (v49 != 0) {
            v59 = this->f0x5d_8 | v49;
            this->f0x5d_8 = v59;
            v1 = (v1 & 0xffffffffffffff00) | (((v59 & 3) != 0) & (((v49 & 0xc) != 0) & (uint8_t)v1));
        }
    }
    return v1;
}
