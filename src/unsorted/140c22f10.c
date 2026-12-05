#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c22f10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004b990.h"
#include "unsorted/1400601e0.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/1403435f0.h"
#include "unsorted/14079b160.h"
#include "unsorted/140c5cec0.h"
#include "unsorted/141061c40.h"
#include "unsorted/141119d90.h"
#include "unsorted/14487f630.h"
#include "unsorted/144e50cc0.h"
#include "unsorted/144ea5ba0.h"
#include "unsorted/144ff5cf0.h"
#include "unsorted/144ff5d30.h"
#include "unsorted/14537bff0.h"
#include "unsorted/1453c8060.h"
#include "unsorted/1455060a0.h"

void sub_140c22f10(struct s_140c22f10_0 *a1)
{
    struct s_140c22f10_32 *v1;
    uint32_t v2, v4, v5;
    struct s_140c22f10_33 *v3;
    void *v6, *v8;
    struct s_140c22f10_34 *v7;
    uint8_t v9;
    struct s_14079b160_0 *v10;
    uint128_t v11;
    struct s_140c22f10_35 *v12;
    struct s_140c22f10_36 *v13;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[72];

    v1 = (struct s_140c22f10_32 *)sub_140c23150(a1->f0x320_32);
    a1->f0x320_32 = 0xffffffff;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x304_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14a9ec958;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = v6 + v4 * v3->f0x8_32;
                if (v1->f0x366_8 != 0) {
                    v8 = NULL;
                } else {
                    v8 = (void *)v1->f0x288_64;
                }
                if (v7 == v8) {
                    v9 = 0;
                    goto L_b13;
                }
                return;
            }
        }
    }
    if (v1->f0x366_8 != 1 || v1->f0x288_64 != (uint64_t)a1) {
        return;
    }
    v9 = 1;
    v7 = NULL;
L_b13:
    if ((v1->f0x7f_8 & 4) != 0) {
        sub_141061c40(a1, local_78, &local_d8, local_c8, local_88);
        v10 = (struct s_14079b160_0 *)sub_1403435f0();
        if (v10 != NULL) {
            sub_1453c8060(v10);
        }
        sub_14079b160(v10, sub_140c5d260(a1));
        v11 = *(uint128_t *)((void *)v10 + 32);
        local_a8 = *(uint128_t *)((void *)v10 + 48);
        local_98 = v11;
        sub_144ea5ba0(v1, &local_98, &local_a8, local_78);
        sub_141119e70(a1, &local_dc);
        sub_144ff5d30(&local_e0, local_dc);
        sub_144ff5cf0(v1, local_e0);
        v1->f0x34c_32 = 0;
        sub_14537bff0(v10);
        v12 = *(ptr_u *)&g_149fd66a8;
        sub_1455060a0(v12, v10);
        if (v12->f0x18_64 != 0) {
            sub_140189080(v12, v10);
        }
        local_b8 = local_d8;
        sub_144e50cc0(v1, &local_b8, local_c8);
        v1->f0x83_8 = v1->f0x83_8 | 8;
    }
    if (v9 == 0 && (int8_t)v7->f0xf9_8 >= 0) {
        v13 = (struct s_140c22f10_36 *)sub_144880490(v7, local_78, &local_d8);
        if (v13 != NULL) {
            v1->f0x370_f32 = (float)(int32_t)(uint32_t)v13->f0x90_8 * 0.003921569f;
        }
    }
    return;
}

void *sub_140c23150(int32_t a1)
{
    return (void *)(a1 < 0 ? 0 : (*(int32_u *)&g_1488cd814 <= a1 ? 0 : (uint64_t)(uint32_t)a1 * 976 + *(uint64_u *)&g_146b52050));
}
