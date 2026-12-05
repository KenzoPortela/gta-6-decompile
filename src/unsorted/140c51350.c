#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c51350.h"
#include "unsorted/140004b40.h"
#include "unsorted/142d3f5a0.h"
#include "unsorted/144d9dab0.h"

int8_t sub_140c51350(void)
{
    sub_140c51370(*(uint64_u *)&g_14926a9b0);
    return 1;
}

void sub_140c51370(struct s_140c51370_0 *a1)
{
    uint32_t v1, v5, v7, v8, v9, v17;
    struct s_142d3f5a0_0 *v2;
    uint64_t v3, v10, v11, v12, v15, v16;
    void *v4, *v6, *v13, *v14;

    sub_140004b40(a1);
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (struct s_142d3f5a0_0 *)a1->f0x28_64;
        v3 = (uint64_t)v1 * 112;
        for (;;) {
            sub_142d3f5a0(v2);
            if (v3 == 112) break;
            v2 = (void *)v2 + 112;
            v3 = v3 - 112;
        }
    }
    sub_144d9dab0(a1);
    v4 = (void *)a1 + 48;
    sub_140004b40(v4);
    v5 = a1->f0x50_32;
    v6 = (void *)a1->f0x58_64;
    v7 = v5 << 4;
    if (v7 != 0) {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    } else {
        v8 = 0;
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 400;
    v11 = (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf) * 24;
    if (v11 == v10) {
        sub_144d9dab0(v4); return;
    }
    v12 = v11 + 16;
    for (;;) {
        v13 = v6 + v12;
        v14 = v13 + 12;
        if (*(uint32_u *)v14 != 0) {
            v15 = 0;
            v16 = 0;
            do {
                sub_142d3f5a0(*(uint64_u *)(v13 + 16) + v15);
                v16 = v16 + 1;
                v15 = v15 + 112;
            } while (v16 < *(uint32_u *)v14);
        }
        if (v8 != v7) {
            v17 = v8 + 1;
            for (;;) {
                if (v17 >= v7) {
                    if (v17 == v7) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) goto L_b16;
                v17 = v17 + 1;
            }
            v17 = v7;
        } else {
            v17 = v7;
        }
    L_b16:
        v12 = (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf) * 24 + 16;
        if (v12 == v10 + 16) break;
        v8 = v17;
    }
    sub_144d9dab0(v4); return;
}
