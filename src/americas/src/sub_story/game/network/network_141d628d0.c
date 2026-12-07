#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d628d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a67a0.h"

void sub_141d628d0(struct s_141d628d0_0 *a1)
{
    uint16_t v1, v2, v5;
    struct s_141d628d0_32 *v3;
    void *v4, *v7, *v12, *v14, *v15, *v20, *v26, *v32;
    uint64_t v6, v9, v10, v11, v17, v18, v19, v23, v24, v25, v29, v30, v31;
    uint32_t v8, v13, v16, v21, v22, v27, v28, v33;

    v1 = a1->f0x90_16;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141d628d0_32 *)a1->f0x88_64;
    v2 = a1->f0xc0_16;
    v4 = (void *)a1->f0xb8_64;
    v5 = a1->f0xa8_16;
    v6 = ((uint32_t)v1 << 6) + (uint64_t)v3;
    v7 = v4 + (uint64_t)v2 * 12;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        do {
            if (v2 == 0) goto continue_141d62a2a;
            v8 = v3->f0x14_32;
            v9 = v2;
            v10 = (uint64_t)v4;
            do {
                v11 = v9 >> 1;
                v12 = (void *)(v10 + ((v11 + (v9 & 0xfffffffffffffffe)) << 2));
                v13 = *(uint32_u *)v12;
                v9 = v13 >= v8 ? v11 : ~v11 + v9;
                v10 = v13 < v8 ? (uint64_t)v12 + 12 : v10;
            } while ((int64_t)v9 > 0);
            if (v10 != (uint64_t)v7 && *(uint32_u *)v10 == v8) {
                v3->f0x8_64 = v10 + 4;
            }
        continue_141d62a2a:
            v3 = (void *)v3 + 64;
        } while ((uint64_t)v3 != v6);
    } else {
        v14 = (void *)a1->f0xa0_64;
        v15 = v14 + (uint64_t)v5 * 12;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            for (;;) {
                v16 = v3->f0x18_32;
                v17 = v5;
                v18 = (uint64_t)v14;
                do {
                    v19 = v17 >> 1;
                    v20 = (void *)(v18 + ((v19 + (v17 & 0xfffffffffffffffe)) << 2));
                    v21 = *(uint32_u *)v20;
                    v17 = v21 >= v16 ? v19 : ~v19 + v17;
                    v18 = v21 < v16 ? (uint64_t)v20 + 12 : v18;
                } while ((int64_t)v17 > 0);
                if (v18 != (uint64_t)v15 && *(uint32_u *)v18 == v16) {
                    v3->f0x0_64 = v18 + 4;
                }
                v22 = v3->f0x14_32;
                v23 = v2;
                v24 = (uint64_t)v4;
                do {
                    v25 = v23 >> 1;
                    v26 = (void *)(v24 + ((v25 + (v23 & 0xfffffffffffffffe)) << 2));
                    v27 = *(uint32_u *)v26;
                    v23 = v27 >= v22 ? v25 : ~v25 + v23;
                    v24 = v27 < v22 ? (uint64_t)v26 + 12 : v24;
                } while ((int64_t)v23 > 0);
                if (v24 != (uint64_t)v7 && *(uint32_u *)v24 == v22) {
                    v3->f0x8_64 = v24 + 4;
                }
                v3 = (void *)v3 + 64;
                if ((uint64_t)v3 == v6) {
                    return;
                }
            }
        }
        do {
            v28 = v3->f0x18_32;
            v29 = v5;
            v30 = (uint64_t)v14;
            do {
                v31 = v29 >> 1;
                v32 = (void *)(v30 + ((v31 + (v29 & 0xfffffffffffffffe)) << 2));
                v33 = *(uint32_u *)v32;
                v29 = v33 >= v28 ? v31 : ~v31 + v29;
                v30 = v33 < v28 ? (uint64_t)v32 + 12 : v30;
            } while ((int64_t)v29 > 0);
            if (__builtin_expect(!!(v30 != (uint64_t)v15 && *(uint32_u *)v30 == v28), 0)) {
                v3->f0x0_64 = v30 + 4;
            }
            v3 = (void *)v3 + 64;
        } while ((uint64_t)v3 != v6);
    }
    return;
}
