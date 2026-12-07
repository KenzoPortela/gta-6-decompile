#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e6bb0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1454e6bb0(struct class_1461fd4e0 *a1, struct s_1454e6bb0_1 *a2)
{
    uint64_t r10;
    uint32_t v1, v6, v8, v15, v20, v25, v26, v28, v33, v37, v38, v39, v40, v41, v42, v43;
    void *v2, *v4, *v12, *v22, *v35;
    uint64_t v3, v7, v10, v11, v13, v14, v16, v19, v21, v23, v24, v29, v31;
    struct s_1454e6bb0_32 *v5;
    struct s_1454e6bb0_33 *v9, *v17, *v27, *v30, *v32, *v36;
    bool v18;
    struct s_1454e6bb0_34 *v34;

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = v2 + ((uint64_t)(uint32_t)v3 << 4);
    do {
        v6 = a1->f0x38_32;
        if (v6 != 0) {
            v7 = v5->f0x0_64;
            if (v7 != 0) {
                v8 = v6 - 1;
                v9 = (struct s_1454e6bb0_33 *)a1->f0x40_64;
                v10 = v8 & (uint32_t)v7;
                v11 = *(uint64_u *)((void *)v9 + (v10 << 4));
                r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v11 != 0);
                if (v11 != 0 && v11 != v7) {
                    v12 = (void *)v9 + 16;
                    do {
                        v10 = (uint32_t)(((v10 << 4) + (uint64_t)v12 - (uint64_t)v9) >> 4) & v8;
                        v13 = v10 << 4;
                        v14 = *(uint64_u *)((void *)v9 + v13);
                        r10 = (v13 & 0xffffffffffffff00) | (uint8_t)(v14 != 0);
                    } while (v14 != 0 && v14 != v7);
                }
                if ((uint8_t)r10 != 0) goto L_b44;
            }
        }
        v15 = v5->f0x8_32;
        v16 = v6;
        for (;;) {
            v17 = (struct s_1454e6bb0_33 *)a1->f0x40_64;
            v18 = (uint32_t)v16 == 0;
            if (!v18) {
                v19 = v5->f0x0_64;
                v20 = v16 - 1;
                v21 = v20 & (uint32_t)v19;
                v22 = (void *)v17 + (v21 << 4);
                v23 = *(uint64_u *)v22;
                if (v23 != v19) {
                    while (v23 != 0) {
                        v21 = (uint32_t)(((uint64_t)v22 - (uint64_t)v17 + 16) >> 4) & v20;
                        v22 = (void *)v17 + (v21 << 4);
                        v23 = *(uint64_u *)v22;
                        if (v23 == v19) goto L_b40;
                    }
                    if (a1->f0x3c_32 != (uint32_t)v16 * 75 / 100) break;
                    goto L_b23;
                }
                for (;;) {
                L_b40:
                    if ((uint32_t)v16 == (uint32_t)v21) break;
                    v24 = (uint32_t)v21;
                    if (*(uint64_u *)((void *)v17 + (v24 << 4)) == 0) goto continue_1454e6dc8;
                    *(uint32_u *)((void *)v17 + ((uint64_t)(uint32_t)v24 << 4) + 8) = v15;
                    goto L_b44;
                continue_1454e6dc8:
                    v21 = (uint32_t)v21 + 1;
                }
                *(uint32_u *)((void *)v17 + ((uint64_t)(uint32_t)v16 << 4) + 8) = v15;
                goto L_b44;
            }
        L_b23:
            v25 = v16 << 1;
            v26 = v25 < 33 ? 32 : v25;
            v27 = (struct s_1454e6bb0_33 *)sub_144d9c140(8, (uint64_t)v26 << 4);
            a1->f0x40_64 = (uint64_t)v27;
            a1->f0x38_32 = v26;
            v28 = v26;
            do {
                v27->f0x0_64 = 0;
                v27 = (void *)v27 + 16;
                v28 = v28 - 1;
            } while (v28 != 0);
            if (v18) {
                r10 = __clobbered_r10;
            } else {
                v29 = ((uint64_t)(uint32_t)v16 << 4) + (uint64_t)v17;
                v30 = v17;
                r10 = __clobbered_r10;
                do {
                    v31 = v30->f0x0_64;
                    if (v31 == 0) goto continue_b33;
                    v32 = (struct s_1454e6bb0_33 *)a1->f0x40_64;
                    v33 = a1->f0x38_32 - 1;
                    r10 = (uint32_t)v31 & v33;
                    v34 = (void *)v32 + (r10 << 4);
                    if (v34->f0x0_64 != 0) {
                        v35 = (void *)v32 + 16;
                        do {
                            r10 = (uint32_t)(((r10 << 4) + (uint64_t)v35 - (uint64_t)v32) >> 4) & v33;
                            v34 = (void *)v32 + (r10 << 4);
                        } while (v34->f0x0_64 != 0);
                    }
                    v34->f0x0_64 = v31;
                    v34->f0x8_32 = v30->f0x8_32;
                    v30->f0x0_64 = 0;
                continue_b33:
                    v30 = (void *)v30 + 16;
                } while ((uint64_t)v30 != v29);
            }
            if (v17 != NULL) {
                sub_144d9c130(v17);
                r10 = __clobbered_r10;
            }
            v16 = a1->f0x38_32;
        }
        *(uint64_u *)v22 = v19;
        a1->f0x3c_32 = a1->f0x3c_32 + 1;
        v36 = (struct s_1454e6bb0_33 *)a1->f0x40_64;
        v37 = a1->f0x38_32;
        v38 = (uint32_t)(((uint64_t)v22 - (uint64_t)v36) >> 4);
        if (v37 == v38) {
            v39 = v38;
            *(uint32_u *)((void *)v36 + ((uint64_t)v39 << 4) + 8) = v15;
        } else {
            v40 = v38;
            do {
                if (*(uint64_u *)((void *)v36 + ((uint64_t)v40 << 4)) != 0) {
                    *(uint32_u *)((void *)v36 + ((uint64_t)v40 << 4) + 8) = v15;
                    goto L_b44;
                }
                v41 = v40 + 1;
                v40 = v41;
            } while (v37 != v40);
            v42 = v37;
            *(uint32_u *)((void *)v36 + ((uint64_t)v42 << 4) + 8) = v15;
        }
    L_b44:
        if ((uint32_t)v3 == v1) {
            v43 = v1;
            goto continue_b49;
        }
        v43 = (uint32_t)v3 + 1;
        for (;;) {
            if (v43 >= v1) {
                if (v43 == v1) {
                    v43 = v1;
                    break;
                }
            } else if (*(uint64_u *)(v2 + ((uint64_t)v43 << 4)) != 0) break;
            v43 = v43 + 1;
        }
    continue_b49:
        v3 = v43;
        v5 = v2 + (v3 << 4);
    } while ((uint64_t)v5 != ((uint64_t)a2->f0x0_32 << 4) + a2->f0x8_64);
    return;
}
