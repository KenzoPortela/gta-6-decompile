#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c8c650.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14014ca70.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1409b3700.h"
#include "unsorted/14120aa70.h"
#include "unsorted/141275720.h"
#include "unsorted/142094b60.h"
#include "unsorted/142094bc0.h"
#include "unsorted/142533cd0.h"
#include "unsorted/143d48c80.h"
#include "unsorted/143d48d80.h"
#include "unsorted/143d48e50.h"
#include "unsorted/144116910.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144faf080.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14505a3a0.h"
#include "unsorted/1451a56d0.h"

void sub_140c8c650(struct s_140c8c650_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint8_t v1, v3, v9;
    void *v2, *v8, *v11, *v17;
    uint32_t v4, v5, v6, v13, v14, v19;
    bool v7;
    uint64_t v10, v12;
    struct s_140c8c650_32 *v15;
    struct s_140c8c650_33 *v16;
    struct s_140c8c650_35 *v18;
    uint8_t local_91;
    uint8_t local_90[5];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = a6;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a2 == 0) {
        v3 = 0;
    } else {
        if (a1->f0x104_32 != a4) {
            v4 = a1->f0x10_32;
            if ((uint8_t)((v4 & 2) >> 1) != a2) {
                v5 = v4;
                goto L_b9;
            }
            a1->f0x11c_8 = a2;
            goto L_b14;
        }
        v3 = a1->f0x108_32 != a3;
    }
    v6 = a1->f0x10_32;
    v7 = (uint8_t)((v6 & 2) >> 1) != a2;
    if (!v7 && v3 == 0) {
        return;
    }
    if (!v7) goto L_b11;
    v5 = v6;
L_b9:
    a1->f0x10_32 = (v5 & 0xfffffffd) + ((uint64_t)a2 << 1);
    if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
        ((fn_t)a1->f0x30_64)((void *)a1 + 24, 1);
    }
L_b11:
    a1->f0x11c_8 = a2;
    if (a2 == 0) {
        sub_143d48d80(a1, (uint32_t)((rbp & 0xffffffffffffff00) | v1));
        sub_143d48c80(a1);
        sub_141275720(a1);
        a1->f0x100_32 = 0xffffffff;
        goto L_b29;
    }
L_b14:
    v8 = v2 + 156;
    v9 = a7;
    v10 = sub_144eb3550(*(uint32_u *)v8);
    if (v10 != 0) {
        sub_14505a960(v10 + 128, 17, *(uint32_u *)&g_14abbef40);
    }
    v11 = v2 + 112;
    local_78 = *(uint128_t *)v11;
    sub_1409b3700(&local_78);
    if (v9 == 0) {
        local_88 = *(uint128_t *)v11;
        sub_144dc3790(&local_88, local_68);
        sub_142094b60(a1, local_68);
    } else {
        local_91 = 0;
        *(uint32_u *)local_90 = 0xffffffff;
        v12 = sub_14014ca70(v2, &local_91, local_58, local_90);
        a1->f0x100_32 = *(uint32_u *)local_90;
        v13 = a1->f0x10_32;
        if ((uint8_t)v12 != (uint8_t)((v13 & 0x10) >> 4)) {
            a1->f0x10_32 = (v13 & 0xffffffef) | ((uint32_t)(uint8_t)v12 << 4);
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 4);
            }
        }
    }
    if (a3 == -1) {
        sub_143d48c80(a1);
        if ((uint16_t)a4 != 0xffff) {
            sub_14120aa70(a1, a4, v1);
        }
    } else {
        sub_142094bc0(a1, a3);
    }
    v14 = *(uint32_u *)v8;
    v15 = (struct s_140c8c650_32 *)sub_144fe39f0(v14);
    if (v15 != NULL) {
        if (sub_1451a56d0(v15->f0x78_64) != 0) goto L_b29;
    }
    v16 = (struct s_140c8c650_33 *)sub_144faf160(v14);
    if (v16 != NULL) {
        v16->f0xbe_8 = 1;
    }
L_b29:
    v17 = v2 + 156;
    if ((*(uint8_t *)(sub_144db6340(*(uint32_u *)v17) + 1696) & 4) != 0) {
        return;
    }
    v18 = *(ptr_u *)&g_14abbe8c8;
    v19 = (uint32_t)(((uint64_t)v2 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_90 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
    *(uint8_t *)&local_90[4] = a2;
    *(ptr_u *)local_58 = local_90;
    *(ptr_u *)&local_58[8] = (void *)sub_143d48e50;
    *(ptr_u *)&local_58[16] = (void *)sub_142533cd0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_58);
    sub_144116910(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 4288), *(uint32_u *)v17);
    return;
}
