#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c3cad0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c3cad0(struct class_146345ef0 *a1, uint8_t a2)
{
    int32_t v1, v7, v8, v19, v25, v26;
    uint32_t v2, v12, v14, v20, v30, v32;
    struct s_142c3cad0_33 *v3, *v9, *v15, *v23, *v24;
    uint64_t v4, v13, v16, v22, v31, v34;
    struct s_142c3cad0_32 *v5, *v6;
    int64_t v10, v28;
    void *v11, *v21, *v27, *v29, *v33, *v37, *v38, *v39;
    struct s_142c3cad0_34 *v17, *v18;
    struct s_142c3cad0_35 *v35, *v36;

    if (a2 == 0) {
        v1 = a1->f0x4a0_32;
        if (v1 < 1) {
            v2 = v1;
        } else {
            v3 = (struct s_142c3cad0_33 *)a1->f0x498_64;
            v4 = 0;
            for (;;) {
                v5 = *(ptr_u *)((void *)v3 + (v4 << 3));
                if (v5 != NULL) break;
                v4 = v4 + 1;
                if ((uint64_t)v1 == v4) {
                    v2 = v1;
                    goto L_b16;
                }
            }
            do {
                v6 = (struct s_142c3cad0_32 *)v5->f0x10_64;
                if (v6 == NULL) {
                    v7 = a1->f0x4a0_32;
                    v8 = v4 + 1;
                    if (v8 < v7) {
                        v9 = (struct s_142c3cad0_33 *)a1->f0x498_64;
                        v10 = (int64_t)v8 + 1;
                        for (;;) {
                            v6 = *(ptr_u *)((void *)v9 + (v10 << 3) - 8);
                            if (v6 != NULL) break;
                            if (v10 < v7) {
                                v10 = v10 + 1;
                            } else {
                                break;
                            }
                        }
                        v4 = v10 - 1;
                    }
                }
                v11 = (void *)v5->f0x8_64;
                if (v11 != NULL) {
                    VCALL(v11, 3)(v11, 1);
                }
                v5 = v6;
            } while (v5 != NULL);
            v2 = a1->f0x4a0_32;
        }
    L_b16:
        v12 = a1->f0x4a8_32;
        if (((v12 != 0) & (v2 != 0)) == 1) {
            v13 = 0;
            v14 = v12;
            do {
                v15 = (struct s_142c3cad0_33 *)a1->f0x498_64;
                v16 = v13 << 3;
                v17 = *(ptr_u *)((void *)v15 + v16);
                if (v17 == NULL) goto continue_b21;
                do {
                    v18 = (struct s_142c3cad0_34 *)v17->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 24);
                    v14 = v14 - 1;
                    v17 = v18;
                } while (v17 != NULL);
                v15 = (struct s_142c3cad0_33 *)a1->f0x498_64;
            continue_b21:
                *(uint64_u *)((void *)v15 + v16) = 0;
                v13 = v13 + 1;
            } while (v13 < v2 && v14 != 0);
        }
        a1->f0x4a8_32 = 0;
        v19 = a1->f0x4b8_32;
        if (v19 < 1) {
            v20 = v19;
        } else {
            v21 = (void *)a1->f0x4b0_64;
            v22 = 0;
            for (;;) {
                v23 = *(ptr_u *)(v21 + (v22 << 3));
                if (v23 != NULL) break;
                v22 = v22 + 1;
                if ((uint64_t)v19 == v22) {
                    v20 = v19;
                    goto L_b38;
                }
            }
            do {
                v24 = (struct s_142c3cad0_33 *)v23->f0x10_64;
                if (v24 == NULL) {
                    v25 = a1->f0x4b8_32;
                    v26 = v22 + 1;
                    if (v26 < v25) {
                        v27 = (void *)a1->f0x4b0_64;
                        v28 = (int64_t)v26 + 1;
                        for (;;) {
                            v24 = *(ptr_u *)(v27 + (v28 << 3) - 8);
                            if (v24 != NULL) break;
                            if (v28 < v25) {
                                v28 = v28 + 1;
                            } else {
                                break;
                            }
                        }
                        v22 = v28 - 1;
                    }
                }
                v29 = (void *)v23->f0x8_64;
                if (v29 != NULL) {
                    VCALL(v29, 3)(v29, 1);
                }
                v23 = v24;
            } while (v23 != NULL);
            v20 = a1->f0x4b8_32;
        }
    L_b38:
        v30 = a1->f0x4c0_32;
        if (((v30 != 0) & (v20 != 0)) == 1) {
            v31 = 0;
            v32 = v30;
            do {
                v33 = (void *)a1->f0x4b0_64;
                v34 = v31 << 3;
                v35 = *(ptr_u *)(v33 + v34);
                if (v35 == NULL) goto continue_b43;
                do {
                    v36 = (struct s_142c3cad0_35 *)v35->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 24);
                    v32 = v32 - 1;
                    v35 = v36;
                } while (v35 != NULL);
                v33 = (void *)a1->f0x4b0_64;
            continue_b43:
                *(uint64_u *)(v33 + v34) = 0;
                v31 = v31 + 1;
            } while (v31 < v20 && v32 != 0);
        }
        a1->f0x4c0_32 = 0;
    }
    v37 = (void *)a1->f0x4c8_64;
    if (v37 != NULL) {
        VCALL(v37, 3)(v37, 1);
        a1->f0x4c8_64 = 0;
    }
    v38 = (void *)a1->f0x4d0_64;
    if (v38 != NULL) {
        VCALL(v38, 3)(v38, 1);
        a1->f0x4d0_64 = 0;
    }
    v39 = (void *)a1->f0x4d8_64;
    if (v39 != NULL) {
        VCALL(v39, 3)(v39, 1);
        a1->f0x4d8_64 = 0;
    }
    return;
}
