#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408e1390.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400702f0.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/14080b2a0.h"
#include "unsorted/140828960.h"
#include "unsorted/1408e1950.h"
#include "unsorted/144ed0620.h"
#include "unsorted/14519ef90.h"
#include "unsorted/14519f070.h"
#include "unsorted/14519f120.h"
#include "unsorted/145414af0.h"

void sub_1408e1390(struct s_1408e1390_0 *a1)
{
    struct s_14519f070_0 *v1;
    struct s_1408e1390_32 *v2;
    uint32_t v3, v7;
    void *v4;
    uint64_t v5;
    struct s_1408e1390_33 *v6;
    uint64_t local_50;

    sub_14519ef90(a1);
    sub_1408e14a0(((struct class_14647c890 *)(a1->f0x108_64)), ((struct s_14519f7c0_1 *)(&local_50)));
    if (local_50 == 0) {
        return;
    }
    sub_1408e14b0(a1, ((struct s_1408e14b0_1 *)(&local_50)));
    v1 = (struct s_14519f070_0 *)a1->f0xe8_64;
    if ((uint8_t)VCALL(a1, 34)(a1)   == 0) {
        return;
    }
    if (v1 != NULL) {
        if ((uint8_t)sub_14519f070(v1) != 0) {
            return;
        }
    }
    v2 = (struct s_1408e1390_32 *)a1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (void *)v2->f0x10_64;
            v5 = 0;
            do {
                v6 = ((struct class_14647b780 *)(*(ptr_u *)(((char *)(v4)) + v5)));
                if (v6 == NULL) goto continue_b10;
                if ((uint8_t)VCALL(v6, 0)(v6, 0x645ca269)   == 0) goto continue_b10;
                v7 = v6->f0x20_32;
                if (v7 == 2) {
                    return;
                }
                if ((uint8_t)sub_144ed0620(v6, 2) != 0) {
                    sub_1408e5470(((struct s_14020cfc0_34 *)(((char *)((void *)a1)) + 208)), a1, 1);
                }
                sub_144ed0620(v6, v7); return;
            continue_b10:
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        }
        v2 = (struct s_1408e1390_32 *)v2->f0x28_64;
        if (v2 == NULL) break;
    }
    return;
}

void sub_1408e14a0(struct s_1408e14a0_0 *a1, struct s_145414af0_1 *a2)
{
    sub_145414af0(((struct s_145414af0_0 *)(a1)), a2, ((struct s_1400095e0_32 *)(a1->f0x38_64))); return;
}

int32_t sub_1408e14b0(struct s_1408e14b0_0 *a1, struct s_1408e14b0_1 *a2)
{
    struct s_1408e14b0_32 *v1;
    uint32_t v2, v8;
    void *v3, *v10, *v11;
    uint64_t v4, v6, v9;
    struct s_1408e14b0_33 *v5;
    struct class_14647c950 *v7;
    struct s_1408e14b0_34 *v12;

    a1->f0x110_64 = a2->f0x0_64;
    v1 = (struct s_1408e14b0_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b13;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b12;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x24e7293a)   != 0) {
                v6 = v5->f0x20_64;
                goto break_b6;
            }
        continue_b12:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b13:
        v1 = (struct s_1408e14b0_32 *)v1->f0x28_64;
        if (v1 == NULL) {
            v6 = 0;
            break;
        }
    }
break_b6:
    v7 = (struct class_14647c950 *)a1->f0x110_64;
    if (__builtin_expect(!!((uint8_t)v7->vt->vf9(v7, v6)   != 0), 0)) {
        v8 = (sub_140828e10(((struct s_14020cfc0_34 *)(((char *)((void *)a1)) + 208))) & 0xffffffffffffff00) | 1;
    } else {
        v9 = a2->f0x8_64;
        if (v9 == 0) {
            a1->f0x110_64 = 0;
            sub_140828e10(((struct s_14020cfc0_34 *)(((char *)((void *)a1)) + 208)));
        } else {
            v10 = (void *)a1->f0xf0_64;
            if (v10 != NULL) {
                if ((uint8_t)VCALL(v10, 15)(v10, v9)   != 0) {
                    return 0;
                }
            }
            v11 = (void *)a1->f0xe8_64;
            if (v11 != NULL) {
                if ((uint8_t)VCALL(v11, 15)(v11, a2->f0x8_64)   != 0) {
                    if ((uint8_t)VCALL(v11, 13)(v11)   != 0) {
                        if ((uint8_t)VCALL(v11, 29)(v11)   == 0) {
                            return 0;
                        }
                    }
                }
            }
            v12 = (struct s_1408e14b0_34 *)a2->f0x8_64;
            if ((uint8_t)VCALL(v12, 5)(v12, 0x5b6a4971)   != 0) {
                return sub_1408e16b0(a1, v12, ((struct class_14647c950 *)(a2->f0x0_64)), v6);
            }
        }
        v8 = 0;
    }
    return v8;
}

uint64_t sub_1408e1630(void *a1)
{
    return VCALL(a1, 10)(a1);
}

int8_t class_14647cc90::vf10()
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x58_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 3)(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_1408e1670(void)
{
    return;
}

void sub_1408e1680(void)
{
    return;
}

int8_t class_1463e99a0__vf10(void)
{
    return 25;
}

uint64_t sub_1408e16a0(uint64_t a1)
{
    return a1 + 256;
}

int32_t sub_1408e16b0(struct s_1408e16b0_0 *a1, struct s_1408e16b0_1 *a2, struct class_14647c950 *a3, uint64_t a4)
{
    struct s_1408e16b0_32 *v1, *v6;
    struct s_1408e16b0_33 *v2, *v5;
    uint64_t v3, v7, v9, v10;
    void *v4;
    struct s_1408e16b0_34 *v8;
    uint8_t local_50[32];

    v1 = (struct s_1408e16b0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!((uint8_t)sub_1408e17d0(((struct s_140005030_32 *)(v1->f0x0_64))) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_1408e16b0_33 *)VCALL(a2, 14)(a2, v1, a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = VCALL(v2, 0)(v2, 0x30141933);
    v4 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
        v5 = (uint8_t)VTCALL(v4, 0)(v2, 0x30141933)   == 0 ? NULL : v2;
        VCALL(a1, 57)(a1, v5);
        *(uint64_u *)&local_50[24] = 0;
        *(uint64_u *)&local_50[8] = a1->f0x10_64;
        *(uint32_u *)local_50 = a2->f0x10_32;
        v6 = (struct s_1408e16b0_32 *)a1->f0x20_64;
        if (v6->f0xc_32 == 0) {
            v7 = 0;
        } else {
            v8 = ((struct s_140001830_35 *)(*(ptr_u *)v6->f0x10_64));
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v7 = 0;
            } else {
                v7 = v8->f0x10_64;
            }
        }
        *(uint64_u *)&local_50[16] = v7;
        v9 = VCALL(a1, 34)(a1);
        v10 = sub_1408e1840(((struct s_14020cfc0_34 *)(((char *)((void *)a1)) + 208)), v5, ((uint64_t)(local_50)), (uint8_t)v9, ((uint64_t)(a3)), a4);
        return v10;
    }
    VTCALL(v4, 3)(v2, 1);
    return 0;
}

int32_t sub_1408e17d0(struct s_1408e17e0_0 *a1)
{
    if (a1 != NULL) {
        return sub_1408e17e0(a1);
    }
    return 0;
}

int8_t sub_1408e17e0(struct s_1408e17e0_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v4;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        if (v1 == 0) {
            v2 = 1;
        } else {
            v3 = 2536;
            v2 = v1;
            for (;;) {
                v4 = *(uint8_t *)(((char *)((void *)a1)) + v3);
                v2 = v4;
                if (v4 != 1) {
                    return v2;
                }
                if ((uint64_t)v1 * 2536 != v3) {
                    v3 = v3 + 2536;
                } else {
                    break;
                }
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_1408e1820(struct s_1408e1820_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 18)(v1); return;
}

int8_t sub_1408e1840(struct s_1408e1840_0 *a1, struct s_1408e1840_1 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2;
    struct s_1408e1840_1 *v3, *v4, *v5, *v6;

    v1 = a6;
    v2 = (void *)a5;
    v3 = (struct s_1408e1840_1 *)a1->f0x18_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 6)(v3);
        v4 = (struct s_1408e1840_1 *)a1->f0x18_64;
        if (v4 != NULL) {
            VCALL(v4, 3)(v4, 1);
        }
    }
    a1->f0x18_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return a2 != NULL;
    }
    if (v2 == NULL || v1 == 0) {
        v5 = a2;
    } else {
        VCALL(v2, 8)(v2, v1);
        v5 = (struct s_1408e1840_1 *)a1->f0x18_64;
    }
    if (a4 == 0) {
        VCALL(v5, 5)(v5, a3);
    } else {
        v5->f0xa9_8 = 1;
        VCALL(v5, 5)(v5, a3);
        v6 = (struct s_1408e1840_1 *)a1->f0x18_64;
        VCALL(v6, 33)(v6);
    }
    return a2 != NULL;
}
