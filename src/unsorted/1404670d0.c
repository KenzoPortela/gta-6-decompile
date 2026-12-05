#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404670d0.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"

void sub_1404670d0(struct s_1404670d0_0 *a1, struct s_1404670d0_1 *a2, uint16_t a3, struct s_1404670d0_3 *a4)
{
    uint32_t v1, v2, v3, v10, v13, v20, v23, v30, v33;
    void *v4, *v11, *v15, *v16, *v21, *v25, *v26, *v31, *v35, *v36;
    uint64_t v5, v6, v8, v9, v12, v14, v18, v19, v22, v24, v28, v29, v32, v34;
    uint16_t v7, v17, v27;

    v1 = a2->f0x4_32;
    if (v1 == a2->f0x0_32) {
        v2 = v1;
    } else {
        v3 = v1 + 1;
        a2->f0x4_32 = v3;
        *(uint16_u *)((void *)a2 + ((uint64_t)v1 << 1) + 8) = a3;
        v2 = v3;
    }
    if (v2 == 0) {
        return;
    }
    v4 = (void *)a2 + 8;
    v5 = 0;
    do {
        v6 = a1->f0x88_64 + ((uint32_t)*(uint16_u *)(v4 + (v5 << 1)) << 4);
        if ((*(uint8_t *)(v6 + 3) & 7) != 0) goto continue_b48;
        v7 = *(uint16_u *)(v6 + 10);
        if (v7 != 0xffff) {
            v8 = VCALL(a1, 29)(a1, v7);
            v9 = VCALL(a1, 10)(a1, (uint32_t)v8);
            v10 = a4->f0x4_32;
            if (v10 != 0) {
                v11 = (void *)a4->f0x8_64;
                v12 = 0;
                while (*(uint64_u *)(v11 + v12) != (uint16_t)v9) {
                    v12 = v12 + 8;
                    if ((uint64_t)v10 << 3 == v12) goto L_b19;
                }
                v13 = a2->f0x4_32;
                v14 = (uint64_t)v13 << 1;
                v15 = v4 + v14;
                if (v13 == 0) {
                    v16 = v4;
                } else {
                    v16 = v4;
                    while (*(uint16_u *)v16 != v7) {
                        if (v14 == 2) {
                            v16 = v15;
                            break;
                        }
                        v16 = v16 + 2;
                        v14 = v14 - 2;
                    }
                }
                if (v16 == v15 && v13 != a2->f0x0_32) {
                    a2->f0x4_32 = v13 + 1;
                    *(uint16_u *)v15 = v7;
                }
            }
        }
    L_b19:
        v17 = *(uint16_u *)(v6 + 12);
        if (v17 != 0xffff) {
            v18 = VCALL(a1, 29)(a1, v17);
            v19 = VCALL(a1, 10)(a1, (uint32_t)v18);
            v20 = a4->f0x4_32;
            if (v20 != 0) {
                v21 = (void *)a4->f0x8_64;
                v22 = 0;
                while (*(uint64_u *)(v21 + v22) != (uint16_t)v19) {
                    v22 = v22 + 8;
                    if ((uint64_t)v20 << 3 == v22) goto L_b33;
                }
                v23 = a2->f0x4_32;
                v24 = (uint64_t)v23 << 1;
                v25 = v4 + v24;
                if (v23 == 0) {
                    v26 = v4;
                } else {
                    v26 = v4;
                    while (*(uint16_u *)v26 != v17) {
                        if (v24 == 2) {
                            v26 = v25;
                            break;
                        }
                        v26 = v26 + 2;
                        v24 = v24 - 2;
                    }
                }
                if (v26 == v25 && v23 != a2->f0x0_32) {
                    a2->f0x4_32 = v23 + 1;
                    *(uint16_u *)v25 = v17;
                }
            }
        }
    L_b33:
        v27 = *(uint16_u *)(v6 + 14);
        if (v27 != 0xffff) {
            v28 = VCALL(a1, 29)(a1, v27);
            v29 = VCALL(a1, 10)(a1, (uint32_t)v28);
            v30 = a4->f0x4_32;
            if (v30 != 0) {
                v31 = (void *)a4->f0x8_64;
                v32 = 0;
                while (*(uint64_u *)(v31 + v32) != (uint16_t)v29) {
                    v32 = v32 + 8;
                    if ((uint64_t)v30 << 3 == v32) goto L_b47;
                }
                v33 = a2->f0x4_32;
                v34 = (uint64_t)v33 << 1;
                v35 = v4 + v34;
                if (v33 == 0) {
                    v36 = v4;
                } else {
                    v36 = v4;
                    while (*(uint16_u *)v36 != v27) {
                        if (v34 == 2) {
                            v36 = v35;
                            break;
                        }
                        v36 = v36 + 2;
                        v34 = v34 - 2;
                    }
                }
                if (v36 == v35 && v33 != a2->f0x0_32) {
                    a2->f0x4_32 = v33 + 1;
                    *(uint16_u *)v35 = v27;
                }
            }
        }
    L_b47:
        v2 = a2->f0x4_32;
    continue_b48:
        v5 = v5 + 1;
    } while (v5 < v2);
    return;
}
