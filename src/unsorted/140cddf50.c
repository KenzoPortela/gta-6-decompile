#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cddf50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140007340.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400bd3c0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140901c60.h"
#include "unsorted/140cde150.h"
#include "unsorted/1420799d0.h"
#include "unsorted/143b5d170.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144faa920.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"
#include "unsorted/145efc8a0.h"

void sub_140cddf50(struct s_140cddf50_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v7, v8, v13, v15;
    struct s_144f02e30_0 *v2;
    struct s_140cddf50_33 *v3;
    uint64_t v4;
    struct s_140cddf50_34 *v6;
    void *v9, *v10;
    struct s_140cddf50_32 *v11;
    int32_t v12;
    struct s_140cde090_1 *v14;
    uint8_t local_30[16];

    if (a2 != 0) {
        sub_140cde150(a1);
        return;
    }
    v1 = a1->f0x9c_32;
    if (sub_144fab120(v1) != 0) {
        sub_140cde150(a1);
        return;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 != NULL) {
        v3 = (struct s_140cddf50_33 *)sub_144f02e30(v2, 0);
        if (v3 != NULL) {
            if ((v3->f0x12e9_8 & 8) == 0) {
                sub_140cde150(a1);
                return;
            }
            v4 = 3840;
            do {
                v5 = *(uint32_u *)((void *)v3 + v4 - 128);
                if (v5 == 0x1ffff) goto continue_b19;
                v6 = *(ptr_u *)&g_14abb6918;
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) goto continue_b19;
                if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b19;
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) goto continue_b19;
                v10 = v9 + v7 * v6->f0x8_32;
                if (v10 != a1) {
                    sub_140cde090(a1, v10);
                }
            continue_b19:
                v4 = v4 - 192;
            } while (v4 != 0);
        }
    }
    sub_144f92f10(local_30, a1);
    v11 = (struct s_140cddf50_32 *)sub_145042180(local_30);
    if (v11 != NULL) {
        v12 = v11->f0xc_32;
        if (v12 >= 1) {
            v13 = 0;
            do {
                v14 = (struct s_140cde090_1 *)sub_144f92f40(v11->f0xc_32, v11->f0x10_64, v13);
                if ((((void *)v14 == a1) | (v14 == NULL)) == 0) {
                    sub_140cde090(a1, v14);
                }
                v15 = v13 + 1;
                v13 = v15;
            } while ((uint32_t)v12 != v13);
        }
    }
    sub_1450422a0(local_30);
    sub_140cde150(a1);
    return;
}

uint64_t sub_140cde090(struct s_140cde090_0 *a1, struct s_140cde090_1 *a2)
{
    struct s_140cde090_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;
    uint64_t local_48;
    uint8_t local_40[32];

    if ((void *)a1 == a2 || *(int16_u *)&g_14928d7e8 < 1) {
        return sub_140cde150(a2);
    }
    v1 = (struct s_140cde090_32 *)sub_144e591d0(a2->f0x9c_32);
    if (v1 == NULL) {
        return sub_140cde150(a2);
    }
    v2 = v1->f0x18_8;
    if (v2 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = a2->f0x9c_32;
    v4 = sub_144e59120(v3);
    if ((uint8_t)v4 == 0) {
        if ((uint8_t)sub_1420799d0(a1->f0x9c_32, v3) != 0) {
            return sub_140cde150(a2);
        }
        v4 = sub_145efc8a0(v1);
        if ((uint8_t)v4 != 0) {
            *(ptr_u *)local_40 = &local_48;
            *(ptr_u *)&local_40[8] = (void *)sub_143b5de10;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            local_48 = (uint64_t)a2;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            v4 = sub_1402e5b80(4, local_40);
        }
    }
    return v4;
}
