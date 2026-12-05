#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14093e830.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140101200.h"
#include "unsorted/140165f30.h"
#include "unsorted/1405583d0.h"
#include "unsorted/142213400.h"
#include "unsorted/142b24ce0.h"
#include "unsorted/143338920.h"
#include "unsorted/144d9dab0.h"

void sub_14093e830(struct s_14093e830_0 *a1, struct s_14093e830_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a2->f0x0_32) != 0) {
            return;
        }
    }
    a1->f0x48_8 = (a1->f0x48_8 & 0xfe) | ((a3 == 0x781e7a31) | (a3 == 0xc36cb4b7));
    if (sub_14093e950(a1, a2->f0x0_32) == 0) {
        if (sub_142b24f80(a1, a2->f0x0_32) == 0) {
            a1->f0x48_8 = a1->f0x48_8 & 0xfe;
            return;
        }
    }
    v1 = sub_14093e920(a1, a2->f0x0_32, 8);
    sub_14093ea00(a1, a2->f0x0_32, a2->f0x4_8);
    if (a3 == 0x611b9654 || a3 == 0x2c75adb4) {
        a1->f0x48_8 = a1->f0x48_8 & 0xfe;
        return;
    }
    if ((a1->f0x48_8 & 1) != 0) {
        a1->f0x48_8 = a1->f0x48_8 & 0xfe;
        return;
    }
    if (((uint8_t)v1 | ((uint8_t)sub_14093e920(a1, a2->f0x0_32, 8) ^ 1)) != 0) {
        a1->f0x48_8 = a1->f0x48_8 & 0xfe;
        return;
    }
    sub_142b26520(a1, a2->f0x0_32, 1);
    a1->f0x48_8 = a1->f0x48_8 & 0xfe;
    return;
}

int8_t sub_14093e910(void)
{
    return sub_142213410();
}

int8_t sub_14093e920(struct s_14093e920_0 *a1, uint32_t a2, uint8_t a3)
{
    void *rax;
    bool v1;

    if (a1->f0x4_32 == 0) {
        v1 = (a3 & 6) == 0;
    } else {
        rax = (void *)sub_14093e950(a1, a2);
        if (rax == NULL) {
            return 0;
        }
        v1 = (*(uint8_t *)rax & a3) == 0;
    }
    return !v1;
}

void *sub_14093e950(struct s_14093e950_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2, v4, v7, v11;
    uint64_t v5, v6, v10;
    uint8_t v8, v9;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = a1->f0x0_32;
    if (((a2 == 0) | (v2 == 0)) != 0) {
        v3 = NULL;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = v2 - 1;
    v5 = a1->f0x8_64;
    v6 = v4 & a2;
    v7 = *(uint32_u *)(v5 + (v6 << 4));
    v8 = v7 != 0;
    if (((v7 != a2) & v8) != 1) {
        v9 = v8;
    } else {
        do {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
            v10 = v6 << 4;
            v11 = *(uint32_u *)(v5 + v10);
            v9 = v11 != 0;
        } while (v11 != 0 && v11 != a2);
    }
    if (v9 != 0) {
        v3 = *(ptr_u *)(v5 + (v6 << 4) + 8);
        sub_144d9dab0(v1);
        return v3;
    }
    v3 = NULL;
    sub_144d9dab0(v1);
    return v3;
}

void sub_14093ea00(struct s_14093ea00_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rbx;
    void *v1, *v7, *v13;
    uint8_t v2;
    uint32_t v3, v5, v8, v10, v11, v14, v16, v17, v20, v21, v22;
    uint64_t v4, v6, v15, v18, v19;
    bool v9, v12;
    uint32_t local_44;
    uint8_t local_40[16];

    local_44 = a2;
    v1 = (void *)sub_142b25940(a1, a2);
    v2 = (*(uint8_t *)v1 & 1) | a3;
    sub_142b25a80(a1, a2, v1, (uint32_t)((rbx & 0xffffffffffffff00) | v2));
    if (*(int8_t *)v1 > -1) {
        return;
    }
    if ((v2 & 1) != 0) {
        sub_14055aab0((void *)a1 + 112, local_40, &local_44);
        *(uint8_t *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 3) + 4) = 1;
    } else {
        v3 = a1->f0x70_32;
        if (((a2 == 0) | (v3 == 0)) != 0) {
            return;
        }
        v4 = a1->f0x78_64;
        v5 = v3 - 1;
        v6 = v5 & a2;
        v7 = (void *)(v4 + (v6 << 3));
        v8 = *(uint32_u *)v7;
        v9 = v8 == 0;
        if (((v8 == a2) | v9) != 0) {
            if (v9) {
                return;
            }
            v10 = v5;
        } else {
            do {
                v6 = (uint32_t)((v4 + 8 + (v6 << 3) - v4) >> 3) & v5;
                v7 = (void *)(v4 + (v6 << 3));
                v11 = *(uint32_u *)v7;
                v12 = v11 == 0;
            } while (!v12 && v11 != a2);
            if (v12) {
                return;
            }
            v10 = v5;
        }
        v13 = (void *)(v4 + ((uint64_t)(v10 & (uint32_t)(((uint64_t)v7 - v4 + 8) >> 3)) << 3));
        v14 = *(uint32_u *)v13;
        v15 = v3;
        v16 = v14;
        while (v16 != 0) {
            v17 = v15 - 1;
            v18 = (uint32_t)v15;
            v19 = v4 + ((uint64_t)(v16 & v17) << 3);
            if ((uint32_t)(((uint64_t)v7 + (((uint64_t)v7 < v19 ? v18 : 0) << 3) - v19) >> 3) >= (uint32_t)(((uint64_t)v13 + (((uint64_t)v13 >= v19 ? 0 : v18) << 3) - v19) >> 3)) {
                v20 = v17;
            } else {
                *(uint64_u *)v7 = *(uint64_u *)v13;
                v21 = a1->f0x70_32;
                v4 = a1->f0x78_64;
                v20 = v21 - 1;
                v15 = v21;
                v7 = v13;
            }
            v13 = (void *)(v4 + ((uint64_t)((uint32_t)(((uint64_t)v13 - v4 + 8) >> 3) & v20) << 3));
            v22 = *(uint32_u *)v13;
            v16 = v22;
        }
        *(uint32_u *)v7 = 0;
        a1->f0x74_32 = a1->f0x74_32 - 1;
    }
    return;
}
