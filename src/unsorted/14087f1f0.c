#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14087f1f0.h"
#include "unsorted/14006dc20.h"
#include "unsorted/14063af30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf600.h"

void sub_14087f1f0(uint32_t a1)
{
    sub_14087f200(a1); return;
}

void sub_14087f200(uint32_t a1)
{
    uint32_t v1, v2, v4, v8;
    uint64_t v3, v5, v10, v11, v16, v18;
    void *v6, *v7, *v12, *v13, *v14, *v15, *v17;
    struct s_144faf600_0 *v9;

    v1 = *(uint32_u *)&g_148d3b7d4;
    if (v1 == 0) {
        return;
    }
    v2 = a1 & 0x3fffff;
    v3 = 32;
    v4 = v1;
    v5 = 0;
    do {
        v6 = *(ptr_u *)&g_148d3b7d8;
        v7 = v6 + v3;
        v8 = *(uint32_u *)(v7 + 16) & 0x3fffff;
        if ((uint8_t)(v8 != 0x3fffff ? (uint32_t)((v2 == v8) & (v2 != 0x3fffff)) : (uint32_t)(v2 == 0x3fffff)) != 1) goto continue_b10;
        v9 = *(ptr_u *)(v7 - 24);
        if (v9 != NULL) {
            sub_144faf600(v9);
            v4 = *(uint32_u *)&g_148d3b7d4;
            v6 = *(ptr_u *)&g_148d3b7d8;
        }
        v10 = v4 - 1;
        if (v5 == v10) {
            v11 = v5;
        } else {
            v12 = v6 + v3;
            v13 = v6 + v10 * 56;
            *(uint128_u *)(v12 - 32) = *(uint128_u *)v13;
            sub_140641050(v12 - 16, v13 + 16);
            sub_140641050(v12, v13 + 32);
            *(uint32_u *)(v12 + 16) = *(uint32_u *)(v13 + 48);
            v11 = *(uint32_u *)&g_148d3b7d4 - 1;
            v10 = v11;
            v6 = *(ptr_u *)&g_148d3b7d8;
        }
        *(uint32_u *)&g_148d3b7d4 = v10;
        v14 = v6 + v11 * 56;
        *(uint32_u *)(v14 + 36) = 0;
        v15 = v14 + 40;
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(uint32_u *)(v14 + 32) = 0;
        *(uint64_u *)v15 = 0;
        *(uint32_u *)(v14 + 20) = 0;
        v17 = v14 + 24;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        *(uint32_u *)(v14 + 16) = 0;
        *(uint64_u *)v17 = 0;
        v4 = *(uint32_u *)&g_148d3b7d4;
    continue_b10:
        v5 = v5 + 1;
        v3 = v3 + 56;
    } while (v5 < v4);
    return;
}
