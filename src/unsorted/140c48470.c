#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c48470.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140c471f0.h"
#include "unsorted/140c475e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145072400.h"

int32_t sub_140c48470(struct s_140c48470_0 *a1, struct s_140c48470_1 *a2)
{
    uint32_t v1, v2, v4, v6, v11;
    uint64_t v3, v8, v13, v14, v15;
    void *v5, *v10, *v12, *v16;
    bool v7;
    v256_t v9, v17, v18;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x14_32;
    v2 = a1->f0x10_32;
    if (v1 == v2) {
        v3 = v1;
        v4 = v1;
    } else {
        v5 = (void *)a2 + 80;
        v3 = v1;
        for (;;) {
            v6 = a1->f0x14_32;
            v7 = (uint32_t)v3 == v6;
            a1->f0x14_32 = v7 ? (uint32_t)(v3 + 1) : v6;
            v3 = v7 ? (uint64_t)(uint32_t)v3 : (uint64_t)v6;
            if (v7) break;
            if ((uint32_t)v3 == v2) {
                v3 = v2;
                return (uint32_t)v3 != v2 ? (uint32_t)v3 : 0xffffffff;
            }
        }
        v8 = (uint64_t)a1 + 32 + (v3 << 8);
        *(ptr_u *)v8 = (void *)&g_14641a640;
        v9 = *(v256_u *)((void *)a2 + 32);
        *(v256_u *)(v8 + 16) = *(v256_u *)((void *)a2 + 16);
        *(v256_u *)(v8 + 32) = v9;
        v10 = (void *)(v8 + 64);
        *(uint128_t *)v10 = 0;
        v11 = a2->f0x44_32;
        if (v11 != 0) {
            v12 = (void *)a2->f0x48_64;
            local_48 = (uint64_t)v5;
            v13 = (uint64_t)v11 << 2;
            local_50 = (uint64_t)v10;
            v14 = sub_144d9c140(4, v13);
            *(uint64_u *)(v8 + 72) = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            *(uint32_u *)v10 = v11;
            v15 = 0;
            do {
                v16 = (void *)(v14 + v15);
                if (v16 != NULL) {
                    *(uint32_u *)v16 = *(uint32_u *)(v12 + v15);
                }
                v15 = v15 + 4;
            } while (v13 != v15);
            *(uint32_u *)(v8 + 68) = v11;
        }
        sub_145072400(v8 + 80, v5);
        *(uint32_u *)(v8 + 144) = a2->f0x90_32;
        v17 = *(v256_u *)((void *)a2 + 160);
        v18 = *(v256_u *)((void *)a2 + 192);
        *(v256_u *)(v8 + 213) = *(v256_u *)((void *)a2 + 213);
        *(v256_u *)(v8 + 192) = v18;
        *(v256_u *)(v8 + 160) = v17;
        v4 = a1->f0x10_32;
    }
    return (uint32_t)v3 != v4 ? (uint32_t)v3 : 0xffffffff;
}
