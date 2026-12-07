#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140436470.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/camera/camera_14338b780.h"

void sub_140436470(struct s_140436470_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v9, v11, v16, v30, v35, v42;
    void *v2, *v3, *v12, *v17, *v19, *v22, *v24, *v25, *v26, *v36, *v38, *v39, *v41, *v44, *v46, *v47;
    struct s_140436470_0 *v4, *v48, *v49, *v51, *v52, *v54;
    int64_t v7, v10, v14, v15, v21, v29, v31, v32, v33, v34, v43;
    float v13, v27, v50;
    v256_t v18, v20, v23, v28, v37, v40, v45, v53;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_78[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1583), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_14338b780(local_78, a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_140436470(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_140436470(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1584) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        v8 = v6 * 48 + (uint64_t)a1;
        v7 = v6 >> 1;
        v9 = ((v7 + (v6 & 0xfffffffffffffffe)) << 4) + (uint64_t)a1;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = (void *)a1 + v11 * 48;
            *(v256_u *)local_78 = *(v256_u *)v12;
            v13 = *(float_u *)(v12 + 32);
            local_80 = *(uint32_u *)(v12 + 44);
            local_88 = *(uint64_u *)(v12 + 36);
            if (v10 > v7) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v14 = v16 + 1;
                    if (!(*(float_u *)((void *)a1 + v15 * 96 + 128) > *(float_u *)((void *)a1 + v14 * 48 + 32))) {
                        v14 = v16 + 2;
                    }
                    v17 = (void *)a1 + v14 * 48;
                    v18 = *(v256_u *)v17;
                    v19 = (void *)a1 + v15 * 48;
                    *(v256_u *)(v19 + 16) = *(v256_u *)(v17 + 16);
                    *(v256_u *)v19 = v18;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (__builtin_expect(!!(((uint8_t)v5 & 1) == 0 && v14 == v7), 1)) {
                v20 = *(v256_u *)v8;
                *(v256_u *)(v9 + 16) = *(v256_u *)(v8 + 16);
                *(v256_u *)v9 = v20;
                v14 = v6;
            }
            if (v14 >= v10) {
                for (;;) {
                    v21 = (v14 - 1) >> 1;
                    v22 = (void *)a1 + v21 * 48;
                    if (!(*(float_u *)(v22 + 32) > v13)) break;
                    v23 = *(v256_u *)v22;
                    v24 = (void *)a1 + v14 * 48;
                    *(v256_u *)(v24 + 16) = *(v256_u *)(v22 + 16);
                    *(v256_u *)v24 = v23;
                    if (v21 < v10) {
                        v14 = v21;
                        break;
                    }
                    v14 = v21;
                }
            }
            v25 = (void *)a1 + v14 * 48;
            *(v256_u *)v25 = *(v256_u *)local_78;
            *(float_u *)(v25 + 32) = v13;
            *(uint64_u *)(v25 + 36) = local_88;
            *(uint32_u *)(v25 + 44) = local_80;
            if (__builtin_expect(!!(v10 > 1), 0)) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 49) {
            return;
        }
        for (;;) {
            v26 = a2 - 48;
            *(v256_u *)local_78 = *(v256_u *)v26;
            v27 = *(float_u *)(a2 - 16);
            local_80 = *(uint32_u *)(a2 - 4);
            local_88 = *(uint64_u *)(a2 - 12);
            v28 = *(v256_u *)((void *)a1 + 16);
            *(v256_u *)v26 = *(v256_u *)a1;
            *(v256_u *)(a2 - 32) = v28;
            v29 = (uint64_t)v26 - (uint64_t)a1;
            v30 = (v29 >> 4) * -6148914691236517205;
            v31 = v30 - 1;
            v32 = v31 >> 1;
            if (v32 < 1) {
                v33 = 0;
            } else {
                v34 = 0;
                do {
                    v35 = v34 << 1;
                    v33 = v35 + 1;
                    if (!(*(float_u *)((void *)a1 + v34 * 96 + 128) > *(float_u *)((void *)a1 + v33 * 48 + 32))) {
                        v33 = v35 + 2;
                    }
                    v36 = (void *)a1 + v33 * 48;
                    v37 = *(v256_u *)v36;
                    v38 = (void *)a1 + v34 * 48;
                    *(v256_u *)(v38 + 16) = *(v256_u *)(v36 + 16);
                    *(v256_u *)v38 = v37;
                    v34 = v33;
                } while (v34 < v32);
            }
            if (((uint8_t)v30 & 1) == 0 && v33 == v32) {
                v39 = (void *)a1 + v31 * 48;
                v40 = *(v256_u *)v39;
                v41 = (void *)a1 + v32 * 48;
                *(v256_u *)(v41 + 16) = *(v256_u *)(v39 + 16);
                *(v256_u *)v41 = v40;
                v33 = v31;
            }
            if (v33 < 1) goto continue_b47;
            for (;;) {
                v42 = v33 - 1;
                v43 = v42 >> 1;
                v44 = (void *)a1 + ((v43 + (v42 & 0xfffffffffffffffe)) << 4);
                if (!(*(float_u *)(v44 + 32) > v27)) break;
                v45 = *(v256_u *)v44;
                v46 = (void *)a1 + v33 * 48;
                *(v256_u *)(v46 + 16) = *(v256_u *)(v44 + 16);
                *(v256_u *)v46 = v45;
                if (__builtin_expect(!!(v42 <= 1), 1)) {
                    v33 = 0;
                    break;
                }
                v33 = v43;
            }
        continue_b47:
            v47 = (void *)a1 + v33 * 48;
            *(v256_u *)v47 = *(v256_u *)local_78;
            *(float_u *)(v47 + 32) = v27;
            *(uint64_u *)(v47 + 36) = local_88;
            *(uint32_u *)(v47 + 44) = local_80;
            if (v29 <= 48) {
                return;
            }
            a2 = v26;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v48 = (void *)a1 + 48;
    if (v48 == a2) {
        return;
    }
    v49 = a1;
    do {
        *(v256_u *)local_78 = *(v256_u *)v48;
        v50 = v49->f0x50_f32;
        local_80 = v49->f0x5c_32;
        local_88 = v49->f0x54_64;
        if (!(v50 > a1->f0x20_f32)) {
            if (!(v50 > *(float_u *)((void *)v48 - 16))) {
                v51 = v48;
            } else {
                v52 = v48;
                for (;;) {
                    v51 = (void *)v52 - 48;
                    v53 = *(v256_u *)v51;
                    *(v256_u *)((void *)v52 + 16) = *(v256_u *)((void *)v52 - 32);
                    *(v256_u *)v52 = v53;
                    if (v50 > *(float_u *)((void *)v52 - 64)) {
                        v52 = v51;
                    } else {
                        break;
                    }
                }
            }
            *(v256_u *)v51 = *(v256_u *)local_78;
        } else {
            sub_140301860(a1, v48, (void *)v49 + 96);
            *(v256_u *)a1 = *(v256_u *)local_78;
            v51 = a1;
        }
        v51->f0x20_f32 = v50;
        v51->f0x24_64 = local_88;
        v51->f0x2c_32 = local_80;
        v54 = (void *)v48 + 48;
        v49 = v48;
        v48 = v54;
    } while (v48 != a2);
    return;
}
