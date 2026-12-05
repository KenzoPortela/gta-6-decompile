#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140374b30.h"
#include "unsorted/140001000.h"
#include "unsorted/140eec590.h"
#include "unsorted/1439df950.h"
#include "unsorted/145220e10.h"

void sub_140374b30(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v19, v20, v23;
    void *v7, *v13, *v21;
    uint64_t v8, v12, v22;
    struct s_140374b30_32 *v11;
    struct s_1439dfca0_0 *v14;
    uint8_t v15, v16, v17;
    struct s_140374b30_33 *v18;

    if (*(uint8_t *)&g_14ab3cbac != 1) {
        return;
    }
    if ((uint8_t)sub_145220e10() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14aaf6b54;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14aaf6b48;
    *(uint32_u *)&g_14aaf6b48 = v2 + 1;
    if (v2 >= v1) {
        return;
    }
    v3 = v2;
    v4 = *(uint32_u *)&g_14ab03024;
    v5 = v1;
    for (;;) {
        v6 = *(uint32_u *)(*(uint64_u *)&g_14aaf6b58 + ((uint64_t)v3 << 2));
        if (v6 < v4) {
            v7 = *(ptr_u *)&g_14ab03028;
            v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
            v9 = *(uint32_u *)(v7 + (uint64_t)v6 * 24 + 8);
            v10 = v9 & 0x1ffff;
            v11 = v7 + v8;
            v12 = v6;
            v13 = (void *)(v8 + 32);
            for (;;) {
                v14 = (struct s_1439dfca0_0 *)v11->f0x0_64;
                v15 = v11->f0x14_8;
                v16 = v11->f0x15_8;
                v17 = v11->f0x16_8;
                v11->f0x17_8 = 1;
                if (v10 != 0x1ffff) {
                    v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                    if (v18 != NULL) {
                        v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v10 << 2));
                        if (((v19 >> 17) & 0x3ff) == v9 >> 22 && (v20 = v18->f0x30_32, (v19 & v20) == v20)) {
                            v21 = (void *)v18->f0x0_64;
                            if (v21 != NULL) {
                                sub_140374cc0(v14, v21 + v18->f0x8_32 * v10, __noarg, __noarg, v15 & 1, v16 & 1, v17 & 1);
                                v4 = *(uint32_u *)&g_14ab03024;
                            }
                        }
                    }
                }
                v12 = v12 + 1;
                if (v12 >= v4) break;
                v22 = *(uint64_u *)&g_14ab03028;
                if (*(uint32_u *)(v13 + v22) == v9) {
                    v11 = (struct s_140374b30_32 *)(v22 + v12 * 24);
                    v13 = v13 + 24;
                } else {
                    break;
                }
            }
            v5 = *(uint32_u *)&g_14aaf6b54;
        }
        v23 = *(uint32_u *)&g_14aaf6b48;
        *(uint32_u *)&g_14aaf6b48 = v23 + 1;
        if (v23 >= v5) break;
        v3 = v23;
    }
    return;
}

void sub_140374cc0(struct s_1439dfca0_0 *a1, struct s_140eed630_0 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    uint64_t v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a2 != NULL) {
        v4 = sub_140eed630(a2);
        if (v4 != 0) {
            sub_1439dfca0(a1, v4, (__clobbered_r8 & 0xffffffffffffff00) | v1, __noarg, v1, 0, v2, v3);
        }
    }
    return;
}
