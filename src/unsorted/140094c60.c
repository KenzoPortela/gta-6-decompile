#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140094c60.h"
#include "unsorted/140094900.h"
#include "unsorted/1409e4820.h"
#include "unsorted/142f14870.h"

void sub_140094c60(struct class_14639dce0 *a1)
{
    uint32_t v1, v23, v24, v27, v28, v32, v35, v37, v40;
    void *v2, *v10, *v13, *v15, *v21, *v22, *v25, *v26, *v29, *v33, *v34, *v36, *v38, *v39, *v41, *v42;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v14, v16, v17, v18, v19, v20, v30, v31;
    uint8_t local_78[40];
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x35_8 = 1;
    v1 = a1->f0x1c_32;
    if (v1 <= 1) {
        a1->vt->vf5__purecall(a1); return;
    }
    *(uint64_u *)local_78 = 0;
    v2 = (void *)a1->f0x20_64;
    v3 = 20;
    v4 = 1;
    for (;;) {
        if (*(uint32_u *)(v2 + v3 + 8) == 0) goto continue_140094cc5;
        *(uint64_u *)&local_78[24] = v4;
        *(uint64_u *)&local_78[32] = (uint32_t)v4;
        *(uint64_u *)&local_78[8] = v3;
        *(uint64_u *)&local_78[16] = v3 + 8;
        v5 = 0;
        v6 = v1;
        v7 = 20;
        v8 = 1;
        do {
            v9 = v5 + 1;
            if (v9 >= (uint32_t)v6) goto continue_b12;
            v10 = (void *)(v5 * 20 + a1->f0x20_64);
            v11 = v7;
            v12 = v8;
            do {
                v13 = (void *)(a1->f0x20_64 + v11);
                if (*(uint32_u *)(v13 + 16) == *(uint32_u *)(v10 + 16)) {
                    sub_142f14cb0(v13, v10);
                    v6 = a1->f0x1c_32;
                }
                v12 = v12 + 1;
                v11 = v11 + 20;
            } while (v12 < (uint32_t)v6);
        continue_b12:
            v5 = v9;
            v7 = v7 + 20;
            v8 = v8 + 1;
        } while (v5 != *(uint64_u *)&local_78[32]);
        v14 = *(uint64_u *)&local_78[24];
        v15 = (void *)a1->f0x20_64;
        v4 = (uint64_t)v15 + (uint64_t)(uint32_t)v14 * 20 + 8;
        sub_1409e4820(local_78, v4);
        if ((uint32_t)v6 <= (uint32_t)v14) {
            v16 = (uint32_t)v6;
        } else {
            v17 = *(uint64_u *)&local_78[16];
            v18 = v14;
            do {
                sub_142f14cb0(a1->f0x20_64 + v17, local_78);
                v6 = a1->f0x1c_32;
                v18 = v18 + 1;
                v17 = v17 + 20;
            } while (v18 < v6);
            v16 = v6;
            v15 = (void *)a1->f0x20_64;
            v4 = (uint64_t)local_78;
        }
        v19 = *(uint64_u *)&local_78[8];
        if ((uint32_t)v6 != (uint32_t)v14) {
            v20 = 0;
            do {
                v21 = v15 + v20;
                v22 = v15 + v19 + v20;
                sub_1409e4820(v21, v22);
                v4 = (uint64_t)v22 + 8;
                sub_1409e4820(v21 + 8, v4);
                v20 = v20 + 20;
                *(uint32_u *)(v21 + 16) = *(uint32_u *)(v21 + *(uint64_u *)&local_78[8] + 16);
            } while ((v16 << 2) + (v16 << 4) - v19 != v20);
            v23 = a1->f0x1c_32;
            v24 = v23 - (uint32_t)v14;
            a1->f0x1c_32 = v24;
            if (v23 == (uint32_t)v14) {
                a1->vt->vf5__purecall(a1, v4, v3);
                return;
            }
            if (*(uint32_u *)(a1->f0x20_64 + (uint64_t)(v24 - 1) * 20) != 0) {
                v25 = (void *)a1->f0x8_64;
                VCALL(v25, 5)(v25, v4, v3);
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x1c_32;
                v28 = (uint32_t)VCALL(v26, 52)(v26);
                if (v28 < 2) {
                    v29 = (void *)a1->f0x8_64;
                    VCALL(v29, 17)(v29, *(uint64_u *)(a1->f0x20_64 + (uint64_t)(v27 - 1) * 20));
                } else {
                    if (a1->f0x1c_32 != 0) {
                        v30 = 0;
                        do {
                            v31 = v30 * 20 + a1->f0x20_64;
                            v32 = 0;
                            do {
                                if (v32 != *(uint32_u *)(v31 + 16)) goto continue_b33;
                                v33 = (void *)a1->f0x8_64;
                                v34 = (void *)VCALL(v33, 53)(v33, v32);
                                if (v34 != NULL) {
                                    VCALL(v34, 17)(v34, *(uint64_u *)v31);
                                }
                            continue_b33:
                                v35 = v32 + 1;
                                v32 = v35;
                            } while (v28 != v32);
                            v30 = v30 + 1;
                        } while (v30 < a1->f0x1c_32);
                    }
                    v36 = (void *)a1->f0x8_64;
                    if (v36 != NULL) {
                        VCALL(v36, 6)(v36);
                    }
                    v37 = 0;
                    for (;;) {
                        v38 = (void *)a1->f0x8_64;
                        v39 = (void *)VCALL(v38, 53)(v38, v37);
                        if ((uint8_t)VCALL(v39, 7)(v39)   == 0) break;
                        v40 = v37 + 1;
                        if (v28 == v40) {
                            a1->vt->vf5__purecall(a1);
                            break;
                        }
                        v37 = v40;
                    }
                }
                if (a1->f0x1c_32 == 0) break;
                v41 = (void *)a1->f0x10_64;
                VCALL(v41, 13)(v41, &local_50);
                sub_142f14d10(local_50, &local_48, local_78);
                v42 = (void *)a1->f0x10_64;
                VCALL(v42, 17)(v42, local_48, local_78);
                break;
            }
            a1->f0x1c_32 = 0;
        } else {
            a1->f0x1c_32 = 0;
        }
        a1->vt->vf5__purecall(a1, v4, v3);
        return;
    continue_140094cc5:
        v4 = v4 + 1;
        v3 = v3 + 20;
        if (((uint64_t)v1 << 2) + ((uint64_t)v1 << 4) == v3) {
            a1->f0x1c_32 = 0;
            a1->vt->vf5__purecall(a1, v4, v3);
            return;
        }
    }
    return;
}
