#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cdd710.h"
#include "unsorted/1408be9b0.h"
#include "unsorted/142064eb0.h"
#include "unsorted/14390e240.h"
#include "unsorted/1450bc1b0.h"

void sub_140cdd710(uint128_t a1)
{
    sub_140cdd720(a1); return;
}

void sub_140cdd720(float a1)
{
    uint128_t v1, v2;
    uint64_t v3, v4, v7, v8, v10, v14, v15;
    void *v5, *v9, *v13, *v18, *v19;
    uint32_t v6, v11, v12, v16, v17;
    v256_t v20;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (uint128_t)as_u32(a1);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    if (*(uint32_u *)&g_1490959c8 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)(*(uint64_u *)&g_1490959c0 + v3);
            if (__builtin_expect(!!((uint8_t)sub_14390e260(*(uint32_u *)(v5 + 40)) == 0), 1)) {
                if ((uint8_t)sub_142064eb0(*(uint64_u *)(v5 + 8)) != 0) goto continue_b5;
            }
            local_68 = v2;
            sub_14390e2a0(v5, &local_68);
        continue_b5:
            v4 = v4 + 1;
            v3 = v3 + 88;
        } while (v4 < *(uint32_u *)&g_1490959c8);
    }
    v6 = *(uint32_u *)&g_1490959d8;
    *(uint32_u *)&g_1490959c8 = 0;
    if (v6 == 0) {
        *(uint32_u *)&g_1490959c8 = 0;
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = (void *)(*(uint64_u *)&g_1490959d0 + v7);
        if ((uint8_t)sub_142064eb0(*(uint64_u *)(v9 + 8)) == 0) {
            v10 = (uint64_t)local_58;
        } else {
            sub_1408c1130(v9, 0, 0, 0);
            if ((uint8_t)sub_14390e260(*(uint32_u *)(v9 + 40)) == 0) goto continue_b11;
            v10 = (uint64_t)&local_68;
        }
        *(uint128_t *)v10 = v2;
        sub_14390e2a0(v9, v10);
    continue_b11:
        v8 = v8 + 1;
        v7 = v7 + 88;
    } while (v8 < *(uint32_u *)&g_1490959d8);
    v11 = *(uint32_u *)&g_1490959c8;
    *(uint32_u *)&g_1490959d8 = 0;
    if (v11 == 0) {
        *(uint32_u *)&g_1490959c8 = 0;
        return;
    }
    v12 = *(uint32_u *)&g_1490959dc;
    v13 = *(ptr_u *)&g_1490959c0;
    v14 = 0;
    v15 = 0;
    v16 = v11;
    do {
        v17 = *(uint32_u *)&g_1490959d8;
        *(uint32_u *)&g_1490959d8 = v17 + 1;
        if (v17 >= v12) {
            *(uint32_u *)&g_1490959d8 = *(uint32_u *)&g_1490959d8 - 1;
        } else {
            v18 = v13 + v14;
            v19 = (void *)((uint64_t)v17 * 88 + *(uint64_u *)&g_1490959d0);
            if (v18 != v19) {
                sub_1450bc1b0(v19, *(uint64_u *)(v18 + 8));
                v13 = *(ptr_u *)&g_1490959c0;
                v16 = *(uint32_u *)&g_1490959c8;
                v12 = *(uint32_u *)&g_1490959dc;
            }
            *(uint16_u *)(v19 + 80) = *(uint16_u *)(v18 + 80);
            v20 = *(v256_u *)(v18 + 16);
            *(v256_u *)(v19 + 48) = *(v256_u *)(v18 + 48);
            *(v256_u *)(v19 + 16) = v20;
        }
        v15 = v15 + 1;
        v14 = v14 + 88;
    } while (v15 < v16);
    *(uint32_u *)&g_1490959c8 = 0;
    return;
}
