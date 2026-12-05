#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410428d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140324ec0.h"
#include "unsorted/140465670.h"
#include "unsorted/140c52380.h"
#include "unsorted/140dc59c0.h"
#include "unsorted/1425da060.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e3c740.h"
#include "unsorted/14501e9e0.h"
#include "unsorted/1451ac2b0.h"
#include "unsorted/145376d50.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1410428d0(struct s_1410428d0_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v9;
    uint32_t v3, v6;
    struct s_14501e9e0_0 *v4;
    uint64_t v5;
    uint8_t v7;
    struct s_141042a50_0 *v8;

    sub_140dc5ae0((void *)a1 + 384, a2);
    v1 = (void *)a1 + ((uint32_t)a2 << 4);
    v2 = v1 + 340;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(ptr_u *)(v1 + 344);
        v5 = (uint64_t)v3 << 4;
        do {
            sub_14501e9e0(v4);
            v4 = (void *)v4 + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    *(uint32_u *)v2 = 0;
    v6 = a1->f0x298_32;
    if ((v6 & 0x1fffffff) == 0) {
        if (a2 != 2) {
            v7 = 0;
            goto L_b10;
        }
    } else {
        if (a2 != 2) {
            if (a2 != 0) {
                v7 = 0;
                goto L_b10;
            }
            if ((uint8_t)sub_144e3c840(v6) != 3) {
                v7 = 0;
                goto L_b10;
            }
            sub_1451ac2b0((void *)a1 + 664, 0);
            v7 = 0;
            goto L_b10;
        }
        sub_144e3af50((void *)a1 + 664);
    }
    v7 = 1;
    if (a1->f0x18_32 != 0) {
        sub_145376d50((void *)a1 + 24);
    }
L_b10:
    v8 = (struct s_141042a50_0 *)a1->f0x2a0_64;
    if (v8 != NULL) {
        if (a2 == 1) {
            if (a1->f0xf3_8 != 1) goto L_141042999;
        } else if (a2 == 0) goto L_141042999;
        if (v7 == 0 || a1->f0xf2_8 != 0) goto L_b16;
    L_141042999:
        sub_141042a50(v8, (uint32_t)sub_141042a30(a2));
    }
L_b16:
    v9 = (void *)a1 + a2;
    *(uint8_t *)(v9 + 232) = 0;
    *(uint8_t *)(v9 + 235) = 0;
    *(uint8_t *)(v9 + 238) = 0;
    *(uint8_t *)(v9 + 241) = 0;
    *(uint8_t *)(v9 + 244) = 0;
    *(uint8_t *)(v9 + 247) = 0;
    return 0;
}

int32_t sub_141042a30(uint8_t a1)
{
    return (uint32_t)0x10100 >> ((a1 << 3) & 0x1f);
}

void sub_141042a50(struct s_141042a50_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v8, v11, v13, v15;
    uint64_t v2, v6, v10;
    bool v5, v12, v17, v21;
    uint8_t v7, v9;
    int64_t v14, v16, v18, v19, v20;
    uint8_t local_50[16];

    v1 = (uint8_t)a2;
    v2 = (uint64_t)a1 + (v1 >> 3) + 1616;
    if (!(((uint32_t)*(uint8_t *)v2 >> (v1 & 7)) & 1)) {
        return;
    }
    *(uint64_u *)&local_50[8] = a2;
    v3 = a1->f0x658_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = a1->f0x658_32;
            v5 = v3 == v4;
            a1->f0x658_32 = v5 ? v3 | 0x1000000 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)v2 = *(uint8_t *)v2 & ~(1 << ((uint8_t)a2 & 7));
            v6 = *(uint64_u *)&local_50[8];
            sub_1425dfe20(a1, (uint8_t)v6, (uint8_t)(v6 + 1));
            sub_1425dfec0(a1, (uint32_t)v6);
            v7 = a1->f0x651_8;
            for (;;) {
                if (v7 == 2 || (v8 = v7, ((uint32_t)*(uint8_t *)((void *)a1 + (v8 >> 3) + 1616) >> (v8 & 7)) & 1)) break;
                v9 = v7 + 1;
                a1->f0x651_8 = v9;
                v7 = v9;
            }
            sub_140465670((void *)a1 + 1624); return;
        }
        v10 = v3;
        v11 = a1->f0x658_32;
        v12 = v3 == v11;
        a1->f0x658_32 = v12 ? v3 + 0x10000 : v11;
        if (v3 != v11) {
            v3 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x668_64 >> 7) & 0xffffff;
        v14 = a1->f0x668_64;
        v15 = v13;
        while (v15 != 0) {
            if (v14 < 4294967296) {
                pause();
                v14 = a1->f0x668_64;
            } else {
                v16 = a1->f0x668_64;
                v17 = v14 == v16;
                a1->f0x668_64 = v17 ? v14 + -4294967296 : v16;
                v18 = v17 ? v14 : v16;
                if (v14 == v18) goto L_b17;
                v14 = v18;
            }
            v15 = v15 - 1;
        }
        v19 = a1->f0x668_64;
        do {
            *(uint64_u *)local_50 = v19;
            for (; v19 <= 4294967295; v19 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 1640, 1, local_50) != 0) goto L_b17;
            }
            v20 = a1->f0x668_64;
            v21 = v19 == v20;
            a1->f0x668_64 = v21 ? v19 + -4294967296 : v20;
            v19 = v21 ? v19 : v20;
        } while (*(uint64_u *)local_50 != (uint64_t)v19);
    L_b17:
        v3 = v10;
    }
}
