#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140188d30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400686d0.h"
#include "unsorted/140071d70.h"
#include "unsorted/140071eb0.h"
#include "unsorted/140071fe0.h"
#include "unsorted/1400771c0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400bcdf0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401898e0.h"
#include "unsorted/1401899d0.h"
#include "unsorted/1404df970.h"
#include "unsorted/1406dea10.h"
#include "unsorted/140b2d750.h"
#include "unsorted/141221450.h"
#include "unsorted/142363360.h"
#include "unsorted/143b60670.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ed4d10.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f16960.h"
#include "unsorted/144f16a00.h"
#include "unsorted/144f16a90.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450420c0.h"
#include "unsorted/145042740.h"
#include "unsorted/145042910.h"
#include "unsorted/145044160.h"
#include "unsorted/14517d710.h"
#include "unsorted/1452a1f30.h"

void sub_140188d30(struct s_140189430_0 *a1, void *a2)
{
    sub_140189430(a1, ((char *)(a2)) - 4); return;
}

void sub_140188d40(void *a1)
{
    uint64_t v1, v3, v7;
    struct s_140188d40_33 *v2;
    uint32_t v4, v5, v8, v10, v12;
    bool v6, v9, v14, v18;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_38;

    if (*(uint8_t *)a1 != 0) {
        return;
    }
    v1 = *(uint64_u *)&g_1499fd090;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v2 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 == v1) {
        sub_1404dfa10(a1); return;
    }
    if ((uint8_t)sub_144f16960(&g_1499fd078) == 0) {
        v4 = *(uint32_u *)&g_1499fd078;
        for (;;) {
            if (__builtin_expect(!!((v4 & 0x1ff0000) == 0), 0)) {
                v5 = *(uint32_u *)&g_1499fd078;
                v6 = v4 == v5;
                *(uint32_u *)&g_1499fd078 = v6 ? v4 + 1 : v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = *(uint32_u *)&g_1499fd078;
                v9 = v4 == v8;
                *(uint32_u *)&g_1499fd078 = v9 ? v4 + 256 : v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)*(uint64_u *)&g_1499fd080 >> 7) & 0xffffff;
                v11 = *(uint64_u *)&g_1499fd080;
                v12 = v10;
                while (v12 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = *(uint64_u *)&g_1499fd080;
                    } else {
                        v13 = *(uint64_u *)&g_1499fd080;
                        v14 = v11 == v13;
                        *(uint64_u *)&g_1499fd080 = v14 ? v11 + -4294967296 : v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b21;
                        v11 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = *(uint64_u *)&g_1499fd080;
                do {
                    local_38 = v16;
                    for (; v16 <= 4294967295; v16 = local_38) {
                        if ((uint8_t)sub_140006180(&g_1499fd080, 1, &local_38) != 0) goto L_b21;
                    }
                    v17 = *(uint64_u *)&g_1499fd080;
                    v18 = v16 == v17;
                    *(uint64_u *)&g_1499fd080 = v18 ? v16 + -4294967296 : v17;
                    v16 = v18 ? v16 : v17;
                } while (local_38 != (uint64_t)v16);
            L_b21:
                v4 = v7;
            }
        }
        sub_144f16a90(&g_1499fd078);
    }
    sub_144f16a00(&g_1499fd078);
    *(uint8_t *)a1 = 1;
    return;
}

void sub_140188ef0(void *a1)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v4, v6, v7, v8, v10, v11, v16;
    bool v5, v9, v14, v17, v18, v21;
    int64_t v12, v13, v19, v20;
    uint64_t v15;
    uint64_t local_30;

    if (*(uint8_t *)a1 == 1) {
        *(uint8_t *)a1 = 0;
        sub_142363360(((struct s_1400716e0_0 *)(&g_1499fd078)));
    }
    v1 = ((char *)(a1)) + 1;
    if (__builtin_expect(!!(*(uint8_t *)v1 != 1), 1)) {
        return;
    }
    *(uint8_t *)v1 = 0;
    v2 = *(uint8_t *)&g_1499fd098;
    *(uint8_t *)&g_1499fd098 = v2 - 1;
    if (v2 != 1) {
        return;
    }
    *(uint64_u *)&g_1499fd090 = 0xffffffffffffffff;
    v3 = *(uint32_u *)&g_1499fd078;
    for (;;) {
        v4 = *(uint32_u *)&g_1499fd078;
        v5 = v3 == v4;
        *(uint32_u *)&g_1499fd078 = v5 ? v3 & 0xfeffffff : v4;
        v6 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        if (v3 != v4) {
            v3 = v6;
        } else {
            break;
        }
    }
    if ((v6 & 0xff0000) == 0) {
        if ((v6 & 0xff00) == 0) {
            return;
        }
        v7 = *(uint32_u *)&g_1499fd078;
        for (;;) {
            v8 = *(uint32_u *)&g_1499fd078;
            v9 = v7 == v8;
            *(uint32_u *)&g_1499fd078 = v9 ? v7 & 0xffff00ff : v8;
            v10 = v9 ? (uint64_t)v7 : (uint64_t)v8;
            if (v7 != v8) {
                v7 = v10;
            } else {
                break;
            }
        }
        v11 = (v10 >> 8) & 0xff;
        if (v11 == 0) {
            return;
        }
        v12 = *(uint64_u *)&g_1499fd080;
        local_30 = v12;
        for (;;) {
            if (__builtin_expect(!!(v12 < 0), 1)) {
                if ((uint8_t)sub_1400062d0(&g_1499fd080, v11, &local_30) != 0) break;
                v12 = local_30;
            } else {
                v13 = *(uint64_u *)&g_1499fd080;
                v14 = v12 == v13;
                *(uint64_u *)&g_1499fd080 = v14 ? v12 + ((uint64_t)v11 << 32) : (uint64_t)v13;
                v12 = v14 ? v12 : v13;
                if (local_30 == (uint64_t)v12) break;
                local_30 = v12;
            }
        }
    } else {
        v15 = v6 & 0xfeffffff;
        do {
            if (((uint32_t)v15 & 0xff0000) == 0) {
                return;
            }
            v16 = *(uint32_u *)&g_1499fd078;
            v17 = (uint32_t)v15 == v16;
            *(uint32_u *)&g_1499fd078 = v17 ? (uint32_t)(v15 - 0x10000) : v16;
            v18 = (uint32_t)v15 != v16;
            if (v18) {
                v15 = v17 ? (uint64_t)(uint32_t)v15 : (uint64_t)v16;
            } else {
                v19 = *(uint64_u *)&g_1499fd088;
                for (;;) {
                    local_30 = v19;
                    for (;;) {
                        if (__builtin_expect(!!(v19 > -1), 1)) {
                            v20 = *(uint64_u *)&g_1499fd088;
                            v21 = v19 == v20;
                            *(uint64_u *)&g_1499fd088 = v21 ? v19 + 4294967296 : v20;
                            v19 = v21 ? v19 : v20;
                            if (local_30 == (uint64_t)v19) goto break_b19;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_1499fd088, 1, &local_30) != 0) goto break_b19;
                        v19 = local_30;
                    }
                }
            }
        break_b19:;
        } while (v18);
    }
    return;
}

uint64_t sub_140189080(struct s_140189080_0 *a1, void *a2)
{
    void *v1, *v7;
    uint64_t v2, v3, v4, v5, v8, v11;
    uint16_t v6, v9;
    bool v10;
    uint32_t v12;

    v1 = ((char *)(a2)) - a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = (uint64_t)v1 >> 16;
    v4 = (v2 + (uint64_t)v1 - 1) >> 16;
    if (v3 > v4) {
        return v2;
    }
    for (;;) {
        v5 = a1->f0x18_64 + (v3 << 1) + 2;
        v6 = *(uint16_u *)v5;
        *(uint16_u *)v5 = v6 - 1;
        if (v6 != 257) goto continue_b8;
        sub_140004b40(((struct s_140004b40_0 *)(&g_1471b63b8)));
        v7 = (void *)a1->f0x18_64;
        v8 = *(uint16_u *)v7;
        for (;;) {
            v9 = *(uint16_u *)v7;
            v10 = (uint16_t)v8 == v9;
            *(uint16_u *)v7 = v10 ? (uint16_t)((uint32_t)v8 | 0x8000) : v9;
            v11 = v10 ? v8 : (v8 & 0xffffffffffff0000) | v9;
            if ((uint16_t)v8 != v9) {
                v8 = v11;
            } else {
                break;
            }
        }
        if ((int16_t)v11 >= 0) {
            v12 = *(uint32_u *)&g_1471b7420;
            *(ptr_u *)(g_1471b6420 + ((uint64_t)v12 << 3)) = a1;
            *(uint32_u *)&g_1471b7420 = v12 + 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471b63b8)));
    continue_b8:
        v2 = v3 + 1;
        if (v3 != v4) {
            v3 = v2;
        } else {
            break;
        }
    }
    return v2;
}

void class_14652bb90__vf10(struct class_14652bb90 *self, struct s_140189130_1 *a2)
{
    uint32_t v1, v5, v7, v8, v12, v13;
    void *v2, *v3, *v4, *v9;
    struct s_140189130_32 *v6;
    struct s_140189850_1 *v10;
    struct s_140189130_33 *v11;
    uint8_t local_40[8];

    ((struct class_14652b870 *)((struct class_14652b870 *)self))->vf10(a2);
    v1 = a2->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x48_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
    do {
        v4 = ((char *)(v3)) - 4;
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) goto continue_b10;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b10;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b10;
        v10 = (struct s_140189850_1 *)sub_144e591d0(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
        if (v10 == NULL) goto continue_b10;
        v11 = (struct s_140189130_33 *)self->f0x8_64;
        sub_14517d710(((struct s_14517d710_0 *)(v10)), ((struct s_140005030_32 *)(local_40)));
        v12 = v11->f0x40_32;
        v13 = *(uint32_u *)local_40;
        if (v12 == 0x7fffffff) {
            if (v13 == 0x7fffffff) goto continue_b10;
        } else if (v12 == v13) {
            if (v11->f0x44_32 == *(uint32_u *)&local_40[4]) goto continue_b10;
        }
        sub_140189850(((struct s_140189850_0 *)(v11)), v10);
        sub_1401899d0(a2, v3);
        v2 = (void *)a2->f0x48_64;
    continue_b10:
        v3 = v4;
    } while (v3 != v2);
    return;
}

void sub_140189230(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_140189230_32 *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_1400bf940_32 *)(*(ptr_u *)(((char *)(a2)) + v1)));
        if (__builtin_expect(!!((int32_t)sub_145042910(((struct s_141ffa370_0 *)(v2))) > 0 || (int32_t)v2->f0x58_32 > 0), 0)) {
            sub_144ed5300(((struct class_14652b870 *)(v2)));
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}

void *sub_140189280(struct s_140189280_0 *a1)
{
    struct s_140189280_32 *v1;
    uint64_t v2;
    struct s_140189280_33 *v3;
    struct s_140189280_34 *v4;
    struct s_140189280_35 *v5;

    v1 = (struct s_140189280_32 *)sub_144f02e30(((struct s_140003730_35 *)(a1)), 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_144f3a220(v1->f0xe80_32)));
    }
    v3 = (struct s_140189280_33 *)sub_144da6540(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_140189280_34 *)v3->f0xb10_64;
        if (v4 != NULL) {
            v5 = (struct s_140189280_35 *)v4->f0x78_64;
            if (v5 != NULL) {
                v2 = v5->f0x30_8 == 3 ? (uint64_t)v5 : v2;
            }
        }
    }
    return (void *)v2;
}

void sub_1401892f0(struct s_1401892f0_0 *a1, struct s_1401892f0_1 *a2)
{
    uint32_t v1, v4, v6, v7, v11, v12;
    void *v2, *v3, *v8, *v9;
    struct s_1401892f0_32 *v5;
    struct s_14517d710_0 *v10;
    uint8_t local_60[8];
    uint8_t local_58[24];

    if (a2->f0x79_8 != 0) {
        return;
    }
    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(((uint64_t)v1 << 2) + a1->f0xb8_64);
    v3 = v2;
    do {
        v2 = ((char *)(v2)) - 4;
        v4 = *(uint32_u *)v2;
        if (v4 == 0x1ffff) goto continue_b13;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b13;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b13;
        v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
        v10 = (struct s_14517d710_0 *)sub_144e591d0(*(uint32_u *)(((char *)(v9)) + 156));
        if (v10 == NULL) goto continue_b13;
        sub_14517d710(v10, ((struct s_140005030_32 *)(local_60)));
        v11 = a1->f0x40_32;
        v12 = *(uint32_u *)local_60;
        if (v11 == 0x7fffffff) {
            if (v12 != 0x7fffffff) goto continue_b13;
        } else {
            if (v11 != v12) goto continue_b13;
            if (a1->f0x44_32 != *(uint32_u *)&local_60[4]) goto continue_b13;
        }
        sub_1450420c0(local_58, ((struct s_1400016d0_33 *)(v9)));
        if ((uint8_t)sub_1406deca0(((struct s_1406dea10_0 *)(a2)), local_58) == 0) goto continue_b13;
        if ((uint8_t)VCALL(a2, 9)(a2, v10)   != 0) {
            sub_140188d30(a1, v3);
        }
    continue_b13:
        v3 = ((char *)(v3)) - 4;
    } while ((uint64_t)v2 != a1->f0xb8_64);
    return;
}

int8_t sub_140189430(struct s_140189430_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_140189430_32 *v2;
    void *v5;
    struct s_140189430_33 *v6;
    uint64_t v7, v8;
    bool v9;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = (struct s_140189430_33 *)sub_144e591d0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                if (v6 != NULL && v6->f0x88_64 == 0) {
                    if (((uint64_t)(sub_140b2de40(v6->f0x84_32))) == (uint64_t)a1) {
                        sub_1401898a0(v6, 0);
                    }
                }
            }
        }
    }
    v7 = a1->f0xb4_32 - 1;
    v8 = (v7 << 2) + a1->f0xb8_64;
    if (__builtin_expect(!!(v8 != (uint64_t)a2), 0)) {
        *(uint32_u *)a2 = *(uint32_u *)v8;
        v7 = a1->f0xb4_32 - 1;
    }
    a1->f0xb4_32 = v7;
    v9 = (uint32_t)v7 != 0;
    a1->f0x182_8 = a1->f0x182_8 & v9;
    return v9;
}

int8_t class_14652bb90::vf9(struct s_140189500_1 *a2)
{
    struct s_140189500_32 *v1;
    void *v2;
    struct s_140189500_33 *v3;

    if (a2->f0xb8_32 != 2 || this->f0xa4_32 == 0) {
        return 0;
    }
    v1 = (struct s_140189500_32 *)a2->f0x88_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1->f0x60_64 == (uint64_t)this;
    }
    v2 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    if (v2 != NULL) {
        v3 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149275080));
        if (v3 != NULL && v3->f0xc_32 != v3->f0x10_32) {
            sub_141221450(this, ((struct s_1400016d0_33 *)(v2)));
            v1 = (struct s_140189500_32 *)a2->f0x88_64;
            if (v1 != NULL) {
                return v1->f0x60_64 == (uint64_t)this;
            }
        }
    }
    return 0;
}

void class_14652b910::vf10(struct s_140071fe0_1 *a2)
{
    struct s_140189580_32 *v1;
    struct s_140189580_33 *v2;
    uint32_t v3, v7, v9, v10;
    void *v4, *v5, *v6, *v11;
    struct s_140189580_34 *v8;
    struct s_140189850_1 *v12;
    struct s_140189580_35 *v13;
    uint8_t local_38[8];

    v1 = (struct s_140189580_32 *)a2->f0x80_64;
    if (v1 != NULL) {
        v2 = (struct s_140189580_33 *)v1->f0x10_64;
        if (v2 != NULL && v2->f0x18_32 < 3) {
            return;
        }
    }
    ((struct class_14652b870 *)((struct class_14652b870 *)this))->vf10(a2);
    v3 = a2->f0x44_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x48_64;
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 2);
    for (;;) {
        v6 = ((char *)(v5)) - 4;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_b12;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b12;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b12;
        v12 = (struct s_140189850_1 *)sub_144e591d0(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
        if (v12 == NULL) goto continue_b12;
        sub_14517d710(((struct s_14517d710_0 *)(v12)), ((struct s_140005030_32 *)(local_38)));
        v13 = (struct s_140189580_35 *)sub_1452a1f30(((struct s_1400720b0_36 *)(this->f0x18_64)), *(uint32_u *)local_38, *(uint32_u *)&local_38[4]);
        if (__builtin_expect(!!(v13 == NULL || v13->f0x8_64 == 0), 0)) {
            sub_140189850(((struct s_140189850_0 *)(this->f0x8_64)), v12);
            sub_1401899d0(a2, v5);
            v4 = (void *)a2->f0x48_64;
        }
    continue_b12:
        if (v6 == v4) {
            return;
        }
        v5 = v6;
    }
}

int8_t class_14652baf0::vf9(struct s_1401896a0_1 *a2)
{
    struct s_1401896a0_32 *v1;
    void *v2, *v7, *v8;
    uint32_t v3, v5, v6, v9;
    struct s_1401896a0_33 *v4;

    if (a2->f0xb8_32 != 1) {
    L_b11:
        return 0;
    }
    v1 = (struct s_1401896a0_32 *)a2->f0x88_64;
    if (v1 != NULL) {
        return v1->f0x60_64 == (uint64_t)this;
    }
    v2 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2->f0x100_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_145044990(*(uint32_u *)(((char *)(v8)) + 156)) == 0), 1)) {
        v9 = a2->f0x118_32;
        if (v9 == 0) goto L_b11;
        sub_143b60820(this, ((struct s_1400016d0_33 *)(v8)), v9, ((struct s_1400016d0_33 *)(v2)));
        v1 = (struct s_1401896a0_32 *)a2->f0x88_64;
        if (v1 == NULL) goto L_b11;
        return v1->f0x60_64 == (uint64_t)this;
    }
    return 0;
}

int32_t sub_140189780(struct s_140189780_0 *a1, struct s_140189780_1 *a2)
{
    uint32_t v1, v4, v6, v8, v9;
    void *v2, *v3, *v5, *v10;
    struct s_140189780_32 *v7;
    struct s_140189850_1 *v11;

    if (a1->f0x8_64 == 0) {
        return 0;
    }
    VCALL(a2, 9)(a2);
    v1 = a2->f0x44_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x48_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) - 4;
        v6 = *(uint32_u *)v5;
        if (v6 == 0x1ffff) goto continue_b9;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b9;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b9;
        v11 = (struct s_140189850_1 *)sub_144e591d0(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
        if (v11 != NULL) {
            sub_140189850(((struct s_140189850_0 *)(a1->f0x8_64)), v11);
            sub_1401899d0(a2, v3);
            v2 = (void *)a2->f0x48_64;
            v4 = v4 + 1;
        }
    continue_b9:
        v3 = v5;
    } while (v3 != v2);
    return v4;
}

int8_t sub_140189850(struct s_140189850_0 *a1, struct s_140189850_1 *a2)
{
    bool v1;
    uint64_t local_18;

    sub_1401898a0(((struct s_140189430_33 *)(a2)), a1);
    local_18 = a2->f0x8_64 & 0xfffffffffffffff0;
    sub_1401898e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 176)), &local_18);
    v1 = a2->f0xb8_32 == 4;
    a1->f0x182_8 = a1->f0x182_8 | v1;
    return v1;
}

void sub_1401898a0(struct s_1401898a0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_1401898a0_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1492defc0));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x84_32 = v1;
    return;
}
