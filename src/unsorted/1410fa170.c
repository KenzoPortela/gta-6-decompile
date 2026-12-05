#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410fa170.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140067900.h"
#include "unsorted/1409c5770.h"

uint64_t sub_1410fa170(struct s_1410fa1a0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1410fa170_32 *v1;

    v1 = (struct s_1410fa170_32 *)sub_1410fa1a0(a1, a2);
    return sub_1410fa1d0(*(uint32_u *)(v1->f0x8_64 + (uint64_t)(v1->f0x4_32 > a3 ? a3 : 0) * 12));
}

void *sub_1410fa1a0(struct s_1410fa1a0_0 *a1, uint32_t a2)
{
    uint16_t v1;

    v1 = a1->f0x20_16;
    if (v1 > a2) {
        return (void *)(((uint64_t)a2 << 6) + a1->f0x18_64);
    }
    if (v1 == 0) {
        return (void *)&g_148566b08;
    }
    return (void *)a1->f0x18_64;
}

void *sub_1410fa1d0(uint32_t a1)
{
    struct s_1410fa1d0_32 *v1;
    uint32_t v2, v3, v7, v9, v10, v16, v17, v18;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v14, v15;
    struct s_1410fa1d0_33 *v8;
    uint32_t v11;

    v1 = *(ptr_u *)&g_14a922f70;
    if (v1 == NULL) {
        __trap("bp");
    }
    if (a1 == 0) {
        v2 = v1->f0x14_32;
    } else {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) {
                __trap("bp");
            }
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(v4 + v6);
                v8 = v5 + v7;
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) {
                    v2 = v3;
                    break;
                }
                v6 = v6 + 4;
                if ((uint64_t)v3 << 2 == v6) {
                    v9 = *(uint32_u *)v4;
                    if (v9 == 0 || v5 == NULL) {
                        __trap("bp");
                    }
                    return v5 + v9;
                }
            }
        } else {
            v10 = v1->f0x14_32;
            v11 = v10 - 1;
            if (v11 < 0) {
                v2 = v10;
                goto L_b20;
            }
            v12 = (void *)v1->f0x18_64;
            v13 = *(ptr_u *)&g_14ab83ec0;
            v14 = 0;
            v15 = (uint32_t)v11;
            for (;;) {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
                v8 = v13 + v17;
                v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v8 : (uint64_t)v17) + 32);
                if (v18 == a1) {
                    v2 = v10;
                    break;
                }
                if (v18 > a1) {
                    v15 = v16 - 1;
                } else {
                    v14 = v16 + 1;
                }
                if ((int32_t)v14 > (int32_t)v15) {
                    v2 = v10;
                    goto L_b20;
                }
            }
        }
        if (v8 != NULL && v8->f0x19_8 != 0) {
            return (void *)v8;
        }
    }
L_b20:
    if (v2 != 0) {
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v9 = *(uint32_u *)v4;
        if (v9 != 0 && v5 != NULL) {
            return v5 + v9;
        }
    }
    __trap("bp");
}
