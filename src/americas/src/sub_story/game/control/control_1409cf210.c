#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409cf210.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cb1c0.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void sub_1409cf210(struct s_1409cf210_0 *a1, void *a2, uint64_t a3)
{
    int64_t v1, v5, v6, v11, v16, v17, v27, v32, v38;
    void *v2, *v3, *v8, *v9, *v12, *v18, *v19, *v21, *v22, *v23, *v24, *v34, *v35, *v36, *v37, *v40, *v41,
        *v42;
    struct s_1409cf210_0 *v4, *v43, *v44, *v46, *v47;
    int64_t v7, v10, v14, v15, v20, v26, v28, v29, v30, v31, v33, v39;
    uint32_t v13, v25, v45;
    uint8_t local_58[20];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1425cb1c0(local_58, a1, a2);
                v3 = *(ptr_u *)local_58;
                v4 = *(ptr_u *)&local_58[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_1409cf210(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_1409cf210(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        v8 = (void *)a1 + v6 * 24;
        v7 = v6 >> 1;
        v9 = (void *)a1 + ((v7 + (v6 & 0xfffffffffffffffe)) << 3);
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = (void *)a1 + v11 * 24;
            v13 = *(uint32_u *)v12;
            *(uint32_u *)&local_58[16] = *(uint32_u *)(v12 + 20);
            *(uint128_t *)local_58 = *(uint128_u *)(v12 + 4);
            if (v10 > v7) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    if (*(uint32_u *)((void *)a1 + v17 * 24) >= *(uint32_u *)((void *)a1 + v14 * 24)) {
                        v14 = v17;
                    }
                    v18 = (void *)a1 + v14 * 24;
                    v19 = (void *)a1 + v15 * 24;
                    *(uint64_u *)(v19 + 16) = *(uint64_u *)(v18 + 16);
                    *(uint128_u *)v19 = *(uint128_u *)v18;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                *(uint64_u *)(v9 + 16) = *(uint64_u *)(v8 + 16);
                *(uint128_u *)v9 = *(uint128_u *)v8;
                v14 = v6;
            }
            if (__builtin_expect(!!(v14 >= v10), 0)) {
                for (;;) {
                    v20 = (v14 - 1) >> 1;
                    v21 = (void *)a1 + v20 * 24;
                    if (*(uint32_u *)v21 >= v13) break;
                    v22 = (void *)a1 + v14 * 24;
                    *(uint64_u *)(v22 + 16) = *(uint64_u *)(v21 + 16);
                    *(uint128_u *)v22 = *(uint128_u *)v21;
                    if (v20 < v10) {
                        v14 = v20;
                        goto continue_b28;
                    }
                    v14 = v20;
                }
            }
        continue_b28:
            v23 = (void *)a1 + v14 * 24;
            *(uint32_u *)v23 = v13;
            *(uint128_u *)(v23 + 4) = *(uint128_t *)local_58;
            *(uint32_u *)(v23 + 20) = *(uint32_u *)&local_58[16];
            if (__builtin_expect(!!(v10 > 1), 1)) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
            return;
        }
        do {
            v24 = a2 - 24;
            v25 = *(uint32_u *)v24;
            *(uint32_u *)&local_58[16] = *(uint32_u *)(a2 - 4);
            *(uint128_t *)local_58 = *(uint128_u *)(a2 - 20);
            *(uint128_u *)v24 = *(uint128_u *)a1;
            *(uint64_u *)(a2 - 8) = a1->f0x10_64;
            v26 = (uint64_t)v24 - (uint64_t)a1;
            v27 = (v26 >> 3) * -6148914691236517205;
            v28 = v27 - 1;
            v29 = v28 >> 1;
            if (__builtin_expect(!!(v29 < 1), 0)) {
                v30 = 0;
            } else {
                v31 = 0;
                do {
                    v32 = v31 << 1;
                    v33 = v32 + 2;
                    v30 = v32 + 1;
                    if (*(uint32_u *)((void *)a1 + v33 * 24) >= *(uint32_u *)((void *)a1 + v30 * 24)) {
                        v30 = v33;
                    }
                    v34 = (void *)a1 + v30 * 24;
                    v35 = (void *)a1 + v31 * 24;
                    *(uint64_u *)(v35 + 16) = *(uint64_u *)(v34 + 16);
                    *(uint128_u *)v35 = *(uint128_u *)v34;
                    v31 = v30;
                } while (v31 < v29);
            }
            if (((uint8_t)v27 & 1) == 0 && v30 == v29) {
                v36 = (void *)a1 + v28 * 24;
                v37 = (void *)a1 + v29 * 24;
                *(uint64_u *)(v37 + 16) = *(uint64_u *)(v36 + 16);
                *(uint128_u *)v37 = *(uint128_u *)v36;
                v30 = v28;
            }
            if (v30 < 1) goto continue_b45;
            for (;;) {
                v38 = v30 - 1;
                v39 = v38 >> 1;
                v40 = (void *)a1 + ((v39 + (v38 & 0xfffffffffffffffe)) << 3);
                if (*(uint32_u *)v40 >= v25) break;
                v41 = (void *)a1 + v30 * 24;
                *(uint64_u *)(v41 + 16) = *(uint64_u *)(v40 + 16);
                *(uint128_u *)v41 = *(uint128_u *)v40;
                if (v38 <= 1) {
                    v30 = 0;
                    break;
                }
                v30 = v39;
            }
        continue_b45:
            v42 = (void *)a1 + v30 * 24;
            *(uint32_u *)v42 = v25;
            *(uint128_u *)(v42 + 4) = *(uint128_t *)local_58;
            *(uint32_u *)(v42 + 20) = *(uint32_u *)&local_58[16];
            a2 = v24;
        } while (v26 > 24);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    v43 = a1;
    v44 = (void *)a1 + 24;
    for (;;) {
        v45 = v43->f0x18_32;
        *(uint32_u *)&local_58[16] = v43->f0x2c_32;
        *(uint128_t *)local_58 = *(uint128_u *)((void *)v43 + 28);
        if (__builtin_expect(!!(v45 < a1->f0x0_32), 0)) {
            sub_145744e50(a1, v44, (void *)v43 + 48);
            v46 = a1;
        } else if (v45 >= *(uint32_u *)((void *)v44 - 24)) {
            v46 = v44;
        } else {
            v47 = v44;
            for (;;) {
                v46 = (void *)v47 - 24;
                v47->f0x10_64 = *(uint64_u *)((void *)v47 - 8);
                *(uint128_u *)v47 = *(uint128_u *)v46;
                if (v45 < *(uint32_u *)((void *)v47 - 48)) {
                    v47 = v46;
                } else {
                    break;
                }
            }
        }
        v46->f0x0_32 = v45;
        *(uint128_u *)((void *)v46 + 4) = *(uint128_t *)local_58;
        v46->f0x14_32 = *(uint32_u *)&local_58[16];
        if ((void *)&v44->f0x18_32 != a2) {
            v43 = v44;
            v44 = (void *)v44 + 24;
        } else {
            break;
        }
    }
    return;
}
