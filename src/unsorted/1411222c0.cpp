#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411222c0.h"
#include "unsorted/140005d90.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400580d0.h"
#include "unsorted/140071ee0.h"
#include "unsorted/140682190.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f924c0.h"
#include "unsorted/14519f120.h"
#include "unsorted/14573cee0.h"

void sub_1411222c0(struct s_1411222c0_0 *a1)
{
    uint64_t v1, v5, v7, v22, v24, v28;
    struct s_1411222c0_32 *v2;
    struct s_1411222c0_33 *v3;
    uint32_t v4, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21, v25, v26;
    void *v6, *v15, *v27;
    uint128_t v12, v16;
    bool v23;
    uint8_t local_120[258];

    if (a1->f0x20_64 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xb8_8 != 0), 0)) {
        v1 = 0;
        sub_141122580(((struct s_140683690_44 *)(a1)), v1);
        return;
    }
    v2 = (struct s_1411222c0_32 *)a1->f0x18_64;
    if (v2 == NULL) {
        v1 = 0;
        sub_141122580(((struct s_140683690_44 *)(a1)), v1);
        return;
    }
    v3 = (struct s_1411222c0_33 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 165);
    if (v3 == NULL) {
        v1 = 0;
        sub_141122580(((struct s_140683690_44 *)(a1)), v1);
        return;
    }
    v4 = v3->f0x8_32;
    if (v4 == 0) {
        v5 = 0xffffffff;
        v6 = (void *)v3->f0x10_64;
        v7 = __clobbered_r8;
    } else {
        v8 = *(uint32_u *)(a1->f0x20_64 + 32);
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v6 = (void *)v3->f0x10_64;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & (v4 - 1);
            v15 = ((char *)(v6)) + (uint64_t)v14 * 528;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v15)) + 16 + (v19 << 5)) == v8) {
                        v20 = v14 << 4;
                        v5 = v19 | v20;
                        v7 = v20;
                        goto break_b10;
                    }
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = 0xffffffff;
                v7 = v14;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b10:
    v22 = ((uint32_t)v5 & 0xf) << 5;
    v23 = (uint32_t)v5 != -1;
    v24 = v23 ? (v23 ? v22 + ((uint64_t)((uint32_t)v5 >> 4) * 528 + (uint64_t)v6) + 16 : 0) + 8 : (uint64_t)v3 + 24;
    v25 = *(uint32_u *)(v24 + 16);
    if (__builtin_expect(!!(v25 == 2), 1)) {
        if ((*(uint32_u *)&g_14ab5cdc0 & 0xfffffffb) != 0) {
            v1 = 0;
            sub_141122580(((struct s_140683690_44 *)(a1)), v1);
            return;
        }
        if (*(uint32_u *)&g_14ab5cdd0 - 16 >= 0xfffffffa) {
            v1 = 0;
            sub_141122580(((struct s_140683690_44 *)(a1)), v1);
            return;
        }
        v22 = 0;
    } else if (v25 == 1) {
        v26 = *(uint32_u *)&g_14ab5cdc0;
        if (v26 != 3 && v26 != 6) {
            v1 = 0;
            sub_141122580(((struct s_140683690_44 *)(a1)), v1);
            return;
        }
        if (*(uint32_u *)&g_14ab5cdd0 - 16 >= 0xfffffffa) {
            v1 = 0;
            sub_141122580(((struct s_140683690_44 *)(a1)), v1);
            return;
        }
    }
    v27 = *(ptr_u *)(v24 + 8);
    if (v27 != NULL) {
        if (__builtin_expect(!!((uint8_t)VCALL(v27, 1)(v27, &g_14ab5cdc0, v7, v5)   == 0), 1)) {
            v1 = 0;
            sub_141122580(((struct s_140683690_44 *)(a1)), v1);
            return;
        }
        v22 = __clobbered_rdx;
    }
    if (__builtin_expect(!!(*(uint64_u *)v24 == 0), 0)) {
        v1 = (v22 & 0xffffffffffffff00) | 1;
        sub_141122580(((struct s_140683690_44 *)(a1)), v1);
        return;
    }
    v28 = *(uint64_u *)&g_14ab56e38;
    *(uint16_u *)local_120 = 0;
    *(uint8_t *)&local_120[2] = 1;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_120[72] = 0;
    *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_120[112] = 0;
    *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_120, 0, ((void *)(v28)));
    sub_144ed0120(local_120, 1, ((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    v1 = (uint32_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v24)), ((struct s_1400704c0_1 *)(local_120)));
    sub_141122580(((struct s_140683690_44 *)(a1)), v1);
    return;
}

uint64_t class_1463b8d50::vf1()
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 1)(v1);
}

void sub_141122580(struct s_141122580_0 *a1, uint8_t a2)
{
    if (a1->f0xb4_8 != a2) {
        a1->f0xb4_8 = a2;
        sub_14573cee0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 512))), a1); return;
    }
    return;
}
