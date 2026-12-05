#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bc0380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140019db0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140330020.h"
#include "unsorted/140488d50.h"
#include "unsorted/14060ebc0.h"
#include "unsorted/14082c960.h"
#include "unsorted/14089b770.h"
#include "unsorted/1408bc4b0.h"
#include "unsorted/140ad4f60.h"
#include "unsorted/140ad5100.h"
#include "unsorted/142626830.h"
#include "unsorted/142626ac0.h"
#include "unsorted/142626c70.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4bb20.h"

uint64_t sub_140bc0380(struct s_140bc0380_0 *a1, uint32_t a2, struct s_140bc0380_2 *a3)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;

    v1 = a3->f0x4_32;
    if (v1 != -1) {
        if ((uint32_t)sub_140bc0470(v1) < a2) {
            sub_140bc04d0(v1);
            sub_140bc0530(a3->f0x4_32, a2);
        }
    }
    v2 = a1->f0x54_32;
    v3 = sub_140bc0450(v2);
    if ((uint32_t)v3 >= (uint32_t)((int8_t)a1->f0x15c_8 + (int32_t)(int8_t)a1->f0x15b_8)) {
        v4 = sub_140bc0640(v2);
        if ((uint32_t)v4 == a1->f0x15d_8) {
            v5 = a3->f0x4_32;
            if (v5 == -1) {
                return 0;
            }
            return sub_140bc0750(v5, a1->f0x15b_8 != 0, a1->f0x15c_8 != 0);
        }
    }
    sub_140bc05b0(v2);
    sub_140bc0670(a1->f0x54_32, (uint32_t)(int8_t)a1->f0x15b_8, (uint32_t)(int8_t)a1->f0x15c_8, (uint32_t)(int8_t)a1->f0x15d_8);
    v5 = a3->f0x4_32;
    if (v5 == -1) {
        return 0;
    }
    return sub_140bc0750(v5, a1->f0x15b_8 != 0, a1->f0x15c_8 != 0);
}

int16_t sub_140bc0450(uint32_t a1)
{
    return *(uint16_u *)(*(uint64_u *)&g_14908eff0 + (uint64_t)a1 * 48 + 22);
}

int16_t sub_140bc0470(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_140bc04a0(*(uint16_u *)(*(uint64_u *)&g_14908eff0 + (uint64_t)a1 * 48));
    return v1;
}

int32_t sub_140bc04a0(uint16_t a1)
{
    return sub_140bc04b0(a1);
}

int32_t sub_140bc04b0(uint16_t a1)
{
    return *(uint32_u *)(*(uint64_u *)&g_14908f020 + (uint64_t)a1 * 20 + 12);
}

void sub_140bc04d0(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    sub_140004b40(&g_1476b8e70);
    v1 = *(uint64_u *)&g_14908eff0 + (uint64_t)a1 * 48;
    v2 = (void *)(v1 + 12);
    if (__builtin_expect(!!(*(uint16_u *)v2 != 0), 0)) {
        sub_140ad5100(*(uint16_u *)v1);
        *(uint32_u *)(v1 + 4) = 0;
        *(uint16_u *)v2 = 0;
    }
    sub_144d9dab0(&g_1476b8e70); return;
}

void sub_140bc0530(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    sub_140004b40(&g_1476b8e70);
    v1 = *(uint64_u *)&g_14908eff0 + (uint64_t)a1 * 48;
    v2 = (void *)(v1 + 4);
    *(uint32_u *)v2 = 0;
    v3 = (void *)(v1 + 12);
    *(uint16_u *)v3 = 0;
    if ((uint8_t)sub_142626830(*(uint16_u *)v1, a2) == 0) {
        if ((uint8_t)sub_142626830(*(uint16_u *)v1, a2) == 0) {
            sub_144d9dab0(&g_1476b8e70); return;
        }
    }
    *(uint32_u *)v2 = (uint32_t)sub_144e4bb20(a1);
    *(uint16_u *)v3 = a2;
    sub_144d9dab0(&g_1476b8e70); return;
}

void sub_140bc05b0(uint32_t a1)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2;

    sub_140004b40(&g_1476b8e70);
    v1 = *(ptr_u *)&g_14908eff0;
    v2 = (uint64_t)a1 * 48;
    v3 = v1 + v2;
    v4 = v3 + 14;
    if (__builtin_expect(!!(*(uint16_u *)v4 != 0), 0)) {
        sub_140ad5100(*(uint16_u *)(v3 + 2));
        *(uint32_u *)(v3 + 8) = 0;
        *(uint16_u *)v4 = 0;
        v1 = *(ptr_u *)&g_14908eff0;
    }
    if (__builtin_expect(!!(*(uint32_u *)(v1 + v2 + 16) != 0), 0)) {
        v5 = v3 + 16;
        sub_140ad50d0(*(uint32_u *)v5, *(uint16_u *)(v3 + 20) + (uint32_t)*(uint16_u *)(v3 + 22));
        *(uint64_u *)v5 = 0;
    }
    sub_144d9dab0(&g_1476b8e70); return;
}

int16_t sub_140bc0640(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_140bc04a0(*(uint16_u *)(*(uint64_u *)&g_14908eff0 + (uint64_t)a1 * 48 + 2));
    return v1;
}

void sub_140bc0670(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint32_t local_2c;

    sub_140004b40(&g_1476b8e70);
    v1 = *(ptr_u *)&g_14908eff0;
    local_2c = 0xffffffff;
    v2 = v1 + (uint64_t)a1 * 48;
    v3 = v2 + 22;
    *(uint16_u *)v3 = 0;
    v4 = v2 + 14;
    *(uint64_u *)v4 = 0;
    if (a4 != 0) {
        v5 = v2 + 2;
        if ((uint8_t)sub_142626930(*(uint16_u *)v5, a4) == 0) {
            if ((uint8_t)sub_142626930(*(uint16_u *)v5, a4) == 0) {
                sub_144d9dab0(&g_1476b8e70); return;
            }
            *(uint16_u *)v4 = a4;
            *(uint32_u *)(v2 + 8) = (uint32_t)sub_140488d50(a1);
            sub_144d9dab0(&g_1476b8e70); return;
        }
        *(uint16_u *)v4 = a4;
        *(uint32_u *)(v2 + 8) = (uint32_t)sub_140488d50(a1);
    }
    if ((a3 | a2) == 0) {
        sub_144d9dab0(&g_1476b8e70); return;
    }
    if ((uint8_t)sub_142626c70(&local_2c, a3 + a2) == 0) {
        sub_144d9dab0(&g_1476b8e70); return;
    }
    *(uint32_u *)(v2 + 16) = local_2c;
    *(uint16_u *)v3 = a2;
    *(uint16_u *)(v2 + 20) = a3;
    sub_144d9dab0(&g_1476b8e70); return;
}

uint64_t sub_140bc0750(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v14, v16, v18, v20, v21, v22, v23, v24, v25, v26,
        v28;
    uint32_t v2, v9;
    uint16_t v13, v15, v17, v19, v27, v29, v30;
    uint8_t local_46;
    uint8_t local_45;
    uint32_t local_44;

    if (__builtin_expect(!!(*(uint8_t *)&g_14908f046 != 1 || *(uint8_t *)&g_149003438 != 1), 1)) {
        return 0;
    }
    v1 = (int64_t)*(int32_u *)&g_14a210d10 * 129308;
    v2 = *(uint32_u *)(g_1490034ac + v1);
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + (uint64_t)g_1490034a8 + v3;
            if (*(uint32_u *)(v4 + 5144) == a1 && *(uint8_t *)(v4 + 5174) != 0 && *(uint8_t *)(v4 + 5175) == a2 && *(uint8_t *)(v4 + 5176) == a3) {
                return v1 + (uint64_t)&g_1490034b0 + v3;
            }
            v3 = v3 + 5172;
        } while ((uint64_t)v2 * 5172 != v3);
    }
    v5 = *(uint64_u *)&g_14908eff0 + (uint64_t)a1 * 48;
    if (*(uint16_u *)(v5 + 12) == 0) {
        return 0;
    }
    if (a2 != 0 && *(uint16_u *)(v5 + 22) == 0) {
        return 0;
    }
    if (a3 != 0) {
        if (*(uint16_u *)(v5 + 14) == 0 || *(uint16_u *)(v5 + 20) == 0) {
            return 0;
        }
    }
    local_44 = a1;
    local_46 = a2;
    local_45 = a3;
    sub_140004b40(&g_1476b8e70);
    v6 = *(int32_u *)&g_14a210d10;
    v7 = v6 * 0x1f91c;
    v8 = v7 + (uint64_t)g_1490034ac;
    v9 = *(uint32_u *)v8;
    v10 = v7 + (uint64_t)g_1490034a8;
    if (v9 == *(uint32_u *)v10) {
        v11 = 0;
        sub_144d9dab0(&g_1476b8e70);
        return v11;
    }
    v12 = v6 << 1;
    v13 = *(uint16_u *)(g_14908efe0 + v12);
    v14 = sub_140bc0470(a1);
    if ((uint32_t)sub_140bc0640(a1) + (uint32_t)v14 + v13 <= 399) {
        v15 = *(uint16_u *)(g_14908efe4 + v12);
        v16 = sub_140bc0450(a1);
        if ((uint32_t)sub_142626ac0(a1) + (uint32_t)v16 + v15 <= 399) {
            v17 = *(uint16_u *)v5;
            if ((uint8_t)sub_14089b770(v17) == 0) {
                *(uint32_u *)v8 = v9 + 1;
                v18 = v10 + (uint64_t)v9 * 5172;
                *(uint32_u *)(v18 + 5144) = a1;
                sub_1408bc4b0(v17);
                *(uint32_u *)(v18 + 5148) = (uint32_t)sub_144e4bb40(*(uint16_u *)v5);
                *(uint32_u *)(v18 + 5152) = *(uint32_u *)(v5 + 16);
                v19 = *(uint16_u *)(v5 + 2);
                *(uint32_u *)(v18 + 5156) = (uint32_t)sub_140488d70(v19);
                v20 = sub_140bc04a0(*(uint16_u *)v5);
                *(uint16_u *)(v18 + 5160) = v20;
                v21 = v18 + 5162;
                *(uint16_u *)v21 = *(uint16_u *)(v5 + 22);
                v22 = sub_140bc04a0(v19);
                v23 = v18 + 5164;
                *(uint16_u *)v23 = v22;
                v24 = v18 + 5166;
                *(uint16_u *)v24 = *(uint16_u *)(v5 + 20);
                v25 = (int64_t)*(int32_u *)&g_14a210d10 << 1;
                v26 = v25 + (uint64_t)g_14908efe0;
                v27 = *(uint16_u *)v26;
                *(uint16_u *)(v18 + 5168) = v27;
                *(uint16_u *)v26 = v27 + (uint32_t)v20;
                v28 = v25 + (uint64_t)g_14908efe4;
                v29 = *(uint16_u *)v28;
                *(uint16_u *)(v18 + 5170) = v29;
                *(uint16_u *)v28 = *(uint16_u *)v24 + *(uint16_u *)v21 + v29;
                v30 = *(uint16_u *)v26;
                *(uint16_u *)(v18 + 5172) = v30;
                *(uint16_u *)v26 = v30 + *(uint16_u *)v23;
                *(uint8_t *)(v18 + 5174) = 1;
                *(uint8_t *)(v18 + 5175) = a2;
                *(uint8_t *)(v18 + 5176) = a3;
                *(uint8_t *)(v18 + 5177) = 0;
                v11 = v18 + 8;
                sub_144d9dab0(&g_1476b8e70);
                return v11;
            }
        }
    }
    v11 = 0;
    sub_144d9dab0(&g_1476b8e70);
    return v11;
}
