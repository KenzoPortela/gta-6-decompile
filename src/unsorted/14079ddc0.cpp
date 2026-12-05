#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14079ddc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140049600.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141421c80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da8040.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1453c8340.h"
#include "unsorted/145791040.h"

int8_t class_146387380::vf4()
{
    struct s_14079ddc0_32 *v1;
    uint32_t v2, v6, v9, v13, v20, v21, v22, v25, v30, v33, v37, v44, v45, v46, v47, v52, v57, v59, v63,
        v70, v71, v72, v73, v76, v80;
    struct s_141421c80_0 *v3;
    struct s_14079ddc0_33 *v4, *v5;
    struct s_14079ddc0_35 *v7;
    struct s_14079ddc0_34 *v8, *v14;
    void *v10, *v11, *v16, *v17, *v24, *v28, *v29, *v34, *v35, *v40, *v41, *v49, *v51, *v55, *v56, *v60,
        *v61, *v66, *v67, *v75;
    uint64_t v12, v18, v19, v26, v36, v42, v43, v48, v53, v62, v68, v69, v74, v77, v78, v79, v81, v82;
    int32_t v15, v39, v65;
    uint16_t v23, v27, v50, v54;
    struct s_14079ddc0_36 *v31;
    struct s_14079ddc0_37 *v32, *v38;
    struct s_14079ddc0_38 *v58;
    struct s_14079ddc0_39 *v64;
    uint8_t local_48[16];

    v1 = (struct s_14079ddc0_32 *)this->f0x10_64;
    v2 = v1->f0x28_32;
    if (v2 != 0) {
        v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82050));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = (struct s_14079ddc0_33 *)sub_141421c80(v3, v2);
            if (v5 == NULL) {
                v4 = NULL;
            } else {
                v4 = v5->f0x19_8 != 0 ? v5 : NULL;
            }
        }
    } else {
        v4 = NULL;
    }
    this->f0x48_64 = (uint64_t)v4;
    v6 = v1->f0x2c_32;
    if (v6 != 0) {
        v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82080));
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
                v9 = v7->f0x14_32;
                if (v9 == 0) {
                    v8 = NULL;
                    goto L_b4;
                }
                v10 = (void *)v7->f0x18_64;
                v11 = *(ptr_u *)&g_14ab83ec0;
                v12 = 0;
                for (;;) {
                    v13 = *(uint32_u *)(((char *)(v10)) + v12);
                    v14 = ((struct s_140049890_34 *)(((char *)(v11)) + v13));
                    if (*(uint32_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == v6) break;
                    v12 = v12 + 4;
                    if ((uint64_t)v9 << 2 == v12) {
                        v8 = NULL;
                        goto L_b4;
                    }
                }
            } else {
                v15 = v7->f0x14_32 - 1;
                if (v15 < 0) {
                    v8 = NULL;
                    goto L_b4;
                }
                v16 = (void *)v7->f0x18_64;
                v17 = *(ptr_u *)&g_14ab83ec0;
                v18 = 0;
                v19 = (uint32_t)v15;
                for (;;) {
                    v20 = (uint32_t)(v18 + v19) >> 1;
                    v21 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 2));
                    v14 = ((struct s_140049890_34 *)(((char *)(v17)) + v21));
                    v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
                    if (v22 == v6) break;
                    if (v22 > v6) {
                        v19 = v20 - 1;
                    } else {
                        v18 = v20 + 1;
                    }
                    if ((int32_t)v18 > (int32_t)v19) {
                        v8 = NULL;
                        goto L_b4;
                    }
                }
            }
            if (v14 == NULL) {
                v8 = NULL;
            } else {
                v8 = v14->f0x19_8 != 0 ? v14 : NULL;
            }
        }
    } else {
        v8 = NULL;
    }
L_b4:
    this->f0x50_64 = (uint64_t)v8;
    v23 = v1->f0x40_16;
    if (this->f0x38_32 < v23) {
        v24 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
        v25 = this->f0x3c_32;
        if (v25 != 0) {
            memcpy(v24, ((void *)(this->f0x40_64)), (uint64_t)v25 << 3);
        }
        v26 = this->f0x40_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        this->f0x40_64 = (uint64_t)v24;
        this->f0x38_32 = v23;
        v1 = (struct s_14079ddc0_32 *)this->f0x10_64;
        v27 = v1->f0x40_16;
    } else {
        v27 = v23;
    }
    if (v27 != 0) {
        v28 = (void *)v1->f0x38_64;
        v29 = v28;
        for (;;) {
            v30 = *(uint32_u *)v29;
            if (v30 != 0) {
                v31 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14908f7f8));
                if (v31 == NULL) {
                    v32 = NULL;
                } else {
                    if (v31->f0x20_8 != 1 || v31->f0x21_8 == 1) {
                        v33 = v31->f0x14_32;
                        if (v33 == 0) {
                            v32 = NULL;
                            goto L_b31;
                        }
                        v34 = (void *)v31->f0x18_64;
                        v35 = *(ptr_u *)&g_14ab83ec0;
                        v36 = 0;
                        for (;;) {
                            v37 = *(uint32_u *)(((char *)(v34)) + v36);
                            v38 = ((struct s_140049890_34 *)(((char *)(v35)) + v37));
                            if (*(uint32_u *)((v37 != 0 ? (uint64_t)v38 : (uint64_t)v37) + 32) == v30) break;
                            v36 = v36 + 4;
                            if ((uint64_t)v33 << 2 == v36) {
                                v32 = NULL;
                                goto L_b31;
                            }
                        }
                    } else {
                        v39 = v31->f0x14_32 - 1;
                        if (v39 < 0) {
                            v32 = NULL;
                            goto L_b31;
                        }
                        v40 = (void *)v31->f0x18_64;
                        v41 = *(ptr_u *)&g_14ab83ec0;
                        v42 = 0;
                        v43 = (uint32_t)v39;
                        for (;;) {
                            v44 = (uint32_t)(v42 + v43) >> 1;
                            v45 = *(uint32_u *)(((char *)(v40)) + ((uint64_t)v44 << 2));
                            v38 = ((struct s_140049890_34 *)(((char *)(v41)) + v45));
                            v46 = *(uint32_u *)((v45 != 0 ? (uint64_t)v38 : (uint64_t)v45) + 32);
                            if (v46 == v30) break;
                            if (v46 > v30) {
                                v43 = v44 - 1;
                            } else {
                                v42 = v44 + 1;
                            }
                            if ((int32_t)v42 > (int32_t)v43) {
                                v32 = NULL;
                                goto L_b31;
                            }
                        }
                    }
                    if (v38 == NULL) {
                        v32 = NULL;
                    } else {
                        v32 = v38->f0x19_8 == 0 ? NULL : v38;
                    }
                }
            L_b31:
                v47 = this->f0x3c_32;
                if (v47 == this->f0x38_32) {
                    sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 56)), (v47 < 2 ? 1 : v47 >> 1) + v47);
                    v48 = this->f0x3c_32;
                } else {
                    v48 = v47;
                }
                v49 = (void *)this->f0x40_64;
                this->f0x3c_32 = v48 + 1;
                *(ptr_u *)(((char *)(v49)) + ((uint64_t)(uint32_t)v48 << 3)) = v32;
            }
            v29 = ((char *)(v29)) + 4;
            if ((uint64_t)v29 == (uint64_t)v28 + ((uint64_t)v27 << 2)) break;
        }
        v1 = (struct s_14079ddc0_32 *)this->f0x10_64;
    }
    v50 = v1->f0x50_16;
    if (this->f0x28_32 < v50) {
        v51 = (void *)sub_144d9c140(8, (uint64_t)v50 << 3);
        v52 = this->f0x2c_32;
        if (v52 != 0) {
            memcpy(v51, ((void *)(this->f0x30_64)), (uint64_t)v52 << 3);
        }
        v53 = this->f0x30_64;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
        this->f0x30_64 = (uint64_t)v51;
        this->f0x28_32 = v50;
        v1 = (struct s_14079ddc0_32 *)this->f0x10_64;
        v54 = v1->f0x50_16;
    } else {
        v54 = v50;
    }
    if (v54 != 0) {
        v55 = (void *)v1->f0x48_64;
        v56 = v55;
        for (;;) {
            v57 = *(uint32_u *)v56;
            if (v57 != 0) {
                v58 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82050));
                if (v58 != NULL) {
                    if (v58->f0x20_8 != 1 || v58->f0x21_8 == 1) {
                        v59 = v58->f0x14_32;
                        if (v59 == 0) goto L_b81;
                        v60 = (void *)v58->f0x18_64;
                        v61 = *(ptr_u *)&g_14ab83ec0;
                        v62 = 0;
                        for (;;) {
                            v63 = *(uint32_u *)(((char *)(v60)) + v62);
                            v64 = ((struct s_140049890_34 *)(((char *)(v61)) + v63));
                            if (*(uint32_u *)((v63 != 0 ? (uint64_t)v64 : (uint64_t)v63) + 32) == v57) break;
                            v62 = v62 + 4;
                            if ((uint64_t)v59 << 2 == v62) goto L_b81;
                        }
                    } else {
                        v65 = v58->f0x14_32 - 1;
                        if (v65 < 0) goto L_b81;
                        v66 = (void *)v58->f0x18_64;
                        v67 = *(ptr_u *)&g_14ab83ec0;
                        v68 = 0;
                        v69 = (uint32_t)v65;
                        for (;;) {
                            v70 = (uint32_t)(v68 + v69) >> 1;
                            v71 = *(uint32_u *)(((char *)(v66)) + ((uint64_t)v70 << 2));
                            v64 = ((struct s_140049890_34 *)(((char *)(v67)) + v71));
                            v72 = *(uint32_u *)((v71 != 0 ? (uint64_t)v64 : (uint64_t)v71) + 32);
                            if (v72 == v57) break;
                            if (v72 > v57) {
                                v69 = v70 - 1;
                            } else {
                                v68 = v70 + 1;
                            }
                            if ((int32_t)v68 > (int32_t)v69) goto L_b81;
                        }
                    }
                    if (v64 != NULL && v64->f0x19_8 == 1) {
                        v73 = this->f0x2c_32;
                        if (v73 == this->f0x28_32) {
                            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 40)), (v73 < 2 ? 1 : v73 >> 1) + v73);
                            v74 = this->f0x2c_32;
                        } else {
                            v74 = v73;
                        }
                        v75 = (void *)this->f0x30_64;
                        this->f0x2c_32 = v74 + 1;
                        *(ptr_u *)(((char *)(v75)) + ((uint64_t)(uint32_t)v74 << 3)) = v64;
                    }
                }
            }
        L_b81:
            v56 = ((char *)(v56)) + 4;
            if ((uint64_t)v56 == (uint64_t)v55 + ((uint64_t)v54 << 2)) break;
        }
        v1 = (struct s_14079ddc0_32 *)this->f0x10_64;
    }
    this->f0x58_64 = 0;
    v76 = v1->f0x10_32;
    if (v76 != 0) {
        v77 = ((uint64_t)(sub_144da8040(1, v76)));
        v1 = (struct s_14079ddc0_32 *)this->f0x10_64;
        if (v77 != 0) {
            sub_1453c8340(((struct s_140008d40_0 *)(local_48)), ((void *)("Slider_%s")), sub_144da8040(1, v1->f0x10_32));
            v78 = *(uint64_u *)local_48;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, *(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v78 != 0 ? v78 : (uint64_t)&g_14678d1bb),   &v79);
            this->f0x58_32 = v79;
            sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
            v1 = (struct s_14079ddc0_32 *)this->f0x10_64;
        }
    }
    v80 = v1->f0x14_32;
    if (v80 != 0) {
        if (sub_144da8040(1, v80) != 0) {
            sub_1453c8340(((struct s_140008d40_0 *)(local_48)), ((void *)("Slider_%s")), sub_144da8040(1, *(uint32_u *)(this->f0x10_64 + 20)));
            v81 = *(uint64_u *)local_48;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, *(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v81 != 0 ? v81 : (uint64_t)&g_14678d1bb),   &v82);
            this->f0x5c_32 = v82;
            sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
        }
    }
    return 1;
}
