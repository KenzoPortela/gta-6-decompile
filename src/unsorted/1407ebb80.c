#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407ebb80.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1402ec7f0.h"
#include "unsorted/1402eca50.h"
#include "unsorted/1402ecab0.h"
#include "unsorted/14058f250.h"
#include "unsorted/141cb32d0.h"
#include "unsorted/144fc44c0.h"
#include "unsorted/1451adfc0.h"
#include "unsorted/1453e4340.h"

void sub_1407ebb80(void)
{
    if ((uint8_t)sub_1451adfc0() == 0) {
        return;
    }
    sub_1407ebba0(); return;
}

void sub_1407ebba0(void)
{
    if (*(uint32_u *)&g_149edb9b4 == 1) {
        sub_1407ebcb0();
        if ((uint8_t)sub_1407ebbd0() != 0) {
            *(uint32_u *)&g_149edb9b4 = 2;
        }
    }
    return;
}

int32_t sub_1407ebbd0(void)
{
    if ((uint8_t)sub_1407ebdb0() != 0) {
        if ((uint8_t)sub_1407ebc40() != 0) {
            return sub_1407ebc00();
        }
    }
    return 0;
}

int8_t sub_1407ebc00(void)
{
    struct s_1407ebc00_32 *v1;
    struct s_1407ebc00_33 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_149edb190;
    if (v1 == NULL || (v1->f0x94_32 & 3) != 1) {
        v2 = *(ptr_u *)&g_149edb198;
        if (v2 != NULL) {
            v3 = v2->f0x94_32 & 3;
            if (v3 == 1) {
                return 0;
            }
            v2 = (struct s_1407ebc00_33 *)(uint64_t)v3;
        }
        return 1;
    }
    return 0;
}

int8_t sub_1407ebc40(void)
{
    struct s_1407ebc40_32 *v1;
    struct s_1407ebc40_33 *v2;
    struct s_1407ebc40_34 *v3;
    struct s_1407ebc40_35 *v4;
    uint32_t v5;

    v1 = *(ptr_u *)&g_149edb170;
    if (v1 != NULL && (v1->f0x94_32 & 3) == 1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149edb178;
    if (v2 != NULL && (v2->f0x94_32 & 3) == 1) {
        return 0;
    }
    v3 = *(ptr_u *)&g_149edb180;
    if (v3 == NULL || (v3->f0x94_32 & 3) != 1) {
        v4 = *(ptr_u *)&g_149edb188;
        if (v4 != NULL) {
            v5 = v4->f0x94_32 & 3;
            if (v5 == 1) {
                return 0;
            }
            v4 = (struct s_1407ebc40_35 *)(uint64_t)v5;
        }
        return 1;
    }
    return 0;
}

void sub_1407ebcb0(void)
{
    int32_t v1, v2, v5, v6, v9, v10;
    uint64_t v3, v7, v11;
    struct s_1453e4340_0 *v4;
    struct s_1453e4340_0 *v8;
    struct s_1453e4340_0 *v12;
    uint32_t local_28;
    uint32_t local_24;

    local_24 = 0;
    local_28 = 0;
    sub_144fc44c0(&local_24, &local_28, 12);
    v1 = local_24;
    v2 = local_28;
    if (v2 > v1) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((int64_t)v1 << 3) + 5535281424 + (v3 << 3));
            if (v4 != NULL) {
                sub_1453e4340(v4);
            }
            v3 = v3 + 1;
        } while ((uint32_t)(v2 - v1) != (uint32_t)v3);
    }
    sub_144fc44c0(&local_24, &local_28, 4);
    v5 = local_24;
    v6 = local_28;
    if (v6 > v5) {
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((int64_t)v5 << 3) + 5535281520 + (v7 << 3));
            if (v8 != NULL) {
                sub_1453e4340(v8);
            }
            v7 = v7 + 1;
        } while ((uint32_t)(v6 - v5) != (uint32_t)v7);
    }
    sub_144fc44c0(&local_24, &local_28, 2);
    v9 = local_24;
    v10 = local_28;
    if (v10 <= v9) {
        return;
    }
    v11 = 0;
    do {
        v12 = *(ptr_u *)(((int64_t)v9 << 3) + 5535281552 + (v11 << 3));
        if (v12 != NULL) {
            sub_1453e4340(v12);
        }
        v11 = v11 + 1;
    } while ((uint32_t)(v10 - v9) != (uint32_t)v11);
    return;
}

int8_t sub_1407ebdb0(void)
{
    struct s_1407ebdb0_32 *v1;
    struct s_1407ebdb0_33 *v2;
    struct s_1407ebdb0_34 *v3;
    struct s_1407ebdb0_35 *v4;
    struct s_1407ebdb0_36 *v5;
    struct s_1407ebdb0_37 *v6;
    struct s_1407ebdb0_38 *v7;
    struct s_1407ebdb0_39 *v8;
    struct s_1407ebdb0_40 *v9;
    struct s_1407ebdb0_41 *v10;
    struct s_1407ebdb0_42 *v11;
    struct s_1407ebdb0_43 *v12;
    uint32_t v13;

    v1 = *(ptr_u *)&g_149edb110;
    if (v1 != NULL && (v1->f0x94_32 & 3) == 1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149edb118;
    if (v2 != NULL && (v2->f0x94_32 & 3) == 1) {
        return 0;
    }
    v3 = *(ptr_u *)&g_149edb120;
    if (v3 != NULL && (v3->f0x94_32 & 3) == 1) {
        return 0;
    }
    v4 = *(ptr_u *)&g_149edb128;
    if (v4 != NULL && (v4->f0x94_32 & 3) == 1) {
        return 0;
    }
    v5 = *(ptr_u *)&g_149edb130;
    if (v5 != NULL && (v5->f0x94_32 & 3) == 1) {
        return 0;
    }
    v6 = *(ptr_u *)&g_149edb138;
    if (v6 != NULL && (v6->f0x94_32 & 3) == 1) {
        return 0;
    }
    v7 = *(ptr_u *)&g_149edb140;
    if (v7 != NULL && (v7->f0x94_32 & 3) == 1) {
        return 0;
    }
    v8 = *(ptr_u *)&g_149edb148;
    if (v8 != NULL && (v8->f0x94_32 & 3) == 1) {
        return 0;
    }
    v9 = *(ptr_u *)&g_149edb150;
    if (v9 != NULL && (v9->f0x94_32 & 3) == 1) {
        return 0;
    }
    v10 = *(ptr_u *)&g_149edb158;
    if (v10 != NULL && (v10->f0x94_32 & 3) == 1) {
        return 0;
    }
    v11 = *(ptr_u *)&g_149edb160;
    if (v11 == NULL || (v11->f0x94_32 & 3) != 1) {
        v12 = *(ptr_u *)&g_149edb168;
        if (v12 != NULL) {
            v13 = v12->f0x94_32 & 3;
            if (v13 == 1) {
                return 0;
            }
            v12 = (struct s_1407ebdb0_43 *)(uint64_t)v13;
        }
        return 1;
    }
    return 0;
}
