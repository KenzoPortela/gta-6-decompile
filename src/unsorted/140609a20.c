#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140609a20.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140101200.h"
#include "unsorted/1404dd080.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14093e830.h"
#include "unsorted/141fe5960.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/143338920.h"
#include "unsorted/144fa9440.h"
#include "unsorted/1455b8b50.h"

uint64_t sub_140609a20(struct s_140609c80_0 *a1, struct s_140609a20_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_140609a20_32 *v1;
    uint32_t v2, v4, v10, v13, v17;
    uint16_t v3, v12;
    uint64_t v5, v7, v11, v15;
    void *v6, *v8, *v14, *v16;
    uint8_t v9;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint8_t local_4c[12];

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = (struct s_140609a20_32 *)sub_140609d00(a2, a1);
        if (v1->f0x0_32 != 0) {
            v2 = v1->f0x4_32;
        } else {
            v2 = (uint8_t)sub_140609c60(*(uint64_u *)&g_14a922f90, a2->f0x0_32);
        }
        v3 = a2->f0x10_16;
        local_5c = v2;
        if (v3 == 0) {
            if (a3 == 0) {
                v4 = 0;
                v5 = v3;
            } else {
                v4 = 0;
                v5 = v3;
                v2 = v2 | 0x80;
            }
        } else {
            v6 = (void *)a2->f0x8_64;
            *(uint64_u *)local_58 = 0;
            v7 = 0;
            v4 = 0;
            do {
                v8 = v6 + v7;
                v5 = sub_140609bc0(a1, *(uint32_u *)(v8 + 8));
                if ((uint8_t)v5 == 0) goto continue_b16;
                v9 = (uint8_t)sub_140609c10(*(uint32_u *)v8);
                if (__builtin_expect(!!(*(uint8_t *)(v8 + 4) != 1), 0)) {
                    v5 = v9;
                    v2 = ~(uint32_t)v9 & v2;
                    v4 = v4 | v9;
                } else if ((v2 & v9) == 0) {
                    *(uint64_u *)local_58 = 1;
                    v5 = 1;
                    v2 = v2 | v9;
                    v4 = v4 | v9;
                } else {
                    v5 = v9;
                }
            continue_b16:
                v7 = v7 + 12;
            } while ((uint64_t)((uint32_t)v3 << 2) * 3 != v7);
            if (__builtin_expect(!!(a3 != 0), 0)) {
                v2 = v2 | 0x80;
            } else if (v4 != 0) {
                v10 = v2 & 0xffffff7f;
                v2 = (*(uint8_t *)local_58 & 1) != 0 ? v10 : v2;
                v5 = v10;
            }
        }
        if (local_5c == v2) {
            return v5;
        }
        *(uint32_u *)local_4c = a2->f0x0_32;
        *(uint32_u *)&local_4c[4] = v2;
        *(uint32_u *)&local_4c[8] = v4;
        v11 = (uint64_t)local_4c;
    } else {
        v12 = a2->f0x10_16;
        if (v12 == 0) {
            v13 = 128;
        } else {
            v14 = (void *)a2->f0x8_64;
            v15 = 0;
            v13 = 128;
            do {
                v16 = v14 + v15;
                if ((uint8_t)sub_140609bc0(a1, *(uint32_u *)(v16 + 8)) != 0) {
                    v17 = (uint8_t)sub_140609c10(*(uint32_u *)v16);
                    v13 = v13 | (*(uint8_t *)(v16 + 4) == 0 ? 0 : v17);
                }
                v15 = v15 + 12;
            } while ((uint64_t)((uint32_t)v12 << 2) * 3 != v15);
        }
        *(uint32_u *)local_4c = a2->f0x0_32;
        *(uint32_u *)&local_4c[4] = v13;
        *(uint32_u *)&local_4c[8] = v13;
        v11 = (uint64_t)local_4c;
    }
    v5 = sub_140609c80(a1, v11);
    return v5;
}

uint64_t sub_140609bc0(struct s_140609d00_1 *a1, uint32_t a2)
{
    return sub_140609bd0(a1, a2);
}

uint64_t sub_140609bd0(struct s_140609d00_1 *a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;
    struct s_140609bd0_32 *v2;
    struct s_142ebf910_1 *v3;

    if (a2 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_140609bd0_32 *)sub_1433399c0(a2);
        if (v2 != NULL) {
            v3 = (struct s_142ebf910_1 *)v2->f0x8_64;
            if (v3 != NULL) {
                return sub_142ebf910(a1, v3);
            }
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_140609c10(int32_t a1)
{
    uint8_t v1;

    if (a1 >= 39362290) {
        if (__builtin_expect(!!(a1 == 39362290), 0)) {
            return 2;
        }
        if (a1 == 1697918470) {
            v1 = 1;
        } else {
            if (__builtin_expect(!!(a1 != 1961370149), 0)) {
                return (a1 == -46293627) << 7;
            }
            v1 = 8;
        }
        return v1;
    }
    if (a1 == -1185636952) {
        return 16;
    }
    if (a1 == -664197965) {
        return 4;
    }
    return (a1 == -46293627) << 7;
}

int8_t sub_140609c60(struct s_14093e950_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14093e950(a1, a2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)v1;
    }
    return v2;
}

void *sub_140609c80(struct s_140609c80_0 *a1, struct s_140609c80_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    a1->f0x59_8 = 1;
    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 == a1->f0x28_32), 0)) {
        sub_141fe5960((void *)a1 + 40, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x2c_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x30_64;
    a1->f0x2c_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 12;
    *(uint32_u *)(v4 + 8) = a2->f0x8_32;
    *(uint64_u *)v4 = a2->f0x0_64;
    return v3;
}

void *sub_140609d00(void *a1, struct s_140609d00_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_144fa9ad0_0 *v3;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint8_t local_e8[15];
    uint8_t local_d9[89];
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = (uint64_t)local_71 & 0xfffffffffffffff0;
    *(ptr_u *)local_100 = &local_f0;
    local_f0 = 0;
    *(ptr_u *)&local_100[8] = a1;
    if (v1 != 0) {
        *(uint128_u *)v1 = *(uint128_u *)local_100;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_142ebf810;
    *(ptr_u *)&local_71[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_1455b8b50(a2, local_80);
    v2 = *(uint64_u *)&local_71[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    v3 = *(ptr_u *)(a2->f0x48_64 + 16);
    v4 = (uint64_t)local_d9 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = local_100;
        *(ptr_u *)(v4 + 8) = a2;
    }
    *(ptr_u *)&local_d9[65] = (void *)sub_142ebf830;
    *(ptr_u *)&local_d9[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_d9[81] = (void *)sub_140004380;
    sub_144fa9ad0(v3, local_e8);
    v5 = local_f0;
    return (void *)(v5 != 0 ? v5 : (uint64_t)&g_147ed55a0);
}
