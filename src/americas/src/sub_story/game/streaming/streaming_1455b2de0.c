#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416200d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"

void sub_1455b2de0(struct s_1455b2de0_0 *a1, struct s_1455b2de0_1 *a2)
{
    uint32_t v1, v4, v5, v7, v12, v16, v20, v24;
    void *v2, *v3, *v6, *v8, *v11, *v15, *v19, *v23, *v27;
    struct s_1455b2de0_35 *v9;
    int32_t v10, v14, v18, v22, v26;
    struct s_1455b2de0_36 *v13;
    struct s_1455b2de0_32 *v17;
    struct s_1455b2de0_33 *v21;
    struct s_1455b2de0_34 *v25;

    v1 = a1->f0xc8_32;
    if (__builtin_expect(!!(v1 > 7), 0)) {
        return;
    }
    v2 = (void *)a1 + (uint64_t)v1 * 24;
    v3 = v2 + 16;
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!(v4 - 2049 > 0xfffffffc), 0)) {
        v5 = v1 + 1;
        a1->f0xc8_32 = v5;
        if (v1 == 7) {
            return;
        }
        v6 = (void *)a1 + (uint64_t)v5 * 24;
        *(uint32_u *)v6 = *(uint32_u *)v6 + 3;
        v3 = v6 + 16;
        v7 = *(uint32_u *)v3;
        if (__builtin_expect(!!(v7 - 2049 > 0xfffffffc), 1)) {
            return;
        }
        if (v7 > 2047) {
            return;
        }
        v8 = v6 + 8;
        v9 = *(ptr_u *)v8;
        v10 = v9->f0x6000_32;
        v11 = (void *)v9 + (int64_t)v10 * 12;
        v9->f0x6000_32 = v10 + 1;
        *(uint32_u *)(v11 + 8) = a2->f0x8_32;
        *(uint64_u *)v11 = a2->f0x0_64;
        v12 = *(uint32_u *)v3 + 1;
        *(uint32_u *)v3 = v12;
        if (v12 > 2047) {
            return;
        }
        v13 = *(ptr_u *)v8;
        v14 = v13->f0x6000_32;
        v13->f0x6000_32 = v14 + 1;
        v15 = (void *)v13 + (int64_t)v14 * 12;
        *(uint32_u *)(v15 + 8) = a2->f0x14_32;
        v16 = *(uint32_u *)v3 + 1;
        *(uint64_u *)v15 = a2->f0xc_64;
        *(uint32_u *)v3 = v16;
        if (v16 >= 2048) {
            return;
        }
    } else {
        *(uint32_u *)v2 = *(uint32_u *)v2 + 3;
        if (v4 > 2047) {
            return;
        }
        v8 = v2 + 8;
        v17 = *(ptr_u *)v8;
        v18 = v17->f0x6000_32;
        v19 = (void *)v17 + (int64_t)v18 * 12;
        v17->f0x6000_32 = v18 + 1;
        *(uint32_u *)(v19 + 8) = a2->f0x8_32;
        *(uint64_u *)v19 = a2->f0x0_64;
        v20 = *(uint32_u *)v3 + 1;
        *(uint32_u *)v3 = v20;
        if (v20 > 2047) {
            return;
        }
        v21 = *(ptr_u *)v8;
        v22 = v21->f0x6000_32;
        v21->f0x6000_32 = v22 + 1;
        v23 = (void *)v21 + (int64_t)v22 * 12;
        *(uint32_u *)(v23 + 8) = a2->f0x14_32;
        *(uint64_u *)v23 = a2->f0xc_64;
        v24 = *(uint32_u *)v3 + 1;
        *(uint32_u *)v3 = v24;
        if (v24 > 2047) {
            return;
        }
    }
    v25 = *(ptr_u *)v8;
    v26 = v25->f0x6000_32;
    v25->f0x6000_32 = v26 + 1;
    v27 = (void *)v25 + (int64_t)v26 * 12;
    *(uint32_u *)(v27 + 8) = a2->f0x20_32;
    *(uint64_u *)v27 = a2->f0x18_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    return;
}
