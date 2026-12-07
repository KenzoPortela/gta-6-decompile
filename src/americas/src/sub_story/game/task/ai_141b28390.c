#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141b28390.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"

uint64_t sub_141b28390(void *a1, void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v4, *v12, *v22, *v27, *v30, *v32;
    uint64_t v5, v8, v17, v24;
    int64_t v6, v7, v10, v11, v14, v16, v18, v19, v20, v21, v25;
    struct s_141b28390_33 *v9;
    uint32_t v13, v23, v29;
    struct s_141b28390_36 *v15;
    struct s_141b28390_40 *v26;
    struct s_141b28390_32 *v28, *v31;
    uint8_t local_48[16];

    v1 = a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142cb29d0(local_48, a1, a2);
                v3 = *(ptr_u *)local_48;
                v4 = *(ptr_u *)&local_48[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_141b28390(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141b28390(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) goto L_b1;
            } while (a3 != 0);
        }
        v5 = ((uint64_t)v1 >> 3) - 1;
        v6 = v5 >> 1;
        v7 = (uint64_t)v1 >> 4;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(ptr_u *)(a1 + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = a1 + (v11 << 4);
                    if (*(uint32_u *)(*(uint64_u *)(v12 + 16) + 44) > *(uint32_u *)(*(uint64_u *)(v12 + 8) + 44)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v11 << 3)) = *(uint64_u *)(a1 + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)(uint64_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + ((uint64_t)v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (v10 >= v7) {
                v13 = v9->f0x2c_32;
                for (;;) {
                    v14 = (v10 - 1) >> 1;
                    v15 = *(ptr_u *)(a1 + (v14 << 3));
                    if (v15->f0x2c_32 <= v13) break;
                    *(ptr_u *)(a1 + (v10 << 3)) = v15;
                    if (v14 < v7) {
                        v10 = v14;
                        goto continue_b31;
                    }
                    v10 = v14;
                }
            }
        continue_b31:
            *(ptr_u *)(a1 + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        v1 = a2 - (uint64_t)a1;
        if ((int64_t)v1 < 9) {
            return (uint64_t)v1;
        }
        do {
            a2 = a2 - 8;
            v1 = *(ptr_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 3;
            v18 = v17 - 1;
            v19 = v18 >> 1;
            if (v19 < 1) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = a1 + (v21 << 4);
                    if (*(uint32_u *)(*(uint64_u *)(v22 + 16) + 44) > *(uint32_u *)(*(uint64_u *)(v22 + 8) + 44)) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v21 << 3)) = *(uint64_u *)(a1 + (v20 << 3));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                *(uint64_u *)(a1 + (v19 << 3)) = *(uint64_u *)(a1 + (v17 << 3) - 8);
                v20 = v18;
            }
            if (v20 < 1) goto continue_b52;
            v23 = *(uint32_u *)(v1 + 44);
            for (;;) {
                v24 = v20 - 1;
                v25 = v24 >> 1;
                v26 = *(ptr_u *)(a1 + (v25 << 3));
                if (v26->f0x2c_32 <= v23) break;
                *(ptr_u *)(a1 + (v20 << 3)) = v26;
                if (v24 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v25;
            }
        continue_b52:
            *(ptr_u *)(a1 + (v20 << 3)) = v1;
        } while (v16 > 8);
        return (uint64_t)v1;
    }
L_b1:
    if (a1 == a2) {
        return (uint64_t)v1;
    }
    v1 = a1 + 8;
    if (v1 == a2) {
        return (uint64_t)v1;
    }
    v27 = a1;
    for (;;) {
        v28 = *(ptr_u *)(v27 + 8);
        v29 = v28->f0x2c_32;
        if (v29 > *(uint32_u *)(*(uint64_u *)a1 + 44)) {
            sub_140301860(a1, v1, v27 + 16);
            v30 = a1;
        } else {
            v31 = *(ptr_u *)(v1 - 8);
            v30 = v1;
            while (v29 > v31->f0x2c_32) {
                *(ptr_u *)v30 = v31;
                v31 = *(ptr_u *)(v30 - 16);
                v30 = v30 - 8;
            }
        }
        v32 = v1 + 8;
        *(ptr_u *)v30 = v28;
        if (v32 == a2) {
            return (uint64_t)v32;
        }
        v27 = v1;
        v1 = v32;
    }
}
