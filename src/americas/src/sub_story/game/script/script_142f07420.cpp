#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f07420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_1408e0590.h"
#include "americas/src/sub_story/game/script/script_142f07410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a1e50 *class_1463a1e50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

uint64_t class_1463a1e50::vf1(struct s_142f07450_1 *a2)
{
    void *v1, *v4, *v5, *v18, *v21, *v27, *v28, *v29, *v31, *v32;
    uint32_t v2, v7, v8, v10, v13, v14, v16, v17, v20, v22, v23, v24, v30;
    struct s_142f07450_32 *v3;
    uint8_t v6;
    struct s_142f07450_34 *v9;
    struct s_142f07450_36 *v11;
    struct s_142f07450_37 *v12;
    uint128_t v15, v19;
    uint64_t v25, v26;

    ((struct class_1463a1dd0 *)((struct class_1463a1dd0 *)this))->vf1(a2);
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, a2);
    }
    v2 = this->f0x74_32;
    if (v2 == 0) {
        v3 = (struct s_142f07450_32 *)(uint64_t)v2;
    } else {
        v4 = (void *)this->f0x78_64;
        v5 = ((char *)(v4)) + ((uint64_t)v2 << 2);
        v6 = 0;
        do {
            v3 = (struct s_142f07450_32 *)sub_1408e0590(*(uint32_u *)v4);
            if (v3 == NULL) goto L_b20;
            v7 = *(uint32_u *)(a2->f0x8_64 + 24);
            if (v7 != 0) {
                v8 = v7;
            } else {
                v9 = (struct s_142f07450_34 *)a2->f0x0_64;
                v10 = *(uint32_u *)(v9->f0x0_64 + 8);
                if (v10 == 0) {
                    v11 = (struct s_142f07450_36 *)v9->f0x8_64;
                    if (v11 == NULL) {
                        v8 = 0;
                    } else {
                        v12 = (struct s_142f07450_37 *)v11->f0x10_64;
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
            if (v13 == 0) goto L_b20;
            v3 = (struct s_142f07450_32 *)v3->f0x8_64;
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
                        if (*(uint32_u *)(((char *)(v21)) + (uint64_t)v23 * 112) != v8) goto continue_142f0751e;
                        v24 = (v17 << 4) | v23;
                        v25 = (uint64_t)(v23 & 0xf) * 112;
                        v3 = ((struct s_1400262f0_0 *)(((char *)((void *)v3)) + (uint64_t)(v24 >> 4) * 1808 + v25 + 16));
                        v26 = v24 != -1 ? (uint64_t)v3 : 0;
                        if (v24 == -1) goto L_b20;
                        v27 = (void *)this->f0x50_64;
                        if (v27 != NULL) {
                            VCALL(v27, 1)(v27, a2, v25, v21);
                        }
                        v28 = (void *)(v26 + 8);
                        v3 = (struct s_142f07450_32 *)VCALL(v28, 1)(v28, a2);
                        v29 = (void *)this->f0x60_64;
                        v6 = 1;
                        if (v29 == NULL) goto L_b20;
                        v3 = (struct s_142f07450_32 *)VCALL(v29, 1)(v29, a2);
                        goto L_b20;
                    continue_142f0751e:
                        v30 = (v22 - 1) & v22;
                        v22 = v30;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        L_b20:
            v4 = ((char *)(v4)) + 4;
        } while (v4 != v5);
        if ((v6 & 1) != 0) {
            v31 = (void *)this->f0x68_64;
            if (v31 == NULL) {
                return (uint64_t)v3;
            }
            return VCALL(v31, 1)(v31, a2);
        }
    }
    v32 = (void *)this->f0x58_64;
    if (v32 != NULL) {
        v3 = (struct s_142f07450_32 *)VCALL(v32, 1)(v32, a2);
    }
    v31 = (void *)this->f0x68_64;
    if (v31 == NULL) {
        return (uint64_t)v3;
    }
    return VCALL(v31, 1)(v31, a2);
}

uint64_t class_1463a1dd0::vf1(struct s_142f07450_1 *a2)
{
    uint64_t v1, v8, v10, v20, v32, v35, v37, v40, v47, v48;
    void *v2, *v13, *v26, *v30, *v31, *v34, *v36, *v38, *v41, *v44, *v46;
    struct s_142f07620_32 *v3, *v7, *v12, *v17, *v22;
    struct s_142f07620_33 *v4, *v18;
    uint32_t v5, v6, v9, v11, v14, v16, v19, v21, v24, v27, v29, v33, v39, v42, v43, v45, v49, v50, v51;
    bool v15, v25, v28;
    struct s_142f07620_34 *v23;

    a2->f0x10_32 = this->f0x10_32;
    v1 = (uint64_t)this + 24;
    a2->f0x14_32 = this->f0x14_32;
    v2 = (void *)a2->f0x0_64;
    v3 = ((struct s_142f07620_32 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = (struct s_142f07620_33 *)v3->f0x20_64;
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
                    if (((v11 == v5) | (v11 == 0)) != 0) {
                        if (v11 == 0) {
                            v12 = NULL;
                            goto L_b12;
                        }
                    } else {
                        v13 = (void *)(v8 + 8);
                        do {
                            v10 = (uint32_t)(((uint64_t)v13 + (v10 << 3) - v8) >> 3) & v9;
                            v14 = *(uint32_u *)(v8 + (v10 << 3));
                            v15 = v14 == 0;
                        } while (!v15 && v14 != v5);
                        if (v15) {
                            v12 = NULL;
                            goto L_b12;
                        }
                    }
                    v12 = (struct s_142f07620_32 *)(v8 + (v10 << 3));
                L_b12:
                    v1 = v12 != NULL ? (uint64_t)v12 + 4 : v1;
                }
            }
        }
    }
    a2->f0x18_32 = *(uint32_u *)v1;
    a2->f0x30_8 = this->f0x20_8;
    a2->f0x69_8 = 1;
    a2->f0x54_32 = 0;
    v16 = this->f0x8_32;
    if (v16 != 0) {
        v17 = ((struct s_142f07620_32 *)(*(ptr_u *)v2));
        if (v17 != NULL) {
            v18 = (struct s_142f07620_33 *)v17->f0x20_64;
            if (v18 != NULL) {
                v19 = v18->f0x0_32;
                if (v19 != 0) {
                    v20 = v18->f0x8_64;
                    v21 = v19 - 1;
                    v22 = (struct s_142f07620_32 *)(uint64_t)(v21 & v16);
                    v23 = (struct s_142f07620_34 *)(v20 + ((uint64_t)v22 << 3));
                    v24 = *(uint32_u *)v23;
                    v25 = v24 == 0;
                    if (((v24 == v16) | v25) != 0) {
                        if (v25) goto L_b29;
                    } else {
                        v26 = (void *)(v20 + 8);
                        do {
                            v22 = (struct s_142f07620_32 *)(uint64_t)((uint32_t)(((uint64_t)v26 + ((uint64_t)v22 << 3) - v20) >> 3) & v21);
                            v23 = (struct s_142f07620_34 *)(v20 + ((uint64_t)v22 << 3));
                            v27 = *(uint32_u *)v23;
                            v28 = v27 == 0;
                        } while (!v28 && v27 != v16);
                        if (v28) goto L_b29;
                        if (v23 == NULL) goto L_b29;
                    }
                    v29 = v23->f0x4_32;
                    if (v29 != 0) {
                        if (a2->f0x50_32 == 0) {
                            v30 = (void *)a2->f0x58_64;
                            v31 = ((char *)((void *)a2)) + 96;
                            if (((v30 == NULL) | (v31 == v30)) != 0) {
                                v32 = 0;
                            } else {
                                sub_144d9c130(((uint64_t)(v30)));
                                v32 = a2->f0x54_32;
                            }
                            a2->f0x58_64 = (uint64_t)v31;
                            a2->f0x50_32 = 1;
                        } else {
                            v32 = 0;
                            v31 = (void *)a2->f0x58_64;
                        }
                        a2->f0x54_32 = v32 + 1;
                        *(uint32_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v32 << 2)) = v29;
                        goto L_b43;
                    }
                }
            }
        }
    }
L_b29:
    v33 = this->f0x2c_32;
    if (v33 != 0) {
        v34 = ((char *)((void *)a2)) + 96;
        v35 = (uint64_t)v33 << 2;
        v36 = (void *)this->f0x30_64;
        v37 = 0;
        do {
            v38 = ((char *)(v36)) + v37;
            if (*(uint32_u *)v38 == 0) goto continue_b42;
            v39 = a2->f0x54_32;
            if (v39 != a2->f0x50_32) {
                v40 = v39;
                v41 = (void *)a2->f0x58_64;
            } else {
                v42 = (v39 < 2 ? 1 : v39 >> 1) + v39;
                if (v42 < 3) {
                    v43 = v39;
                    v41 = v34;
                } else {
                    v41 = (void *)sub_144d9c140(4, (uint64_t)v42 << 2);
                    v43 = a2->f0x54_32;
                }
                if (v43 != 0) {
                    memcpy(v41, ((void *)(a2->f0x58_64)), (uint64_t)v43 << 2);
                }
                v44 = (void *)a2->f0x58_64;
                if (((v44 == NULL) | (v34 == v44)) == 0) {
                    sub_144d9c130(((uint64_t)(v44)));
                }
                a2->f0x58_64 = (uint64_t)v41;
                a2->f0x50_32 = v42;
                v40 = a2->f0x54_32;
            }
            a2->f0x54_32 = v40 + 1;
            *(uint32_u *)(((char *)(v41)) + ((uint64_t)(uint32_t)v40 << 2)) = *(uint32_u *)v38;
        continue_b42:
            v37 = v37 + 4;
        } while (v35 != v37);
    }
L_b43:
    a2->f0x38_32 = 0;
    v45 = this->f0x3c_32;
    if (v45 == 0) {
        return v45;
    }
    v46 = (void *)this->f0x40_64;
    v47 = (uint64_t)v45 << 2;
    v48 = 0;
    v49 = 0;
    do {
        v50 = *(uint32_u *)(((char *)(v46)) + v48);
        if (v50 != 0) {
            v51 = v49 + 1;
            a2->f0x38_32 = v51;
            *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v49 << 2) + 60) = v50;
            v49 = v51;
        }
        v48 = v48 + 4;
    } while (v47 != v48);
    return v47;
}

void class_1463a1e50::dtor()
{
    void *v1, *v2, *v3, *v4, *v5;
    uint64_t v6, v7, v8;

    this->vt = ((struct class_1463a1e50_vtbl *)((void *)&g_1463a1e50));
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x58_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x60_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)this->f0x68_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    this->f0x74_32 = 0;
    v6 = this->f0x78_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->vt = ((struct class_1463a1e50_vtbl *)((void *)&g_1463a1dd0));
    this->f0x3c_32 = 0;
    v7 = this->f0x40_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v8 = this->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return;
}
