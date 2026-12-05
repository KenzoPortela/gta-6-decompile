#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14113f060.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140074070.h"
#include "unsorted/140127220.h"
#include "unsorted/140668d50.h"
#include "unsorted/140e4f370.h"
#include "unsorted/1410a9b10.h"
#include "unsorted/14113ea90.h"
#include "unsorted/14113ed40.h"
#include "unsorted/14164bd00.h"
#include "unsorted/141feea40.h"
#include "unsorted/142dbecc0.h"
#include "unsorted/142f482d0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1454eeef0.h"

void sub_14113f060(struct s_14113f060_0 *a1, struct s_14113f060_1 *a2, struct s_140074070_0 *a3)
{
    uint64_t r13;
    uint8_t v1, v8, v10, v11, v16;
    void *v2;
    struct s_14113f060_32 *v3;
    uint64_t v4, v5, v6;
    bool v7, v15;
    uint32_t v9, v12, v14;
    struct s_14113f060_33 *v13;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2->f0x5e_8;
    if (v1 != 1) {
        return;
    }
    if ((uint8_t)sub_14164e310(a2->f0x58_32, ((uint64_t)a2 & 0xffffffffffffff00) | v1, a1->f0x78_32, a1->f0x7e_8) == 0) {
        return;
    }
    v2 = (void *)a1 + 32;
    v3 = (struct s_14113f060_32 *)sub_140e4f370(a1->f0x0_32, 1);
    if (v3 == NULL) {
        sub_141feea40(v2, a2); return;
    }
    v4 = sub_1410a9b10(a3);
    v5 = (uint32_t)v4;
    if ((v3->f0xaca8_8 & 4) != 0) {
        v6 = sub_144fd53c0();
        v7 = (uint32_t)sub_144dc06d0(v3->f0x2c44_32, (uint32_t)v6) < 0x240c8400;
        v8 = sub_1454eeef0(v3, 0, 0) != 0;
        v9 = (r13 & 0xffffffffffffff00) | (v7 | v8);
        local_50 = v9;
        v10 = v8;
    } else {
        local_50 = 0;
        v10 = 0;
        v9 = 0;
    }
    local_48 = (uint64_t)v2;
    if ((uint32_t)sub_140668f90(sub_140669080(a3, 0, 0)) != 2) {
        v11 = a1->f0x194_8;
        v12 = a1->f0x4c_32;
        local_4c = v12;
        v13 = (struct s_14113f060_33 *)sub_140074070(a3, 0);
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = v13->f0x20_32;
        }
        v15 = a1->f0x198_32 != v14;
        if (v12 != 0) {
            v16 = ((v11 & 2) == 0) & (uint8_t)v9;
            if (((((v11 & 8) == 0) & v10) | v15 | v16) != 0) {
                sub_142dbff20(a1, (uint32_t)v4, a2, a3, v3, v10);
                sub_142dc0040(a1, (uint32_t)v4, a3, v10);
                if (v16 != 0) {
                    sub_142dc00c0(a1, (uint32_t)v4, a2, a3);
                }
                a1->f0x198_32 = v14;
            }
        }
    } else if (v10 != 0) {
        sub_142dc0040(a1, (uint32_t)v4, a3, 1);
        sub_142dc0370(a1, (uint32_t)v4, a3);
    }
    sub_142dc09e0(a1, (uint32_t)v4, a3);
    sub_142dc0a80(a1, (uint32_t)v4, a3, v3->f0xb184_32);
    sub_142dc0d30(a1, (uint32_t)v4, a2->f0x18_32, a3);
    sub_142dc0db0(a1, (uint32_t)v4, a3, v3, v10);
    if ((uint8_t)v9 != 0) {
        a1->f0x194_8 = a1->f0x194_8 | 4;
    }
    if (v10 != 0) {
        a1->f0x194_8 = a1->f0x194_8 | 8;
    }
    sub_141feea40(v2, a2);
    if (a1->f0x7e_8 == 1) {
        sub_142f48c90(v3, 1);
        sub_14113ea90(v3, 1); return;
    }
    return;
}
