#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e80d00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008d40.h"
#include "unsorted/140093420.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140a60570.h"
#include "unsorted/140e80f50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"

void sub_140e80d00(void)
{
    if (__builtin_expect(!!((uint8_t)sub_140e80d30() != 0), 0)) {
        *(uint32_u *)&g_147bc8db8 = *(uint32_u *)&g_14abbef40;
    }
    sub_140e80e10();
    sub_140e80d80();
    sub_140e80d60(); return;
}

int8_t sub_140e80d30(void)
{
    uint64_t v1;
    uint8_t local_18[16];

    sub_144da3570(local_18);
    v1 = sub_144da3550(*(uint64_u *)&local_18[8]);
    return ((uint8_t)v1 | *(uint8_t *)&g_14a94e160) & 1;
}

void sub_140e80d60(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147bc83f8;
    *(uint32_u *)&g_147bc83f8 = 0;
    *(uint32_u *)&g_147bc83fc = v1;
    return;
}

void sub_140e80d80(void)
{
    uint32_t v1, v2, v3, v6;
    struct s_140e80d80_32 *v4;
    uint64_t v5;

    sub_140004b40(&g_147bd1170);
    v1 = *(uint32_u *)&g_147bd1168;
    if (v1 == 0) {
        sub_144d9dab0(&g_147bd1170); return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(g_147bd0e48 + ((uint64_t)v2 << 4));
        if (v4->f0x10_32 == 1) {
            sub_140093420(*(uint64_u *)&g_147bd1198, v4);
            v5 = (int64_t)*(int32_u *)&g_147bd1168 - 1;
            *(uint32_u *)&g_147bd1168 = v5;
            *(uint128_u *)(g_147bd0e48 + ((int64_t)(int32_t)v2 << 4)) = *(uint128_u *)(g_147bd0e48 + (v5 << 4));
            v2 = v2 - 1;
            v3 = *(uint32_u *)&g_147bd1168;
        }
        v6 = v2 + 1;
        v2 = v6;
    } while (v2 < v3);
    sub_144d9dab0(&g_147bd1170); return;
}

void sub_140e80e10(void)
{
    int32_t v1;
    void *v2, *v9, *v10;
    int64_t v3;
    uint32_t v4, v7, v8, v12;
    uint64_t v5, v11, v14, v15;
    struct s_140e80e10_32 *v6;
    struct s_1403c9020_0 *v13;

    sub_1400fd6e0(&g_147bc8dd0);
    v1 = *(uint32_u *)&g_147bc8e04 - 1;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v2 = (void *)&g_147bc8e20 + (uint64_t)(uint32_t)v1 * 480;
        v3 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v4 = *(uint32_u *)(v2 - 16);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v6 != NULL) {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                        v8 = v6->f0x30_32;
                        if ((v7 & v8) == v8) {
                            v9 = (void *)v6->f0x0_64;
                            if (v9 != NULL) {
                                v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
                                if (*(uint8_t *)(v10 + 48) == 3) {
                                    v11 = sub_140a60af0(v10, 0);
                                    if (v11 != 0) {
                                        sub_140e80f50(v11, v2);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (v3 < 2) break;
            v2 = v2 - 480;
            v3 = v3 - 1;
        }
    }
    v12 = *(uint32_u *)&g_147bc8e04;
    if (__builtin_expect(!!(v12 == 0), 1)) {
        *(uint32_u *)&g_147bc8e04 = 0;
        sub_140522430(&g_147bc8dd0); return;
    }
    v13 = (struct s_1403c9020_0 *)&g_147bc8f40;
    v14 = (uint64_t)v12 * 480;
    for (;;) {
        sub_1403c9020(v13);
        if (*(uint16_u *)((void *)v13 - 62) != 0) {
            v15 = *(uint64_u *)((void *)v13 - 72);
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        }
        if (v14 == 480) break;
        v13 = (void *)v13 + 480;
        v14 = v14 - 480;
    }
    *(uint32_u *)&g_147bc8e04 = 0;
    sub_140522430(&g_147bc8dd0); return;
}
