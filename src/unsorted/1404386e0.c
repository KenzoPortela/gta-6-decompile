#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404386e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/1407926a0.h"
#include "unsorted/1429e4f30.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145647140.h"

int8_t sub_1404386e0(struct s_1404386e0_0 *a1)
{
    int32_t v1, v2;
    uint64_t v3, v5, v9, v11;
    bool v4;
    void *v6, *v10;
    struct s_140438860_0 *v7;
    uint8_t v8;
    uint8_t local_1058[32];
    uint8_t local_1038[4096];

    __chkstk();
    v1 = a1->f0x28_32;
    v2 = a1->f0x2c_32;
    if (v2 < v1) {
        return 1;
    }
    v3 = 0;
    do {
        sub_140438820(local_1058 + v3 + 32);
        v3 = v3 + 16;
    } while (v3 != 4096);
    v4 = v2 < 1;
    if (!v4) {
        v5 = 0;
        do {
            v6 = (void *)a1->f0x20_64;
            if ((void *)v6 != local_1038) {
                sub_140792ee0(local_1058 + v5 + 32, *(uint64_u *)(v6 + v5));
            }
            *(uint64_u *)(local_1058 + v5 + 40) = *(uint64_u *)(v6 + v5 + 8);
            v5 = v5 + 16;
        } while ((uint64_t)(uint32_t)v2 << 4 != v5);
    }
    v7 = *(ptr_u *)&g_147bc4cf0;
    sub_140438860(v7, a1);
    v8 = (uint8_t)sub_140438940(v7, a1, (uint32_t)((v1 < 240 ? v1 : 240) + 16), 1);
    if (v8 != 0) {
        if (!v4) {
            v9 = 0;
            do {
                v10 = (void *)a1->f0x20_64;
                if ((void *)local_1038 != v10) {
                    sub_140792ee0(v10 + v9, *(uint64_u *)(local_1058 + v9 + 32));
                }
                *(uint64_u *)(v10 + v9 + 8) = *(uint64_u *)(local_1058 + v9 + 40);
                v9 = v9 + 16;
            } while ((uint64_t)(uint32_t)v2 << 4 != v9);
        }
        a1->f0x2c_32 = v2;
    }
    v11 = 4080;
    do {
        sub_140438830(local_1058 + v11 + 32);
        v11 = v11 - 16;
    } while (v11 != -16);
    if (v8 == 0) {
        return 0;
    }
    return 1;
}

void *sub_140438820(void *a1)
{
    *(uint128_u *)a1 = 0;
    return a1;
}

void sub_140438830(void *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, a1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_140438860(struct s_140438860_0 *a1, struct s_140438860_1 *a2)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v7, v10;
    int32_t v4, v9;
    struct s_1452dfd90_0 *v8;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        if (*(uint64_u *)(v2 + (v3 << 3)) == (uint64_t)a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v4 = a2->f0x2c_32;
    if (v4 < 1) {
        v5 = v1;
    } else {
        v6 = (void *)a2->f0x20_64;
        v7 = v4;
        do {
            if (*(uint64_u *)v6 == 0) goto continue_b9;
            sub_140004b40(&g_14abbf350);
            v8 = *(ptr_u *)v6;
            if (v8 != NULL) {
                sub_1452dfd90(v8, v6);
            }
            *(uint64_u *)v6 = 0;
            sub_144d9dab0(&g_14abbf350);
        continue_b9:
            *(uint64_u *)(v6 + 8) = 0;
            v6 = v6 + 16;
            v7 = v7 - 1;
        } while (v7 != 0);
        v5 = a1->f0x8_16;
    }
    v9 = (uint32_t)v5 - 1;
    *(uint128_u *)&a2->f0x20_64 = 0;
    if (v9 > (uint16_t)v3) {
        for (;;) {
            v10 = a1->f0x0_64 + (v3 << 3);
            *(uint64_u *)v10 = *(uint64_u *)(v10 + 8);
            v3 = v3 + 1;
            if (v3 >= (uint32_t)v9) break;
        }
    }
    a1->f0x8_16 = v9;
    return;
}

int8_t sub_140438940(struct s_140438940_0 *a1, struct s_140438940_1 *a2, int32_t a3, uint8_t a4)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v7, v9, v16, v18;
    void *v3, *v14;
    uint32_t v6, v8;
    struct s_140438940_32 *v10;
    int32_t v11, v12, v17;
    int64_t v13, v15;
    uint8_t v19;

    v1 = a1->f0x8_16;
    v2 = a1->f0x10_64;
    v3 = (void *)a1->f0x0_64;
    v4 = ((uint64_t)a1->f0x18_32 << 4) + v2;
    v5 = 0;
    v6 = 0;
    for (;;) {
        if (v5 >= v1) {
            v7 = v4;
            v8 = 0;
            v9 = 0;
        } else {
            v10 = *(ptr_u *)(v3 + (v5 << 3));
            v11 = v10->f0x28_32;
            v7 = v10->f0x20_64;
            v8 = v11 - v10->f0x2c_32;
            v9 = ((int64_t)v11 << 4) + v7;
        }
        v12 = (uint32_t)((v7 - v2) >> 4);
        if (v12 < a3) goto continue_1404389a6;
        a2->f0x20_64 = v2;
        a2->f0x28_32 = a3;
        a1->f0x8_16 = v1 + 1;
        if ((uint32_t)v5 < v1) {
            v13 = v1;
            do {
                v14 = (void *)a1->f0x0_64;
                v15 = v13 - 1;
                *(uint64_u *)(v14 + (v13 << 3)) = *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v15 << 3));
                v13 = v15;
            } while (v13 > (int32_t)v5);
            v3 = (void *)a1->f0x0_64;
        }
        v16 = (uint32_t)v5;
        *(ptr_u *)(v3 + (v16 << 3)) = a2;
        return 1;
    continue_1404389a6:
        v5 = v5 + 1;
        v17 = v6 + v8 + v12;
        if ((uint64_t)v1 + 1 == v5) {
            if (a4 != 0 && v17 >= a3) {
                sub_1429e4f30(a1);
                v18 = sub_140438940(a1, a2, (uint32_t)a3, 0);
                if ((uint8_t)v18 != 0) {
                    v19 = 1;
                    break;
                }
            }
            return 0;
        }
        v2 = v9;
        v6 = v17;
    }
    return v19;
}
