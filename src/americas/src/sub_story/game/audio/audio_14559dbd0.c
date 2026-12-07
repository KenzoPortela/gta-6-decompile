#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14559dbd0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void sub_14559dbd0(void *a1, void *a2, uint64_t a3)
{
    int64_t v1, v5, v8, v25, v37;
    void *v2, *v3, *v4, *v11, *v30, *v42, *v43, *v49, *v50, *v54;
    int64_t v6, v7, v10, v17, v19, v24, v26, v27, v28, v29, v38;
    struct s_14559dbd0_33 *v9;
    struct s_14559dbd0_34 *v12;
    uint16_t v13, v15, v18, v21, v32, v34, v36, v40, v46, v47, v52;
    struct s_14559dbd0_35 *v14;
    bool v16, v22, v35, v41, v48, v53;
    struct s_14559dbd0_36 *v20;
    struct s_14559dbd0_37 *v23;
    struct s_14559dbd0_38 *v31;
    struct s_14559dbd0_39 *v33;
    struct s_14559dbd0_40 *v39;
    struct s_14559dbd0_32 *v44, *v45, *v51;
    uint8_t local_48[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1447b01d0(local_48, a1, a2);
                v3 = *(ptr_u *)local_48;
                v4 = *(ptr_u *)&local_48[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14559dbd0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14559dbd0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v7 = v1 >> 4;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(ptr_u *)(a1 + (v7 << 3) - 8);
            if (__builtin_expect(!!(v7 <= v6), 0)) {
                v10 = v8;
                do {
                    v11 = a1 + (v10 << 4);
                    v12 = *(ptr_u *)(v11 + 8);
                    v13 = v12->f0x6c_16;
                    v14 = *(ptr_u *)(v11 + 16);
                    v15 = v14->f0x6c_16;
                    if (v15 == v13) {
                        v16 = v14->f0x60_32 <= v12->f0x60_32;
                    } else {
                        v16 = v15 <= v13;
                    }
                    if (v16) {
                        v17 = (v10 << 1) + 2;
                    } else {
                        v17 = (v10 << 1) + 1;
                    }
                    *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)(a1 + (v17 << 3));
                    v10 = v17;
                } while (v10 < v6);
            } else {
                v17 = v8;
            }
            if (((uint8_t)v1 & 8) == 0 && v17 == v6) {
                *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v17 = v5;
            }
            if (__builtin_expect(!!(v17 >= v7), 0)) {
                v18 = v9->f0x6c_16;
                for (;;) {
                    v19 = (v17 - 1) >> 1;
                    v20 = *(ptr_u *)(a1 + (v19 << 3));
                    v21 = v20->f0x6c_16;
                    if (__builtin_expect(!!(v21 == v18), 0)) {
                        v22 = v20->f0x60_32 <= v9->f0x60_32;
                    } else {
                        v22 = v21 <= v18;
                    }
                    if (v22) break;
                    *(ptr_u *)(a1 + (v17 << 3)) = v20;
                    if (v19 < v7) {
                        v17 = v19;
                        goto continue_b30;
                    }
                    v17 = v19;
                }
            }
        continue_b30:
            *(ptr_u *)(a1 + (v17 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = a2 - 8;
            v23 = *(ptr_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v24 = (uint64_t)a2 - (uint64_t)a1;
            v25 = v24 >> 3;
            v26 = v25 - 1;
            v27 = v26 >> 1;
            if (v27 < 1) {
                v28 = 0;
            } else {
                v29 = 0;
                do {
                    v30 = a1 + (v29 << 4);
                    v31 = *(ptr_u *)(v30 + 8);
                    v32 = v31->f0x6c_16;
                    v33 = *(ptr_u *)(v30 + 16);
                    v34 = v33->f0x6c_16;
                    if (__builtin_expect(!!(v34 == v32), 0)) {
                        v35 = v33->f0x60_32 <= v31->f0x60_32;
                    } else {
                        v35 = v34 <= v32;
                    }
                    if (v35) {
                        v28 = (v29 << 1) + 2;
                    } else {
                        v28 = (v29 << 1) + 1;
                    }
                    *(uint64_u *)(a1 + (v29 << 3)) = *(uint64_u *)(a1 + (v28 << 3));
                    v29 = v28;
                } while (v29 < v27);
            }
            if (((uint8_t)v24 & 8) == 0 && v28 == v27) {
                *(uint64_u *)(a1 + (v27 << 3)) = *(uint64_u *)(a1 + (v25 << 3) - 8);
                v28 = v26;
            }
            if (v28 < 1) goto continue_b67;
            v36 = v23->f0x6c_16;
            for (;;) {
                v37 = v28 - 1;
                v38 = v37 >> 1;
                v39 = *(ptr_u *)(a1 + (v38 << 3));
                v40 = v39->f0x6c_16;
                if (__builtin_expect(!!(v40 == v36), 0)) {
                    v41 = v39->f0x60_32 <= v23->f0x60_32;
                } else {
                    v41 = v40 <= v36;
                }
                if (v41) break;
                *(ptr_u *)(a1 + (v28 << 3)) = v39;
                if (v37 <= 1) {
                    v28 = 0;
                    break;
                }
                v28 = v38;
            }
        continue_b67:
            *(ptr_u *)(a1 + (v28 << 3)) = v23;
            if (v24 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    v42 = a1 + 8;
    if (v42 == a2) {
        return;
    }
    v43 = a1;
    do {
        v44 = *(ptr_u *)a1;
        v45 = *(ptr_u *)(v43 + 8);
        v46 = v45->f0x6c_16;
        v47 = v44->f0x6c_16;
        if (v46 == v47) {
            v48 = v45->f0x60_32 <= v44->f0x60_32;
        } else {
            v48 = v46 <= v47;
        }
        if (v48) {
            v49 = v42;
            for (;;) {
                v50 = v49 - 8;
                v51 = *(ptr_u *)v50;
                v52 = v51->f0x6c_16;
                if (v46 == v52) {
                    v53 = v45->f0x60_32 <= v51->f0x60_32;
                } else {
                    v53 = v46 <= v52;
                }
                if (v53) break;
                *(ptr_u *)v49 = v51;
                v49 = v50;
            }
        } else {
            sub_145744e50(a1, v42, v43 + 16);
            v49 = a1;
        }
        v54 = v42 + 8;
        *(ptr_u *)v49 = v45;
        v43 = v42;
        v42 = v54;
    } while (v42 != a2);
    return;
}
