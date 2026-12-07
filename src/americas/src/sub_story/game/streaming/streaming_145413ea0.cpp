#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145413ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_1408e0590.h"
#include "americas/src/sub_story/game/frontend/frontend_141293c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141776230.h"
#include "americas/src/sub_story/game/renderer/renderer_142f00e00.h"
#include "americas/src/sub_story/game/renderer/renderer_142f00e80.h"
#include "americas/src/sub_story/game/renderer/renderer_142f00f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1463a1e30::vf1(struct s_145413ea0_1 *a2)
{
    void *v1, *v4, *v5, *v18, *v21, *v26, *v27, *v28, *v30, *v31;
    uint32_t v2, v7, v8, v10, v13, v14, v16, v17, v20, v22, v23, v24, v29;
    struct s_145413ea0_33 *v3;
    uint8_t v6;
    struct s_145413ea0_35 *v9;
    struct s_145413ea0_37 *v11;
    struct s_145413ea0_38 *v12;
    uint128_t v15, v19;
    struct s_145413ea0_32 *v25;

    ((struct class_1463a1df0 *)((struct class_1463a1df0 *)this))->vf1(a2);
    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, a2);
    }
    v2 = this->f0x8c_32;
    if (v2 == 0) {
        v3 = (struct s_145413ea0_33 *)(uint64_t)v2;
    } else {
        v4 = (void *)this->f0x90_64;
        v5 = ((char *)(v4)) + ((uint64_t)v2 << 2);
        v6 = 0;
        for (;;) {
            v3 = (struct s_145413ea0_33 *)sub_1408e0590(*(uint32_u *)v4);
            if (v3 != NULL) {
                v7 = *(uint32_u *)(a2->f0x8_64 + 24);
                if (v7 != 0) {
                    v8 = v7;
                } else {
                    v9 = (struct s_145413ea0_35 *)a2->f0x0_64;
                    v10 = *(uint32_u *)(v9->f0x0_64 + 8);
                    if (v10 == 0) {
                        v11 = (struct s_145413ea0_37 *)v9->f0x8_64;
                        if (v11 == NULL) {
                            v8 = 0;
                        } else {
                            v12 = (struct s_145413ea0_38 *)v11->f0x10_64;
                            if (v12 == NULL) {
                                v8 = 0;
                            } else {
                                v8 = v12->f0x14_32;
                            }
                        }
                    } else {
                        v8 = v10;
                    }
                }
                v13 = v3->f0x0_32;
                if (v13 != 0) {
                    v3 = (struct s_145413ea0_33 *)v3->f0x8_64;
                    v14 = v13 - 1;
                    v15 = (uint8_t)v8 & 0x7f;
                    v16 = v8 >> 7;
                    for (;;) {
                        v17 = v16 & v14;
                        v18 = ((char *)((void *)v3)) + (uint64_t)v17 * 1808;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v20 != 0) {
                            v21 = ((char *)(v18)) + 16;
                            v22 = (uint16_t)v20;
                            do {
                                v23 = ctz32(v22);
                                if (*(uint32_u *)(((char *)(v21)) + (uint64_t)v23 * 112) != v8) goto continue_145413f6a;
                                v24 = (v17 << 4) | v23;
                                v3 = ((struct s_1400262f0_0 *)(((char *)((void *)v3)) + (uint64_t)(v24 >> 4) * 1808 + (uint64_t)(v23 & 0xf) * 112 + 16));
                                v25 = v24 != -1 ? (struct s_145413ea0_32 *)v3 : NULL;
                                if (v24 == -1) goto break_b13;
                                v26 = (void *)this->f0x68_64;
                                if (v26 != NULL) {
                                    v27 = *(ptr_u *)v26;
                                    VTCALL(v27, 1)(v26, a2, v27, v21);
                                    v6 = (uint8_t)(uint64_t)v25;
                                }
                                v3 = (struct s_145413ea0_33 *)VCALL(&v25->f0x8_64, 1)(((char *)((void *)v25)) + 8, a2);
                                v28 = (void *)this->f0x78_64;
                                v6 = 1;
                                if (v28 == NULL) goto break_b13;
                                v3 = (struct s_145413ea0_33 *)VCALL(v28, 1)(v28, a2);
                                goto break_b13;
                            continue_145413f6a:
                                v29 = (v22 - 1) & v22;
                                v22 = v29;
                            } while (v22 != 0);
                        }
                        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                        v16 = v17 + 1;
                    }
                }
            }
        break_b13:
            v4 = ((char *)(v4)) + 4;
            if (v4 == v5) break;
        }
        if ((v6 & 1) != 0) {
            v30 = (void *)this->f0x80_64;
            if (v30 != NULL) {
                return VCALL(v30, 1)(v30, a2);
            }
            return (uint64_t)v3;
        }
    }
    v31 = (void *)this->f0x70_64;
    if (v31 != NULL) {
        v3 = (struct s_145413ea0_33 *)VCALL(v31, 1)(v31, a2);
    }
    v30 = (void *)this->f0x80_64;
    if (v30 != NULL) {
        return VCALL(v30, 1)(v30, a2);
    }
    return (uint64_t)v3;
}

int8_t class_1463a1e10::vf1(struct s_1454140a0_1 *a2)
{
    struct class_1463a1e10 *self = this;
    uint32_t v1, v2, v3, v8, v9, v12, v14, v17, v20, v23, v26, v28, v31, v33, v35, v37, v38, v41, v43,
        v46, v47, v53, v54, v55, v59, v60, v62, v64, v65, v66;
    struct s_1454140a0_32 *v4;
    struct s_1454140a0_3 *v5, *v6, *v11, *v19, *v21, *v25, *v34, *v36, *v39, *v42;
    void *v7, *v10, *v15, *v16, *v24, *v29, *v30, *v45, *v48, *v49, *v52, *v56, *v57, *v61, *v63;
    uint64_t v13, v22, v27, v44, v50, v51, v58;
    bool v18, v32;
    uint8_t v40, v67;
    uint8_t local_54[12];
    uint32_t local_48;
    uint32_t local_44;

    v1 = self->f0x10_32;
    if (v1 != 0) {
        a2->f0x10_32 = v1;
    }
    v2 = self->f0x14_32;
    if (v2 != 0) {
        a2->f0x14_32 = v2;
    }
    v3 = self->f0x18_32;
    if (v3 != 0) {
        a2->f0x18_32 = v3;
        v4 = (struct s_1454140a0_32 *)a2->f0x0_64;
    } else {
        v4 = (struct s_1454140a0_32 *)a2->f0x0_64;
        v5 = (struct s_1454140a0_3 *)v4->f0x0_64;
        if (v5 == NULL) goto L_b26;
        v6 = (struct s_1454140a0_3 *)v5->f0x20_64;
        if (v6 == NULL) {
            v7 = ((char *)((void *)a2)) + 24;
        } else {
            v8 = self->f0x1c_32;
            if (v8 == 0) {
                v7 = ((char *)((void *)a2)) + 24;
            } else {
                v9 = v6->f0x0_32;
                if (v9 == 0) {
                    v10 = NULL;
                    v7 = (void *)(v10 == NULL ? (uint64_t)&a2->f0x18_32 : (uint64_t)v10 + 4);
                } else {
                    v11 = (struct s_1454140a0_3 *)v6->f0x8_64;
                    v12 = v9 - 1;
                    v13 = v12 & v8;
                    v14 = *(uint32_u *)(((char *)((void *)v11)) + (v13 << 3));
                    if (((v14 == v8) | (v14 == 0)) != 0) {
                        if (v14 == 0) {
                            v15 = NULL;
                            goto L_b18;
                        }
                    } else {
                        v16 = ((char *)((void *)v11)) + 8;
                        do {
                            v13 = (uint32_t)(((uint64_t)v16 + (v13 << 3) - (uint64_t)v11) >> 3) & v12;
                            v17 = *(uint32_u *)(((char *)((void *)v11)) + (v13 << 3));
                            v18 = v17 == 0;
                        } while (!v18 && v17 != v8);
                        if (v18) {
                            v15 = NULL;
                            goto L_b18;
                        }
                    }
                    v15 = ((char *)((void *)v11)) + (v13 << 3);
                L_b18:
                    v7 = (void *)(v15 == NULL ? (uint64_t)&a2->f0x18_32 : (uint64_t)v15 + 4);
                }
            }
        }
        a2->f0x18_32 = *(uint32_u *)v7;
    }
    v19 = (struct s_1454140a0_3 *)v4->f0x0_64;
    if (v19 != NULL) {
        v20 = self->f0x20_32;
        if (v20 != 0) {
            v21 = (struct s_1454140a0_3 *)v19->f0x20_64;
            if (v21 == NULL) {
                v22 = (uint64_t)&a2->f0x1c_32;
            } else {
                v23 = v21->f0x0_32;
                if (v23 == 0) {
                    v24 = NULL;
                    v22 = v24 == NULL ? (uint64_t)&a2->f0x1c_32 : (uint64_t)v24 + 4;
                } else {
                    v25 = (struct s_1454140a0_3 *)v21->f0x8_64;
                    v26 = v23 - 1;
                    v27 = v26 & v20;
                    v28 = *(uint32_u *)(((char *)((void *)v25)) + (v27 << 3));
                    if (((v28 == v20) | (v28 == 0)) != 0) {
                        if (v28 == 0) {
                            v29 = NULL;
                            goto L_b65;
                        }
                    } else {
                        v30 = ((char *)((void *)v25)) + 8;
                        do {
                            v27 = (uint32_t)(((uint64_t)v30 + (v27 << 3) - (uint64_t)v25) >> 3) & v26;
                            v31 = *(uint32_u *)(((char *)((void *)v25)) + (v27 << 3));
                            v32 = v31 == 0;
                        } while (!v32 && v31 != v20);
                        if (v32) {
                            v29 = NULL;
                            goto L_b65;
                        }
                    }
                    v29 = ((char *)((void *)v25)) + (v27 << 3);
                L_b65:
                    v22 = v29 == NULL ? (uint64_t)&a2->f0x1c_32 : (uint64_t)v29 + 4;
                }
            }
            a2->f0x1c_32 = *(uint32_u *)v22;
        }
        v33 = self->f0x24_32;
        if (v33 != 0) {
            v34 = ((struct s_142f00e80_0 *)(*(ptr_u *)(v4->f0x0_64 + 32)));
            a2->f0x2c_f32 = (float)(int32_t)sub_142f00e00(((struct s_140026830_32 *)(v34)), v33);
        }
        v35 = self->f0x28_32;
        if (v35 != 0) {
            v36 = ((struct s_142f00e80_0 *)(*(ptr_u *)(v4->f0x0_64 + 32)));
            a2->f0x24_32 = (uint32_t)sub_142f00e00(((struct s_140026830_32 *)(v36)), v35);
        }
        v37 = self->f0x2c_32;
        if (v37 != 0) {
            sub_142f00e80(((struct s_142f00e80_0 *)(*(uint64_u *)(v4->f0x0_64 + 32))), &local_44, v37, ((char *)((void *)a2)) + 40);
            a2->f0x28_32 = local_44;
        }
        v38 = self->f0x30_32;
        if (v38 != 0) {
            v39 = ((struct s_142f00e80_0 *)(*(ptr_u *)(v4->f0x0_64 + 32)));
            a2->f0x20_32 = (uint32_t)sub_142f00e00(((struct s_140026830_32 *)(v39)), v38);
        }
    }
L_b26:
    if (a2->f0x30_8 != 0) {
        v40 = 1;
    } else {
        v40 = self->f0x34_32;
    }
    a2->f0x30_8 = v40;
    a2->f0x31_8 = a2->f0x31_8 != 0 ? 1 : (uint32_t)self->f0x35_8;
    *(uint32_u *)local_54 = 0;
    v41 = self->f0x8_32;
    if (v41 != 0) {
        v42 = (struct s_1454140a0_3 *)v4->f0x0_64;
        if (v42 != NULL) {
            sub_142f00e80(((struct s_142f00e80_0 *)(v42->f0x20_64)), &local_48, v41, local_54);
            v43 = local_48;
            if (v43 != 0) {
                if (self->f0x48_8 == 0) {
                    v44 = a2->f0x54_32;
                } else {
                    a2->f0x54_32 = 0;
                    v44 = 0;
                }
                if ((uint32_t)v44 == a2->f0x50_32) {
                    ((void (*)(FD_ANYARGS))sub_142f00f10)(((char *)((void *)a2)) + 80, ((uint32_t)v44 > 1 ? (uint32_t)v44 >> 1 : 1) + (uint32_t)v44, __noarg);
                    v44 = a2->f0x54_32;
                }
                v45 = (void *)a2->f0x58_64;
                a2->f0x54_32 = v44 + 1;
                *(uint32_u *)(((char *)(v45)) + ((uint64_t)(uint32_t)v44 << 2)) = v43;
                goto L_b37;
            }
        }
    }
    v46 = self->f0x3c_32;
    if (((v46 != 0) & self->f0x48_8) == 1) {
        a2->f0x54_32 = 0;
        v47 = self->f0x3c_32;
    } else {
        v47 = v46;
    }
    if (v47 != 0) {
        v48 = (void *)self->f0x40_64;
        v49 = ((char *)((void *)a2)) + 96;
        v50 = (uint64_t)v47 << 2;
        v51 = 0;
        do {
            v52 = ((char *)(v48)) + v51;
            if (*(uint32_u *)v52 == 0) goto continue_b36;
            v53 = a2->f0x54_32;
            if (v53 == a2->f0x50_32) {
                v54 = (v53 < 2 ? 1 : v53 >> 1) + v53;
                if (v54 < 3) {
                    v55 = v53;
                    v56 = v49;
                } else {
                    v56 = (void *)sub_144d9c140(4, (uint64_t)v54 << 2);
                    v55 = a2->f0x54_32;
                }
                *(ptr_u *)&local_54[4] = self;
                if (v55 != 0) {
                    memcpy(v56, ((void *)(a2->f0x58_64)), (uint64_t)v55 << 2);
                    self = ((struct class_1463a1e10 *)(*(ptr_u *)&local_54[4]));
                }
                v57 = (void *)a2->f0x58_64;
                if (((v57 == NULL) | (v49 == v57)) == 0) {
                    sub_144d9c130(((uint64_t)(v57)));
                    self = ((struct class_1463a1e10 *)(*(ptr_u *)&local_54[4]));
                }
                a2->f0x58_64 = (uint64_t)v56;
                a2->f0x50_32 = v54;
                v58 = a2->f0x54_32;
            } else {
                v58 = v53;
                v56 = (void *)a2->f0x58_64;
            }
            a2->f0x54_32 = v58 + 1;
            *(uint32_u *)(((char *)(v56)) + ((uint64_t)(uint32_t)v58 << 2)) = *(uint32_u *)v52;
        continue_b36:
            v51 = v51 + 4;
        } while (v50 != v51);
    }
L_b37:
    v59 = self->f0x54_32;
    if (v59 != 0) {
        if (self->f0x49_8 != 1) {
            a2->f0x38_32 = 0;
            v60 = self->f0x54_32;
            if (v60 == 0) goto L_145414264;
            v61 = (void *)self->f0x58_64;
            v62 = 0;
            v63 = ((char *)(v61)) + ((uint64_t)v60 << 2);
        } else {
            v61 = (void *)self->f0x58_64;
            v62 = a2->f0x38_32;
            v63 = ((char *)(v61)) + ((uint64_t)v59 << 2);
        }
        for (;;) {
            if (*(uint32_u *)v61 != 0) {
                v64 = v62 + 1;
                a2->f0x38_32 = v64;
                *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v62 << 2) + 60) = *(uint32_u *)v61;
                v62 = v64;
            }
            v61 = ((char *)(v61)) + 4;
            if (v61 == v63) break;
        }
    }
L_145414264:
    if ((*(uint8_t *)(a2->f0x0_64 + 16) & 0x10) != 0) {
        if (self->f0x60_32 != 0) {
            v65 = a2->f0x38_32;
            a2->f0x38_32 = v65 + 1;
            *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v65 << 2) + 60) = self->f0x60_32;
        }
    }
    v66 = self->f0x64_32;
    if (v66 != 3) {
        a2->f0x4c_32 = v66;
    }
    v67 = self->f0x36_8;
    a2->f0x91_8 = a2->f0x91_8 | v67;
    return v67;
}

int32_t class_1463a1df0::vf1(struct s_145413ea0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v8, v10, v23, v25, v38, v40, v48, v50, v57, v59, v67, v69, v78, v82, v83, v86, v90, v91,
        v92;
    struct s_1454145a0_32 *v2;
    struct s_1454145a0_33 *v3, *v17, *v32, *v76;
    struct s_1454145a0_34 *v4, *v19, *v34;
    uint32_t v5, v6, v9, v11, v15, v20, v21, v24, v26, v30, v35, v37, v39, v41, v43, v45, v46, v47, v49,
        v51, v53, v54, v55, v56, v58, v60, v63, v64, v65, v68, v70, v73, v75, v77, v80, v85, v88, v94,
        v95;
    void *v7, *v13, *v14, *v18, *v22, *v28, *v29, *v33, *v42, *v52, *v62, *v66, *v71, *v72, *v79, *v81,
        *v84, *v87, *v89, *v93;
    uint8_t v12, v27, v61;
    bool v16, v31, v74;
    float v36;
    int32_t v44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (uint64_t)this + 24;
    a2->f0x10_32 = this->f0x10_32;
    a2->f0x14_32 = this->f0x14_32;
    v2 = (struct s_1454145a0_32 *)a2->f0x0_64;
    v3 = (struct s_1454145a0_33 *)v2->f0x0_64;
    if (v3 != NULL) {
        v4 = (struct s_1454145a0_34 *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = this->f0x1c_32;
            if (v5 != 0) {
                v6 = v4->f0x0_32;
                if (v6 == 0) {
                    v7 = NULL;
                    v1 = v7 != NULL ? (uint64_t)v7 + 4 : v1;
                } else {
                    v8 = v4->f0x8_64;
                    v9 = v6 - 1;
                    v10 = v9 & v5;
                    v11 = *(uint32_u *)(v8 + (v10 << 3));
                    v12 = v11 == 0;
                    rbx = (rbx & 0xffffffffffffff00) | v12;
                    if (((v11 == v5) | v12) != 0) {
                        if (v11 == 0) {
                            v13 = NULL;
                            goto L_b12;
                        }
                    } else {
                        v14 = (void *)(v8 + 8);
                        do {
                            v10 = (uint32_t)(((uint64_t)v14 + (v10 << 3) - v8) >> 3) & v9;
                            v15 = *(uint32_u *)(v8 + (v10 << 3));
                            v16 = v15 == 0;
                        } while (!v16 && v15 != v5);
                        if (v16) {
                            rbx = v15;
                            v13 = NULL;
                            goto L_b12;
                        }
                        rbx = v15;
                    }
                    v13 = (void *)(v8 + (v10 << 3));
                L_b12:
                    v1 = v13 != NULL ? (uint64_t)v13 + 4 : v1;
                }
            }
        }
    }
    a2->f0x18_32 = *(uint32_u *)v1;
    v17 = (struct s_1454145a0_33 *)v2->f0x0_64;
    if (v17 == NULL) {
        v18 = ((char *)((void *)a2)) + 28;
    } else {
        v19 = (struct s_1454145a0_34 *)v17->f0x20_64;
        if (v19 == NULL) {
            v18 = ((char *)((void *)a2)) + 28;
        } else {
            v20 = this->f0x20_32;
            if (v20 == 0) {
                v18 = ((char *)((void *)a2)) + 28;
            } else {
                v21 = v19->f0x0_32;
                if (v21 == 0) {
                    v22 = NULL;
                    v18 = (void *)(v22 == NULL ? (uint64_t)&a2->f0x1c_32 : (uint64_t)v22 + 4);
                } else {
                    v23 = v19->f0x8_64;
                    v24 = v21 - 1;
                    v25 = v24 & v20;
                    v26 = *(uint32_u *)(v23 + (v25 << 3));
                    v27 = v26 == 0;
                    rbx = (rbx & 0xffffffffffffff00) | v27;
                    if (((v26 == v20) | v27) != 0) {
                        if (v26 == 0) {
                            v28 = NULL;
                            goto L_b25;
                        }
                    } else {
                        v29 = (void *)(v23 + 8);
                        do {
                            v25 = (uint32_t)(((uint64_t)v29 + (v25 << 3) - v23) >> 3) & v24;
                            v30 = *(uint32_u *)(v23 + (v25 << 3));
                            v31 = v30 == 0;
                        } while (!v31 && v30 != v20);
                        if (v31) {
                            rbx = v30;
                            v28 = NULL;
                            goto L_b25;
                        }
                        rbx = v30;
                    }
                    v28 = (void *)(v23 + (v25 << 3));
                L_b25:
                    v18 = (void *)(v28 == NULL ? (uint64_t)&a2->f0x1c_32 : (uint64_t)v28 + 4);
                }
            }
        }
    }
    a2->f0x1c_32 = *(uint32_u *)v18;
    v32 = (struct s_1454145a0_33 *)v2->f0x0_64;
    if (v32 == NULL) {
        v33 = ((char *)((void *)a2)) + 40;
    } else {
        v34 = (struct s_1454145a0_34 *)v32->f0x20_64;
        if (v34 == NULL) {
            a2->f0x2c_32 = 0;
            a2->f0x20_64 = 0;
            v33 = ((char *)((void *)a2)) + 40;
        } else {
            v35 = this->f0x24_32;
            if (v35 == 0) {
                v36 = 0.0f;
            } else {
                v37 = v34->f0x10_32;
                if (v37 == 0) {
                    v36 = 0.0f;
                } else {
                    v38 = v34->f0x18_64;
                    v39 = v37 - 1;
                    v40 = v39 & v35;
                    v41 = *(uint32_u *)(v38 + (v40 << 3));
                    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v41 != 0);
                    if (((v41 == v35) | (v41 == 0)) == 0) {
                        v42 = (void *)(v38 + 8);
                        do {
                            v40 = (uint32_t)(((uint64_t)v42 + (v40 << 3) - v38) >> 3) & v39;
                            v43 = *(uint32_u *)(v38 + (v40 << 3));
                            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v43 != 0);
                        } while (v43 != 0 && v43 != v35);
                    }
                    if ((uint8_t)rbx == 0) {
                        v44 = 0;
                    } else {
                        v44 = *(uint32_u *)(v38 + (v40 << 3) + 4);
                    }
                    v36 = (float)v44;
                }
            }
            a2->f0x2c_32 = as_u32(v36);
            v45 = this->f0x28_32;
            if (v45 == 0) {
                v46 = 0;
            } else {
                v47 = v34->f0x10_32;
                if (v47 == 0) {
                    v46 = 0;
                } else {
                    v48 = v34->f0x18_64;
                    v49 = v47 - 1;
                    v50 = v49 & v45;
                    v51 = *(uint32_u *)(v48 + (v50 << 3));
                    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v51 != 0);
                    if (((v51 == v45) | (v51 == 0)) == 0) {
                        v52 = (void *)(v48 + 8);
                        do {
                            v50 = (uint32_t)(((uint64_t)v52 + (v50 << 3) - v48) >> 3) & v49;
                            v53 = *(uint32_u *)(v48 + (v50 << 3));
                            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v53 != 0);
                        } while (v53 != 0 && v53 != v45);
                    }
                    if ((uint8_t)rbx == 0) {
                        v46 = 0;
                    } else {
                        v46 = *(uint32_u *)(v48 + (v50 << 3) + 4);
                    }
                }
            }
            a2->f0x24_32 = v46;
            v54 = this->f0x30_32;
            if (v54 == 0) {
                v55 = 0;
            } else {
                v56 = v34->f0x10_32;
                if (v56 == 0) {
                    v55 = 0;
                } else {
                    v57 = v34->f0x18_64;
                    v58 = v56 - 1;
                    v59 = v58 & v54;
                    v60 = *(uint32_u *)(v57 + (v59 << 3));
                    v61 = v60 != 0;
                    if (((v60 == v54) | (v60 == 0)) == 0) {
                        v62 = (void *)(v57 + 8);
                        do {
                            v59 = (uint32_t)(((uint64_t)v62 + (v59 << 3) - v57) >> 3) & v58;
                            v63 = *(uint32_u *)(v57 + (v59 << 3));
                            v61 = v63 != 0;
                        } while (v63 != 0 && v63 != v54);
                    }
                    if (v61 == 0) {
                        v55 = 0;
                    } else {
                        v55 = *(uint32_u *)(v57 + (v59 << 3) + 4);
                    }
                }
            }
            a2->f0x20_32 = v55;
            v64 = this->f0x2c_32;
            if (v64 == 0) {
                v33 = ((char *)((void *)a2)) + 40;
            } else {
                v65 = v34->f0x0_32;
                if (v65 == 0) {
                    v66 = NULL;
                    v33 = (void *)(v66 != NULL ? (uint64_t)v66 + 4 : (uint64_t)&a2->f0x28_32);
                } else {
                    v67 = v34->f0x8_64;
                    v68 = v65 - 1;
                    v69 = v68 & v64;
                    v70 = *(uint32_u *)(v67 + (v69 << 3));
                    if (((v70 == v64) | (v70 == 0)) != 0) {
                        if (v70 == 0) {
                            v71 = NULL;
                            goto L_b65;
                        }
                    } else {
                        v72 = (void *)(v67 + 8);
                        do {
                            v69 = (uint32_t)(((uint64_t)v72 + (v69 << 3) - v67) >> 3) & v68;
                            v73 = *(uint32_u *)(v67 + (v69 << 3));
                            v74 = v73 == 0;
                        } while (!v74 && v73 != v64);
                        if (v74) {
                            v71 = NULL;
                            goto L_b65;
                        }
                    }
                    v71 = (void *)(v67 + (v69 << 3));
                L_b65:
                    v33 = (void *)(v71 != NULL ? (uint64_t)v71 + 4 : (uint64_t)&a2->f0x28_32);
                }
            }
        }
    }
    a2->f0x28_32 = *(uint32_u *)v33;
    a2->f0x30_8 = this->f0x34_8;
    a2->f0x31_8 = this->f0x35_8;
    a2->f0x91_8 = this->f0x36_8;
    a2->f0x54_32 = 0;
    local_40 = 0;
    v75 = this->f0x8_32;
    if (v75 != 0) {
        v76 = (struct s_1454145a0_33 *)v2->f0x0_64;
        if (v76 != NULL) {
            sub_142f00e80(((struct s_142f00e80_0 *)(v76->f0x20_64)), &local_3c, v75, &local_40);
            v77 = local_3c;
            if (v77 != 0) {
                if (a2->f0x50_32 != 0) {
                    v78 = 0;
                } else {
                    sub_142f00f10(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 80)), 1);
                    v78 = a2->f0x54_32;
                }
                v79 = (void *)a2->f0x58_64;
                a2->f0x54_32 = v78 + 1;
                *(uint32_u *)(((char *)(v79)) + ((uint64_t)(uint32_t)v78 << 2)) = v77;
                goto L_b68;
            }
        }
    }
    v80 = this->f0x3c_32;
    if (v80 != 0) {
        v81 = (void *)this->f0x40_64;
        v82 = (uint64_t)v80 << 2;
        v83 = 0;
        for (;;) {
            v84 = ((char *)(v81)) + v83;
            if (*(uint32_u *)v84 != 0) {
                v85 = a2->f0x54_32;
                if (v85 == a2->f0x50_32) {
                    sub_142f00f10(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 80)), (v85 > 1 ? v85 >> 1 : 1) + v85);
                    v86 = a2->f0x54_32;
                } else {
                    v86 = v85;
                }
                v87 = (void *)a2->f0x58_64;
                a2->f0x54_32 = v86 + 1;
                *(uint32_u *)(((char *)(v87)) + ((uint64_t)(uint32_t)v86 << 2)) = *(uint32_u *)v84;
            }
            v83 = v83 + 4;
            if (v82 == v83) break;
        }
    }
L_b68:
    a2->f0x38_32 = 0;
    v88 = this->f0x4c_32;
    if (v88 != 0) {
        v89 = (void *)this->f0x50_64;
        v90 = (uint64_t)v88 << 2;
        v91 = 0;
        v92 = 0;
        for (;;) {
            v93 = ((char *)(v89)) + v91;
            if (*(uint32_u *)v93 != 0) {
                v94 = (uint32_t)v92 + 1;
                a2->f0x38_32 = v94;
                *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v92 << 2) + 60) = *(uint32_u *)v93;
                v92 = v94;
            }
            v91 = v91 + 4;
            if (v90 == v91) break;
        }
    } else {
        v92 = 0;
    }
    if ((*(uint8_t *)(a2->f0x0_64 + 16) & 0x10) != 0) {
        if (this->f0x58_32 != 0) {
            a2->f0x38_32 = v92 + 1;
            *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v92 << 2) + 60) = this->f0x58_32;
        }
    }
    v95 = this->f0x5c_32;
    a2->f0x4c_32 = v95;
    return v95;
}
