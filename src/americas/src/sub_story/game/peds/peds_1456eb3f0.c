#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456eb3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_1456eb3f0(struct s_1456eb3f0_0 *a1, struct class_1462e6510 *a2, uint64_t a3)
{
    uint32_t v1, v3, v6, v7, v10, v17, v21, v25, v29, v31, v32;
    void *v2, *v5, *v15, *v16, *v19, *v20, *v23, *v24, *v27, *v28, *v33;
    uint64_t v4, v8, v9, v11, v12, v14, v18, v22, v26, v30;
    bool v13;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1 + 8;
        v3 = 0xffffffff;
        v4 = 0;
        v5 = (void *)a1 + 16;
        v6 = 0xffffffff;
        do {
            if (__builtin_expect(!!(v3 == -1), 1)) {
                v7 = *(uint32_u *)(v2 + ((v4 << 7) + (v4 << 3)) + 4);
                if (v7 == 0) {
                    v3 = 0xffffffff;
                } else {
                    v8 = (uint64_t)v7 << 3;
                    v9 = 0;
                    for (;;) {
                        if (__builtin_expect(!!(*(uint64_u *)(v5 + v9) == (uint64_t)a2), 0)) {
                            v3 = v4;
                            break;
                        }
                        v9 = v9 + 8;
                        if (v8 == v9) {
                            v3 = 0xffffffff;
                            break;
                        }
                    }
                }
            }
            if (v6 != -1) goto continue_b12;
            v10 = *(uint32_u *)(v2 + ((v4 << 7) + (v4 << 3)) + 4);
            if (__builtin_expect(!!(v10 == 0), 0)) {
                v6 = 0xffffffff;
                goto continue_b12;
            }
            v11 = (uint64_t)v10 << 3;
            v12 = 0;
            for (;;) {
                if (__builtin_expect(!!(*(uint64_u *)(v5 + v12) == a3), 0)) {
                    v6 = v4;
                    break;
                }
                v12 = v12 + 8;
                if (v11 == v12) {
                    v6 = 0xffffffff;
                    break;
                }
            }
        continue_b12:
            v4 = v4 + 1;
            v5 = v5 + 136;
        } while (v4 != v1);
        v13 = v3 != -1;
        if (__builtin_expect(!!(v13 || v6 != -1), 0)) {
            if ((v13 & (v6 == -1)) == 1) {
                v14 = v3;
                v15 = v2 + ((v14 << 7) + (v14 << 3));
                v16 = v15 + 4;
                v17 = *(uint32_u *)v16;
                if (v17 > 15) {
                    return;
                }
                *(uint32_u *)v16 = v17 + 1;
                *(uint64_u *)(v15 + ((uint64_t)v17 << 3) + 8) = a3;
                return;
            }
            if (((v6 != -1) & (v3 == -1)) == 1) {
                v18 = v6;
                v19 = v2 + ((v18 << 7) + (v18 << 3));
                v20 = v19 + 4;
                v21 = *(uint32_u *)v20;
                if (v21 > 15) {
                    return;
                }
                *(uint32_u *)v20 = v21 + 1;
                *(ptr_u *)(v19 + ((uint64_t)v21 << 3) + 8) = a2;
                return;
            }
            if (v3 == v6) {
                return;
            }
            v22 = v6;
            v23 = v2 + ((v22 << 7) + (v22 << 3));
            v24 = v23 + 4;
            v25 = *(uint32_u *)v24;
            if (v25 == 0) {
                *(uint32_u *)v24 = 0;
                return;
            }
            v26 = v3;
            v27 = v2 + ((v26 << 7) + (v26 << 3));
            v28 = v27 + 4;
            v29 = *(uint32_u *)v28;
            v30 = 0;
            v31 = v25;
            do {
                if (v29 <= 15) {
                    v32 = v29 + 1;
                    *(uint32_u *)v28 = v32;
                    *(uint64_u *)(v27 + ((uint64_t)v29 << 3) + 8) = *(uint64_u *)(v23 + (v30 << 3) + 8);
                    v31 = *(uint32_u *)v24;
                    v29 = v32;
                }
                v30 = v30 + 1;
            } while (v30 < v31);
            *(uint32_u *)v24 = 0;
            return;
        }
        if (v1 > 39) {
            return;
        }
    }
    a1->f0x4_32 = v1 + 1;
    v33 = (void *)a1 + (((uint64_t)v1 << 7) + ((uint64_t)v1 << 3));
    *(uint64_u *)(v33 + 8) = 0x200000010;
    *(ptr_u *)(v33 + 16) = a2;
    *(uint64_u *)(v33 + 24) = a3;
    return;
}
