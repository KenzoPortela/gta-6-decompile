#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402c0c30.h"

int32_t sub_1402c0c30(struct s_1402c0c30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v15, v17, v18, v19, v20, v22, v23, v24,
        v25, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v46, v47, v49;
    bool v11, v26, v41;
    uint64_t v14, v16, v21, v27, v28, v43, v48;

    if (a1->f0x40_32 != 0) {
        if (__builtin_expect(!!(a1->f0x44_32 != a1->f0x48_32), 1)) {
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
                        v10 = atomic_cas32((uint64_t)&a1->f0x44_32, v7, v8);
                        v11 = v7 == v10;
                        v12 = v11 ? (uint64_t)v7 : (uint64_t)v10;
                        if (v7 != v10) goto continue_1402c0e71;
                        v13 = v4 - 1;
                        v14 = (uint64_t)(v12 & v6) << 2;
                        v15 = *(uint32_u *)(a1->f0x58_64 + v14);
                        *(uint32_u *)(a1->f0x50_64 + v14) = v7 + v5;
                        if (v4 == 0) goto break_1402c0d55;
                        v16 = a1->f0x8_64 + (uint64_t)v15 * 20;
                        v17 = *(uint32_u *)(v16 + 12) - *(uint32_u *)(v16 + 8);
                        if (v17 >= a2) {
                            if (v17 * a1->f0x60_32 / 100 <= a2) {
                                *(uint32_u *)(v16 + 4) = 1;
                                *(uint16_u *)(v16 + 16) = 0;
                                return v15;
                            }
                        }
                        v18 = a1->f0x40_32;
                        if (__builtin_expect(!!(a1->f0x48_32 - a1->f0x44_32 >= v18), 0)) {
                            v4 = v13;
                            break;
                        }
                        v19 = v18;
                        do {
                            v20 = v19 - 1;
                            v21 = a1->f0x48_32;
                            for (;;) {
                                v22 = *(uint32_u *)(a1->f0x50_64 + ((uint64_t)((uint32_t)v21 & v20) << 2));
                                if (v22 != (uint32_t)v21) {
                                    v23 = a1->f0x48_32;
                                    if (v22 < (uint32_t)v21) break;
                                    v21 = v23;
                                } else {
                                    v24 = v21 + 1;
                                    v25 = atomic_cas32((uint64_t)&a1->f0x48_32, (uint32_t)v21, v24);
                                    v26 = (uint32_t)v21 == v25;
                                    v27 = v26 ? v21 : (uint64_t)v25;
                                    if ((uint32_t)v21 == v25) {
                                        v28 = (uint64_t)((uint32_t)v27 & v20) << 2;
                                        *(uint32_u *)(a1->f0x58_64 + v28) = v15;
                                        *(uint32_u *)(a1->f0x50_64 + v28) = v24;
                                        v4 = v13;
                                        goto break_b15;
                                    }
                                    v21 = v27;
                                }
                            }
                            v29 = a1->f0x40_32;
                            v19 = v29;
                        } while (v23 - a1->f0x44_32 < v19);
                        v4 = v13;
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
        v30 = a1->f0x38_32;
        v31 = v30 - a2;
        if (__builtin_expect(!!(v30 < a2), 0)) {
            a1->f0x3c_8 = 1;
            return 0xffffffff;
        }
        v32 = atomic_cas32((uint64_t)&a1->f0x38_32, v30, v31);
    } while (v30 != v32);
    v33 = a1->f0x4_32;
    v34 = v33 - v30;
    while (a1->f0x14_32 != a1->f0x18_32) {
        v35 = a1->f0x10_32;
        v36 = v35 - 1;
        do {
            v37 = a1->f0x14_32;
            v38 = v37 + 1;
            v39 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)(v37 & v36) << 2));
            if (v39 != v38) continue;
            v40 = atomic_cas32((uint64_t)&a1->f0x14_32, v37, v38);
            v41 = v37 == v40;
            v42 = v41 ? (uint64_t)v37 : (uint64_t)v40;
            if (v37 != v40) continue;
            v43 = (uint64_t)(v42 & v36) << 2;
            v44 = *(uint32_u *)(a1->f0x28_64 + v43);
            *(uint32_u *)(a1->f0x20_64 + v43) = v37 + v35;
            v46 = (v44 >> 24) + 1;
            v45 = v44 & 0xffffff;
            v47 = ((uint8_t)v46 != 0 ? v46 << 24 : 0x1000000) | v45;
            if (v47 == 0) goto break_1402c0e5f;
            v48 = a1->f0x8_64 + (uint64_t)v45 * 20;
            *(uint32_u *)(v48 + 4) = 1;
            *(uint32_u *)v48 = v47;
            *(uint32_u *)(v48 + 8) = v34;
            *(uint32_u *)(v48 + 12) = a2 + v34;
            *(uint16_u *)(v48 + 16) = 0;
            if (a1->f0x38_32 >= a1->f0x64_32) {
                return v45;
            }
            a1->f0x3c_8 = 1;
            return v45;
        } while (v38 <= v39);
    }
break_1402c0e5f:
    a1->f0x3c_8 = 1;
    v49 = atomic_add32((uint64_t)&a1->f0x38_32, a2);
    return 0xffffffff;
}
