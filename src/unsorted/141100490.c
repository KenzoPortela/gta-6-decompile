#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141100490.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140080df0.h"
#include "unsorted/1402648b0.h"
#include "unsorted/140734650.h"
#include "unsorted/140c069b0.h"
#include "unsorted/1421403f0.h"
#include "unsorted/142140d00.h"
#include "unsorted/144b91c90.h"
#include "unsorted/144b91cf0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ea4d00.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14520b510.h"
#include "unsorted/1453ab2d0.h"

void sub_141100490(void *a1, struct s_1411004a0_1 *a2)
{
    sub_1411004a0(a1 + 2208, a2); return;
}

void sub_1411004a0(struct s_1411004a0_0 *a1, struct s_1411004a0_1 *a2)
{
    void *v1, *v4, *v6, *v38, *v40, *v47;
    uint8_t v2, v7, v8, v29, v33, v35, v37, v41;
    uint32_t v3, v11, v14, v18, v19, v20, v24, v25, v28, v36;
    uint64_t v5, v15, v21, v26, v30, v31, v32, v39, v42, v44;
    struct s_144b91e00_1 *v9;
    struct s_1411004a0_33 *v10;
    struct s_1411004a0_35 *v12;
    struct s_1411004a0_36 *v13;
    struct s_1411004a0_38 *v16;
    struct s_1411004a0_37 *v17;
    struct s_1411004a0_40 *v22;
    struct s_1411004a0_41 *v23;
    struct s_1411004a0_32 *v27;
    struct s_1411004a0_1 *v34;
    struct s_1411004a0_39 *v43, *v45, *v46;

    sub_1421403f0(a1);
    sub_1453ab2d0(a2, 0, (void *)a1 + 184);
    v1 = (void *)a1 + 232;
    sub_1453ab2d0(a2, 0, v1);
    if (*(uint8_t *)(a1->f0x0_64 + 1) == 1) {
        sub_1453ab2d0(a2, 1, (void *)a1 + 280);
    }
    sub_140734650(a1, a2->f0x9c_32);
    v2 = *(uint8_t *)(a1->f0x0_64 + 2);
    v3 = a1->f0x8c_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x90_64;
        v5 = 0;
        do {
            v6 = v4 + v5;
            if (*(uint8_t *)(v6 + 9) != 1) {
                if ((v2 & 1) == 0) {
                    v2 = 0;
                    goto continue_b10;
                }
                v7 = v2;
            } else {
                v7 = 1;
                if ((v2 & 1) != 0) {
                    v2 = v7;
                    goto continue_b10;
                }
            }
            v2 = *(uint8_t *)(v6 + 8);
        continue_b10:
            v5 = v5 + 16;
        } while ((uint64_t)v3 << 4 != v5);
    }
    v8 = a2->f0x30_8;
    if (v8 == 2) {
        sub_144b91c90(a1, a2->f0x9c_32, a2->f0xfa_8);
        sub_142140be0(a1, a2->f0x9c_32, v2);
        sub_144b91cf0(a1, a2, v2);
    } else if (v8 == 3) {
        sub_140c069b0(a1, a2);
        sub_142140490(a1, a2);
        sub_142140730(a1, a2);
        sub_142140810(a1, a2->f0x9c_32);
        sub_1421408c0(a1, a2->f0x9c_32);
        sub_142140980(a1, a2);
        sub_142140a20(a1, a2->f0x9c_32);
        sub_142140b10(a1, a2);
    }
    if (v2 != 0) {
        v9 = (struct s_144b91e00_1 *)sub_142140d00();
        if (v9 != NULL) {
            sub_144b91e00(a1, v9);
            v10 = (struct s_1411004a0_33 *)sub_144ea4d00();
            if ((int32_t)v10->f0x108_32 >= 0) {
                v11 = *(uint32_u *)(sub_14520d610() + 156);
                v12 = (struct s_1411004a0_35 *)sub_144da10f0(v11);
                if (v12 == NULL) {
                    return;
                }
                v13 = (struct s_1411004a0_36 *)sub_144f3ea40(v12->f0x650_64, 3);
                if (v13 == NULL) {
                    return;
                }
                v14 = v13->f0x160_32;
                v15 = (uint64_t)v14 & 0x1ffff;
                if (v15 == 0x1ffff) {
                    v16 = NULL;
                } else {
                    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                    if (v17 == NULL) {
                        v16 = NULL;
                    } else {
                        v18 = v17->f0x30_32;
                        v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                        v16 = (struct s_1411004a0_38 *)((((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0);
                    }
                }
                v20 = v13->f0x1a8_32;
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 != 0x1ffff) {
                    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                    if (v22 == NULL) {
                        v23 = NULL;
                    } else {
                        v24 = v22->f0x30_32;
                        v25 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                        v23 = (struct s_1411004a0_41 *)((((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64 : 0);
                    }
                } else {
                    v23 = NULL;
                }
                if (v16 != NULL && v16->f0x30_8 == 2) {
                    sub_1453ab2d0(v16, 0, v1);
                    sub_1453ab2d0(v16, 1, (void *)a1 + 280);
                }
                if (v23 == NULL || v23->f0x30_8 != 2) {
                    return;
                }
                sub_1453ab2d0(v23, 0, v1);
                sub_1453ab2d0(v23, 1, (void *)a1 + 280); return;
            }
            if ((int32_t)v10->f0x88_32 >= 0 && a2->f0x30_8 == 3) {
                v26 = sub_144e6ea40(a2->f0x9c_32);
                if (v26 != 0) {
                    if ((uint32_t)sub_1402648b0(sub_144e6e9f0(v26), 0xf5aab522) != 1) goto L_b30;
                }
            }
            sub_1453ab2d0(v9, 0, v1);
            sub_1453ab2d0(v9, 1, (void *)a1 + 280);
        }
    }
L_b30:
    v27 = (struct s_1411004a0_32 *)a1->f0x0_64;
    v28 = a1->f0x9c_32;
    v29 = v27->f0x3_8;
    if (v28 != 0) {
        v30 = a1->f0xa0_64;
        v31 = 0;
        do {
            v32 = v30 + v31;
            if (*(uint8_t *)(v32 + 9) != 1) {
                if ((v29 & 1) == 0) {
                    v29 = 0;
                    goto continue_b38;
                }
                v33 = v29;
            } else {
                v33 = 1;
                if ((v29 & 1) != 0) {
                    v29 = v33;
                    goto continue_b38;
                }
            }
            v29 = *(uint8_t *)(v32 + 8);
        continue_b38:
            v31 = v31 + 16;
        } while ((uint64_t)v28 << 4 != v31);
    }
    if (v29 != 0) {
        v34 = (struct s_1411004a0_1 *)sub_14520d610();
        if (((v34 == a2) | (v34 == NULL)) == 0) {
            sub_1453ab2d0(v34, 1, (void *)a1 + 280);
            sub_140734650(a1, v34->f0x9c_32);
        }
    }
    v35 = a1->f0x1c4_8;
    if ((v35 & 2) == 0) {
        return;
    }
    v36 = a1->f0xac_32;
    if (v36 == 0) {
        v37 = 0;
    } else {
        v38 = (void *)a1->f0xb0_64;
        v39 = 0;
        v37 = 0;
        do {
            v40 = v38 + v39;
            if (*(uint8_t *)(v40 + 9) != 1) {
                if ((v37 & 1) == 0) {
                    v37 = 0;
                    goto continue_b51;
                }
                v41 = v37;
            } else {
                v41 = 1;
                if ((v37 & 1) != 0) {
                    v37 = v41;
                    goto continue_b51;
                }
            }
            v37 = *(uint8_t *)(v40 + 8);
        continue_b51:
            v39 = v39 + 16;
        } while ((uint64_t)v36 << 4 != v39);
    }
    a1->f0x1c4_8 = (v35 & 0xf7) | ((a1->f0x11c_32 == 0) << 3);
    if (v37 == 0) {
        return;
    }
    if (a1->f0x180_64 == 0) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v42);
    if ((v35 & 8) == 0 && (a1->f0x1c4_8 & 8) != 0) {
        a1->f0x1c0_32 = v42;
    }
    if ((uint32_t)v42 - a1->f0x1c0_32 >= *(uint32_u *)(a1->f0x0_64 + 60)) {
        return;
    }
    v43 = (struct s_1411004a0_39 *)a1->f0x180_64;
    if (v43->f0x30_8 == 2) {
        v44 = sub_142140d00();
        v45 = (struct s_1411004a0_39 *)a1->f0x180_64;
        if (v44 != (uint64_t)v45) {
            a1->f0x1c0_32 = (uint32_t)v42 - *(uint32_u *)(a1->f0x0_64 + 60);
            return;
        }
        sub_144b91e00(a1, v45);
        v43 = (struct s_1411004a0_39 *)a1->f0x180_64;
    }
    sub_1453ab2d0(v43, 0, v1);
    v46 = (struct s_1411004a0_39 *)a1->f0x180_64;
    v47 = (void *)a1 + 296;
    sub_140004b40(v47);
    sub_1453ab2d0(v46, 1, (void *)a1 + 280);
    sub_144d9dab0(v47); return;
}
