#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404b4ee0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140040120.h"
#include "unsorted/14014ede0.h"
#include "unsorted/144ecd210.h"
#include "unsorted/1450bb4a0.h"

void sub_1404b4ee0(void)
{
    sub_1404b4f20(*(uint64_u *)&g_14a9b3db0 + 2056);
    sub_1404b5020(*(uint64_u *)&g_14a9b3db0 + 2104);
    sub_1404b5120(*(uint64_u *)&g_14a9b3db0 + 2008); return;
}

void sub_1404b4f20(struct s_1404b4f20_0 *a1)
{
    int32_t v1, v3, v5, v13;
    struct s_1404b4f20_32 *v2;
    uint64_t v4;
    uint32_t v6, v12;
    uint16_t v7;
    void *v8, *v9, *v10;
    struct s_1404b4f20_33 *v11;

    v1 = a1->f0x8_16;
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = *(uint32_u *)&g_149090780;
    *(uint32_u *)&g_149090780 = v3 + 8;
    if (v3 >= v1) {
        return;
    }
    v4 = (uint32_t)v3;
    do {
        v5 = v4 + 8;
        v6 = v5 >= v1 ? v1 : v5;
        if ((uint32_t)v4 >= v6) goto continue_b12;
        do {
            v7 = *(uint16_u *)(a1->f0x0_64 + ((uint64_t)(uint16_t)v4 << 1));
            if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2)) & v2->f0x30_32) != 0) goto continue_b11;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) goto continue_b11;
            v9 = v8 + v7 * v2->f0x8_32;
            v10 = v9 + 156;
            v11 = (struct s_1404b4f20_33 *)sub_1450bb780(*(uint32_u *)v10);
            if (v11 == NULL) goto continue_b11;
            if ((*(uint8_t *)(v9 + 55) & 1) != 0 || (*(uint8_t *)(v9 + 232) & 1) != 0) goto continue_b11;
            if ((uint8_t)VCALL(v11, 5)(v11)   != 0 && (v11->f0x204_8 & 4) == 0) {
                sub_144ecd210(sub_1450bb780(*(uint32_u *)v10));
            }
        continue_b11:
            v12 = (uint32_t)v4 + 1;
            v4 = v12;
        } while (v6 != v12);
    continue_b12:
        v13 = *(uint32_u *)&g_149090780;
        *(uint32_u *)&g_149090780 = v13 + 8;
        v4 = (uint32_t)v13;
    } while (v13 < v1);
    return;
}

void sub_1404b5020(struct s_1404b5020_0 *a1)
{
    int32_t v1, v3, v5, v13;
    struct s_1404b5020_32 *v2;
    uint64_t v4;
    uint32_t v6, v12;
    uint16_t v7;
    void *v8, *v9, *v10;
    struct s_1404b5020_33 *v11;

    v1 = a1->f0x8_16;
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = *(uint32_u *)&g_149090784;
    *(uint32_u *)&g_149090784 = v3 + 8;
    if (v3 >= v1) {
        return;
    }
    v4 = (uint32_t)v3;
    do {
        v5 = v4 + 8;
        v6 = v5 >= v1 ? v1 : v5;
        if ((uint32_t)v4 >= v6) goto continue_b12;
        do {
            v7 = *(uint16_u *)(a1->f0x0_64 + ((uint64_t)(uint16_t)v4 << 1));
            if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2)) & v2->f0x30_32) != 0) goto continue_b11;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) goto continue_b11;
            v9 = v8 + v7 * v2->f0x8_32;
            v10 = v9 + 156;
            v11 = (struct s_1404b5020_33 *)sub_1450bb780(*(uint32_u *)v10);
            if (v11 == NULL) goto continue_b11;
            if ((*(uint8_t *)(v9 + 55) & 1) != 0 || (*(uint8_t *)(v9 + 232) & 1) != 0) goto continue_b11;
            if ((uint8_t)VCALL(v11, 5)(v11)   != 0 && (v11->f0x204_8 & 4) == 0) {
                sub_144ecd210(sub_1450bb780(*(uint32_u *)v10));
            }
        continue_b11:
            v12 = (uint32_t)v4 + 1;
            v4 = v12;
        } while (v6 != v12);
    continue_b12:
        v13 = *(uint32_u *)&g_149090784;
        *(uint32_u *)&g_149090784 = v13 + 8;
        v4 = (uint32_t)v13;
    } while (v13 < v1);
    return;
}

void sub_1404b5120(struct s_1404b5120_0 *a1)
{
    int32_t v1, v3, v5, v13;
    struct s_1404b5120_32 *v2;
    uint64_t v4;
    uint32_t v6, v12;
    uint16_t v7;
    void *v8, *v9, *v10;
    struct s_1404b5120_33 *v11;

    v1 = a1->f0x8_16;
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = *(uint32_u *)&g_149090788;
    *(uint32_u *)&g_149090788 = v3 + 8;
    if (v3 >= v1) {
        return;
    }
    v4 = (uint32_t)v3;
    do {
        v5 = v4 + 8;
        v6 = v5 >= v1 ? v1 : v5;
        if ((uint32_t)v4 >= v6) goto continue_b12;
        do {
            v7 = *(uint16_u *)(a1->f0x0_64 + ((uint64_t)(uint16_t)v4 << 1));
            if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2)) & v2->f0x30_32) != 0) goto continue_b11;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) goto continue_b11;
            v9 = v8 + v7 * v2->f0x8_32;
            v10 = v9 + 156;
            v11 = (struct s_1404b5120_33 *)sub_1450bb780(*(uint32_u *)v10);
            if (v11 == NULL) goto continue_b11;
            if ((*(uint8_t *)(v9 + 55) & 1) != 0 || (*(uint8_t *)(v9 + 232) & 1) != 0) goto continue_b11;
            if ((uint8_t)VCALL(v11, 5)(v11)   != 0 && (v11->f0x204_8 & 4) == 0) {
                sub_144ecd210(sub_1450bb780(*(uint32_u *)v10));
            }
        continue_b11:
            v12 = (uint32_t)v4 + 1;
            v4 = v12;
        } while (v6 != v12);
    continue_b12:
        v13 = *(uint32_u *)&g_149090788;
        *(uint32_u *)&g_149090788 = v13 + 8;
        v4 = (uint32_t)v13;
    } while (v13 < v1);
    return;
}
