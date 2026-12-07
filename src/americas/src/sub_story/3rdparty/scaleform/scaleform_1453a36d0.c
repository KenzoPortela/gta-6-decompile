#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a36d0.h"

void *sub_1453a36d0(struct s_1453a36d0_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v4, *v5, *v9, *v11, *v14, *v15, *v16, *v20, *v21, *v23, *v25, *v28;
    int64_t v2, v6;
    uint64_t v7, v8, v10, v12, v13, v17, v18, v19, v22, v24, v26, v27;

    v1 = (void *)a1->f0x18_64;
    v2 = (a2 + 7) & 0xfffffffffffffff8;
    if (v1 == NULL) {
        v3 = (void *)a1->f0x0_64;
        v4 = (void *)VCALL(v3, 10)(v3, 1536, 0);
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x18_64 = (uint64_t)v4;
        memset(v4, 0, 1536);
        a1->f0x20_64 = 64;
        v5 = (void *)a1->f0x18_64;
        v6 = 64;
    } else {
        v7 = *(uint64_u *)(v1 + 16);
        if ((int64_t)(*(uint64_u *)(v1 + 8) - v7) < v2) {
            v8 = *(uint64_u *)v1;
            if (v7 != v8) goto L_b12;
            if (v7 != 0) {
                v9 = (void *)a1->f0x0_64;
                VCALL(v9, 12)(v9, v8, v8);
            }
            v10 = a1->f0x8_64;
            v11 = (void *)a1->f0x0_64;
            v12 = v2 + v10 - 1;
            v13 = v12 - v12 % v10;
            v7 = VCALL(v11, 10)(v11, v13, 0, v10);
            v1 = (void *)a1->f0x18_64;
            *(uint64_u *)v1 = v7;
            *(uint64_u *)(v1 + 8) = v13 + v7;
        }
        *(uint64_u *)(v1 + 16) = v7 + v2;
        if (v7 != 0) {
            return (void *)v7;
        }
    L_b12:
        v5 = v1 + 24;
        a1->f0x18_64 = (uint64_t)v5;
        v6 = a1->f0x20_64;
    }
    v14 = v5 - a1->f0x10_64;
    if (__builtin_expect(!!(((int64_t)v14 >> 3) * -6148914691236517205 >= v6), 0)) {
        v15 = (void *)a1->f0x0_64;
        v16 = (void *)VCALL(v15, 10)(v15, (v6 << 4) + (v6 << 5), 0);
        v17 = a1->f0x20_64;
        memcpy(v16, a1->f0x10_64, (v17 << 3) + (v17 << 4));
        v18 = a1->f0x20_64;
        v19 = (v18 << 3) + (v18 << 4);
        memset(v16 + v19, 0, v19);
        v20 = (void *)a1->f0x0_64;
        VCALL(v20, 12)(v20, a1->f0x10_64);
        a1->f0x10_64 = (uint64_t)v16;
        a1->f0x20_64 = a1->f0x20_64 << 1;
        v5 = v14 + (uint64_t)v16;
        a1->f0x18_64 = (uint64_t)v5;
    }
    v21 = v5 + 16;
    v7 = *(uint64_u *)v21;
    if ((int64_t)(*(uint64_u *)(v5 + 8) - v7) < v2) {
        v22 = *(uint64_u *)v5;
        if (v7 != v22) {
            return NULL;
        }
        if (v7 != 0) {
            v23 = (void *)a1->f0x0_64;
            VCALL(v23, 12)(v23, v22);
        }
        v24 = a1->f0x8_64;
        v25 = (void *)a1->f0x0_64;
        v26 = v2 + v24 - 1;
        v27 = v26 - v26 % v24;
        v7 = VCALL(v25, 10)(v25, v27, 0, v24);
        v28 = (void *)a1->f0x18_64;
        *(uint64_u *)v28 = v7;
        *(uint64_u *)(v28 + 8) = v27 + v7;
        v21 = v28 + 16;
    }
    *(uint64_u *)v21 = v2 + v7;
    return (void *)v7;
}
