#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140784690.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140080df0.h"
#include "unsorted/14011bb20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1404f8590.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145264c40.h"
#include "unsorted/145264d00.h"
#include "unsorted/1456d6d20.h"
#include "unsorted/1456d6d50.h"

uint64_t sub_140784690(struct s_140784690_0 *a1)
{
    uint32_t v1, v7, v10;
    struct s_144f02e30_0 *v2;
    struct s_140784690_33 *v3;
    void *v4;
    uint64_t v5, v12;
    uint8_t v6, v11, v13;
    struct s_140784690_34 *v8;
    struct s_140784690_35 *v9;
    struct s_140784690_38 *v14;
    struct s_1456d6d20_0 *v15;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02e30(v2, 0);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)((void *)v2 + 4688);
    if (v3 == NULL || v3->f0x480_32 != 13) {
        return (uint64_t)v2;
    }
    v4 = (void *)v2 + 32;
    v5 = sub_145264d00(v4);
    v6 = 1;
    if ((int32_t)v5 >= 1) {
        v7 = 0;
        do {
            v8 = (struct s_140784690_34 *)sub_145264c40(v4, v7);
            if ((((void *)v8 == a1) | (v8 == NULL)) != 0) goto continue_14078474c;
            v9 = (struct s_140784690_35 *)sub_144da10f0(v8->f0x9c_32);
            if (v9 == NULL) goto continue_14078474c;
            if (sub_144f3ea40(v9->f0x650_64, 361) != 0) {
                v6 = 0;
                break;
            }
        continue_14078474c:
            v10 = v7 + 1;
            v7 = v10;
        } while ((uint32_t)v5 != v7);
    }
    v2 = (struct s_144f02e30_0 *)sub_144f3a220(*(uint32_u *)((void *)v2 + 3712));
    if ((((void *)v2 == a1) | (v2 == NULL)) != 0) {
        v11 = v6;
    } else {
        v2 = (struct s_144f02e30_0 *)sub_144da10f0(*(uint32_u *)((void *)v2 + 156));
        if (v2 == NULL) {
            v11 = v6;
        } else {
            v12 = sub_144f3ea40(*(uint64_u *)((void *)v2 + 1616), 361);
            v13 = v12 == 0;
            v11 = v13 & v6;
            v2 = (struct s_144f02e30_0 *)((v12 & 0xffffffffffffff00) | v13);
        }
    }
    if (v11 == 0) {
        return (uint64_t)v2;
    }
    v14 = (struct s_140784690_38 *)sub_144da10f0(v1);
    if (v14 == NULL || v14->f0xdb1_8 == 1) {
        sub_1456d6de0(v3);
        return sub_1456d6d40(v3);
    }
    v15 = *(ptr_u *)(sub_1403e6780(sub_1403e6730(v1), 0) + 4688);
    sub_1456d6d50(v15);
    return sub_1456d6d20(v15);
}
