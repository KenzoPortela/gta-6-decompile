#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409016f0.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1401162b0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1420cc790.h"
#include "unsorted/144da64a0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f5baf0.h"
#include "unsorted/144fc3270.h"
#include "unsorted/145953540.h"

int8_t sub_1409016f0(struct s_1409016f0_0 *a1, struct s_144da64b0_0 *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    uint8_t v3, v5, v6, v7;

    v1 = (uint32_t)sub_144debc60(a2);
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            sub_140901760(a1, *(uint64_u *)(a1->f0x10_64 + v2));
            v3 = a1->f0x48_8;
            v4 = (__clobbered_rcx & 0xffffffffffffff00) | v3;
            v5 = v3 & 2;
            v6 = v5;
            if (v5 == 0 || (v3 & 1) == 0) {
                return (v6 != 0) & (uint8_t)v4;
            }
            if ((uint64_t)v1 * 48 - 48 == v2) {
                return (v6 != 0) & (uint8_t)v4;
            }
            v2 = v2 + 48;
        }
    }
    v7 = a1->f0x48_8;
    v4 = (__clobbered_rcx & 0xffffffffffffff00) | v7;
    return ((v7 & 2) != 0) & (uint8_t)v4;
}

void sub_140901760(struct s_140901760_0 *a1, struct s_140901760_1 *a2)
{
    struct s_140901760_32 *v1;
    uint8_t v2, v3, v5, v8, v9, v10, v12, v15, v16, v18;
    struct s_144f5baf0_2 *v4, *v11;
    uint64_t v6, v7, v13, v14, v19, v20;
    struct s_144f5baf0_2 *v17;
    uint8_t local_142[1];
    uint8_t local_141;
    uint64_t local_140;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[15];
    uint8_t local_e9[89];
    uint8_t local_81[89];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140901760_32 *)a2->f0x8_64;
    v2 = a1->f0x48_8;
    if ((v2 & 1) == 0) {
        if ((v2 & 4) == 0) {
            v3 = v2;
        } else {
            v4 = (struct s_144f5baf0_2 *)v1->f0x18_64;
            *(ptr_u *)local_118 = local_142;
            *(ptr_u *)&local_118[8] = (void *)sub_145955790;
            *(ptr_u *)&local_118[16] = (void *)sub_145955790;
            local_140 = (uint64_t)&local_141;
            local_141 = 1;
            *(ptr_u *)&local_118[24] = (void *)sub_144e89130;
            *(ptr_u *)local_138 = &local_140;
            *(ptr_u *)&local_138[8] = (void *)sub_1420cc790;
            *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_138[24] = (void *)sub_140004380;
            sub_144fc3270(local_f8, local_138, local_118);
            sub_144f5baf0(local_f8, 4, v4);
            v5 = local_141;
            v6 = *(uint64_u *)&local_81[81];
            if (v6 != 0) {
                ((fn_t)v6)((uint64_t)local_81 & 0xfffffffffffffff0);
            }
            v7 = *(uint64_u *)&local_e9[81];
            if (v7 != 0) {
                ((fn_t)v7)((uint64_t)local_e9 & 0xfffffffffffffff0,   &v7);
            }
            v8 = a1->f0x48_8 & 0xfb;
            v9 = v5 << 2;
            v10 = v8 | v9;
            a1->f0x48_8 = v10;
            v3 = v10;
        }
    } else {
        v11 = (struct s_144f5baf0_2 *)v1->f0x18_64;
        *(ptr_u *)local_118 = local_142;
        *(ptr_u *)&local_118[8] = (void *)sub_145955790;
        *(ptr_u *)&local_118[16] = (void *)sub_145955790;
        local_140 = (uint64_t)&local_141;
        local_141 = 1;
        *(ptr_u *)&local_118[24] = (void *)sub_144e89130;
        *(ptr_u *)local_138 = &local_140;
        *(ptr_u *)&local_138[8] = (void *)sub_1420cc790;
        *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        sub_144fc3270(local_f8, local_138, local_118);
        sub_144f5baf0(local_f8, 4, v11);
        v12 = local_141;
        v13 = *(uint64_u *)&local_81[81];
        if (v13 != 0) {
            ((fn_t)v13)((uint64_t)local_81 & 0xfffffffffffffff0);
        }
        v14 = *(uint64_u *)&local_e9[81];
        if (v14 != 0) {
            ((fn_t)v14)((uint64_t)local_e9 & 0xfffffffffffffff0,   &v14);
        }
        v15 = a1->f0x48_8 & 0xfe;
        v16 = v15 | v12;
        a1->f0x48_8 = v16;
        v3 = v16;
    }
    if ((v3 & 2) == 0) {
        return;
    }
    v17 = (struct s_144f5baf0_2 *)v1->f0x20_64;
    *(ptr_u *)local_118 = local_142;
    *(ptr_u *)&local_118[8] = (void *)sub_145955790;
    *(ptr_u *)&local_118[16] = (void *)sub_145955790;
    local_140 = (uint64_t)&local_141;
    local_141 = 1;
    *(ptr_u *)&local_118[24] = (void *)sub_144e89130;
    *(ptr_u *)local_138 = &local_140;
    *(ptr_u *)&local_138[8] = (void *)sub_144f5bf80;
    *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
    sub_144fc3270(local_f8, local_138, local_118);
    sub_144f5baf0(local_f8, 5, v17);
    v18 = local_141;
    v19 = *(uint64_u *)&local_81[81];
    if (v19 != 0) {
        ((fn_t)v19)((uint64_t)local_81 & 0xfffffffffffffff0);
    }
    v20 = *(uint64_u *)&local_e9[81];
    if (v20 != 0) {
        ((fn_t)v20)((uint64_t)local_e9 & 0xfffffffffffffff0);
    }
    a1->f0x48_8 = (a1->f0x48_8 & 0xfd) | (v18 << 1);
    return;
}
