#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145577020.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145577020(void *a1, void *a2)
{
    int32_t v1, v12, v13, v17, v23, v25, v31, v36, v38, v44;
    void *v2, *v3, *v8, *v10, *v11, *v20, *v22, *v24, *v29, *v30, *v33, *v35, *v37, *v42, *v43;
    uint64_t v4, v5, v6, v7, v9, v14, v15, v18, v19, v21, v26, v27, v28, v32, v34, v39, v40, v41, v45,
        v46;
    bool v16;

    v1 = *(uint32_u *)&g_1484ce838;
    v2 = *(ptr_u *)&g_1484ce830;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = (void *)sub_144d9c140(8, 256);
        *(ptr_u *)&g_1484ce830 = v3;
        if (v3 != NULL) {
            *(v256_u *)(v3 + 224) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 192) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v3 = v256(0, 0, 0, 0);
        }
        *(uint64_u *)&g_1484ce838 = 32;
        if (v2 == NULL) {
            v4 = 32;
            v2 = v3;
        } else {
            sub_144d9c130(v2);
            v4 = *(uint32_u *)&g_1484ce838;
            v2 = *(ptr_u *)&g_1484ce830;
        }
    } else {
        v4 = v1;
    }
    v5 = *(uint64_u *)a1;
    v6 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = v2 + ((uint64_t)((uint32_t)(v4 - 1) & ((uint32_t)(v7 >> 33) ^ (uint32_t)v7)) << 3);
    v9 = *(uint64_u *)v8;
    if (v9 == v5) {
        *(ptr_u *)a2 = v8;
        return;
    }
    do {
        v10 = v2 + ((uint64_t)(uint32_t)v4 << 3);
        for (;;) {
            if (v9 == 0) break;
            v11 = v8 + 8;
            v8 = v11 == v10 ? v2 : v11;
            v9 = *(uint64_u *)v8;
            if (v9 == v5) {
                *(ptr_u *)a2 = v8;
                return;
            }
        }
        v12 = *(uint32_u *)&g_1484ce83c;
        v13 = v12 + 1;
        if (v13 * 100 <= (uint32_t)v4 * 75) {
            *(uint32_u *)&g_1484ce83c = v13;
            *(uint64_u *)v8 = v5;
            *(ptr_u *)a2 = v8;
            return;
        }
        v14 = v4 << 1;
        v15 = (uint32_t)v14;
        v16 = (uint32_t)v4 == 0;
        if (__builtin_expect(!!(v16 || (uint32_t)(v14 - 32) > 0xffffffe0), 0)) {
            if (__builtin_expect(!!(v16), 0)) {
                v15 = 0;
                goto continue_b48;
            }
            v17 = (uint32_t)v14 - 1 < 31 ? 32 : (uint32_t)v14;
            if (v17 == 0) {
                v15 = v17;
                *(uint128_u *)&g_1484ce830 = 0;
                v18 = 0;
            } else {
                v19 = (uint64_t)v17 << 3;
                v18 = sub_144d9c140(8, v19);
                v20 = (void *)(v18 + v19);
                *(uint64_u *)&g_1484ce830 = v18;
                v21 = 0;
                do {
                    v22 = (void *)(v18 + v21);
                    if (v22 != NULL) {
                        *(uint64_u *)v22 = 0;
                    }
                    v21 = v21 + 8;
                } while (v19 != v21);
                *(uint32_u *)&g_1484ce83c = 0;
                *(uint32_u *)&g_1484ce838 = v17;
                if (v12 == 0) {
                    v15 = v17;
                } else {
                    v23 = v17 - 1;
                    v24 = v2;
                    v25 = 0;
                    do {
                        v26 = *(uint64_u *)v24;
                        if (v26 == 0) goto continue_b41;
                        v27 = ((v26 >> 33) ^ v26) * 0xff51afd7ed558ccd;
                        v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
                        v29 = (void *)(v18 + ((uint64_t)(((uint32_t)(v28 >> 33) ^ (uint32_t)v28) & v23) << 3));
                        if (__builtin_expect(!!(*(uint64_u *)v29 != 0), 0)) {
                            for (;;) {
                                v30 = v29 + 8;
                                v29 = (void *)(v30 == v20 ? v18 : (uint64_t)v30);
                                if (*(uint64_u *)v29 == 0) break;
                            }
                        }
                        v31 = v25 + 1;
                        *(uint64_u *)v29 = v26;
                        *(uint32_u *)&g_1484ce83c = v31;
                        v25 = v31;
                    continue_b41:
                        v24 = v24 + 8;
                    } while (v24 != v10);
                    v15 = v17;
                }
            }
        } else if ((uint32_t)v14 == 0) {
            *(uint128_u *)&g_1484ce830 = 0;
            v18 = 0;
        } else {
            v32 = v15 << 3;
            v18 = sub_144d9c140(8, v32);
            v33 = (void *)(v18 + v32);
            *(uint64_u *)&g_1484ce830 = v18;
            v34 = 0;
            do {
                v35 = (void *)(v18 + v34);
                if (v35 != NULL) {
                    *(uint64_u *)v35 = 0;
                }
                v34 = v34 + 8;
            } while (v32 != v34);
            *(uint32_u *)&g_1484ce83c = 0;
            *(uint32_u *)&g_1484ce838 = v14;
            if (__builtin_expect(!!(v12 != 0), 1)) {
                v36 = (uint32_t)v14 - 1;
                v37 = v2;
                v38 = 0;
                do {
                    v39 = *(uint64_u *)v37;
                    if (v39 == 0) goto continue_b22;
                    v40 = ((v39 >> 33) ^ v39) * 0xff51afd7ed558ccd;
                    v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
                    v42 = (void *)(v18 + ((uint64_t)(((uint32_t)(v41 >> 33) ^ (uint32_t)v41) & v36) << 3));
                    if (__builtin_expect(!!(*(uint64_u *)v42 != 0), 0)) {
                        for (;;) {
                            v43 = v42 + 8;
                            v42 = (void *)(v43 == v33 ? v18 : (uint64_t)v43);
                            if (*(uint64_u *)v42 == 0) break;
                        }
                    }
                    v44 = v38 + 1;
                    *(uint64_u *)v42 = v39;
                    *(uint32_u *)&g_1484ce83c = v44;
                    v38 = v44;
                continue_b22:
                    v37 = v37 + 8;
                } while (v37 != v10);
            }
        }
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v2 = (void *)v18;
        } else {
            sub_144d9c130(v2);
            v2 = *(ptr_u *)&g_1484ce830;
            v15 = *(uint32_u *)&g_1484ce838;
        }
    continue_b48:
        v5 = *(uint64_u *)a1;
        v45 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
        v46 = ((v45 >> 33) ^ v45) * 0xc4ceb9fe1a85ec53;
        v8 = v2 + ((uint64_t)((uint32_t)(v15 - 1) & ((uint32_t)(v46 >> 33) ^ (uint32_t)v46)) << 3);
        v9 = *(uint64_u *)v8;
        v4 = (uint32_t)v15;
    } while (v9 != v5);
    *(ptr_u *)a2 = v8;
    return;
}
