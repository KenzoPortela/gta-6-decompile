#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402c0c30.h"

int32_t sub_1402c0c30(struct s_1402c0c30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v16, v17, v18, v19, v21, v22, v23, v24,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v44;
    bool v11, v25, v39;
    uint64_t v13, v15, v20, v26, v27, v40, v45;

    if (a1->f0x40_32 != 0) {
        if (a1->f0x44_32 != a1->f0x48_32) {
            v1 = a1->f0x48_32;
            v2 = a1->f0x44_32;
            if (a1->f0x44_32 != a1->f0x48_32) {
                v3 = v1 - v2;
                v4 = v3 < 16 ? v3 : 16;
                do {
                    v5 = a1->f0x40_32;
                    v6 = v5 - 1;
                    for (;;) {
                        v7 = a1->f0x44_32;
                        v8 = v7 + 1;
                        v9 = *(uint32_u *)(a1->f0x50_64 + ((uint64_t)(v7 & v6) << 2));
                        if (v9 != v8) goto continue_1402c0e71;
                        v10 = a1->f0x44_32;
                        v11 = v7 == v10;
                        a1->f0x44_32 = v11 ? v8 : v10;
                        if (v7 != v10) goto continue_1402c0e71;
                        v12 = v4 - 1;
                        v13 = (uint64_t)((uint32_t)(v11 ? (uint64_t)v7 : (uint64_t)v10) & v6) << 2;
                        v14 = *(uint32_u *)(a1->f0x58_64 + v13);
                        *(uint32_u *)(a1->f0x50_64 + v13) = v7 + v5;
                        if (v4 == 0) goto break_1402c0d55;
                        v15 = a1->f0x8_64 + (uint64_t)v14 * 20;
                        v16 = *(uint32_u *)(v15 + 12) - *(uint32_u *)(v15 + 8);
                        if (v16 >= a2) {
                            if (v16 * a1->f0x60_32 / 100 <= a2) {
                                *(uint32_u *)(v15 + 4) = 1;
                                *(uint16_u *)(v15 + 16) = 0;
                                return v14;
                            }
                        }
                        v17 = a1->f0x40_32;
                        if (a1->f0x48_32 - a1->f0x44_32 >= v17) {
                            v4 = v12;
                            break;
                        }
                        v18 = v17;
                        do {
                            v19 = v18 - 1;
                            v20 = a1->f0x48_32;
                            for (;;) {
                                v21 = *(uint32_u *)(a1->f0x50_64 + ((uint64_t)((uint32_t)v20 & v19) << 2));
                                if (v21 != (uint32_t)v20) {
                                    v22 = a1->f0x48_32;
                                    if (v21 < (uint32_t)v20) break;
                                    v20 = v22;
                                } else {
                                    v23 = v20 + 1;
                                    v24 = a1->f0x48_32;
                                    v25 = (uint32_t)v20 == v24;
                                    a1->f0x48_32 = v25 ? v23 : v24;
                                    v26 = v25 ? v20 : (uint64_t)v24;
                                    if ((uint32_t)v20 == v24) {
                                        v27 = (uint64_t)((uint32_t)v26 & v19) << 2;
                                        *(uint32_u *)(a1->f0x58_64 + v27) = v14;
                                        *(uint32_u *)(a1->f0x50_64 + v27) = v23;
                                        v4 = v12;
                                        goto break_b15;
                                    }
                                    v20 = v26;
                                }
                            }
                            v28 = a1->f0x40_32;
                            v18 = v28;
                        } while (v22 - a1->f0x44_32 < v18);
                        v4 = v12;
                        break;
                    continue_1402c0e71:
                        if (v8 > v9) break;
                    }
                break_b15:;
                } while (a1->f0x44_32 != a1->f0x48_32);
            }
        }
    }
    do {
    break_1402c0d55:
        v29 = a1->f0x38_32;
        if (__builtin_expect(!!(v29 < a2), 0)) {
            a1->f0x3c_8 = 1;
            return 0xffffffff;
        }
        v30 = a1->f0x38_32;
        a1->f0x38_32 = v29 == v30 ? v29 - a2 : v30;
    } while (v29 != v30);
    v31 = a1->f0x4_32;
    v32 = v31 - v29;
    while (a1->f0x14_32 != a1->f0x18_32) {
        v33 = a1->f0x10_32;
        v34 = v33 - 1;
        do {
            v35 = a1->f0x14_32;
            v36 = v35 + 1;
            v37 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)(v35 & v34) << 2));
            if (v37 != v36) continue;
            v38 = a1->f0x14_32;
            v39 = v35 == v38;
            a1->f0x14_32 = v39 ? v36 : v38;
            if (v35 != v38) continue;
            v40 = (uint64_t)((uint32_t)(v39 ? (uint64_t)v35 : (uint64_t)v38) & v34) << 2;
            v41 = *(uint32_u *)(a1->f0x28_64 + v40);
            *(uint32_u *)(a1->f0x20_64 + v40) = v35 + v33;
            v42 = v41 & 0xffffff;
            v43 = (v41 >> 24) + 1;
            v44 = ((uint8_t)v43 != 0 ? v43 << 24 : 0x1000000) | v42;
            if (v44 == 0) goto break_1402c0e5f;
            v45 = a1->f0x8_64 + (uint64_t)v42 * 20;
            *(uint32_u *)(v45 + 4) = 1;
            *(uint32_u *)v45 = v44;
            *(uint32_u *)(v45 + 8) = v32;
            *(uint32_u *)(v45 + 12) = a2 + v32;
            *(uint16_u *)(v45 + 16) = 0;
            if (a1->f0x38_32 >= a1->f0x64_32) {
                return v42;
            }
            a1->f0x3c_8 = 1;
            return v42;
        } while (v36 <= v37);
    }
break_1402c0e5f:
    a1->f0x3c_8 = 1;
    a1->f0x38_32 = a1->f0x38_32 + a2;
    return 0xffffffff;
}
