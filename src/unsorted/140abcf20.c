#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140abcf20.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006bd80.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/140117cd0.h"
#include "unsorted/14019bd30.h"
#include "unsorted/14050b920.h"
#include "unsorted/140a724a0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144feb630.h"

int32_t sub_140abcf20(struct s_140abcf20_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v12;
    struct s_140abcf20_32 *v3;
    struct s_144f3ea40_0 *v5;
    struct s_140abcf20_33 *v6;
    struct s_140abcf20_34 *v7;
    struct s_144feb630_0 *v8;
    uint64_t v9;
    struct s_140abcf20_35 *v10;
    struct s_140abcf20_36 *v11;

    if (a2 != NULL) {
        *(uint8_t *)a2 = 0;
    }
    if ((uint8_t)sub_144db8060() == 0) {
        return 0;
    }
    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
            return 0;
        }
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_140abcf20_32 *)sub_144da10f0(v2);
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = (struct s_144f3ea40_0 *)v3->f0x650_64;
    v6 = (struct s_140abcf20_33 *)sub_144f3ea40(v5, 123);
    if (v6 == NULL || (v6->f0x64b_8 & 2) == 0) {
        v7 = (struct s_140abcf20_34 *)sub_144f013e0(v2);
        if (v7 != NULL && (v7->f0x5a1_8 & 1) != 0) {
            return v4;
        }
        if (sub_144f3ea40(v5, 114) == 0) {
            return v4;
        }
        v8 = (struct s_144feb630_0 *)sub_144e23bb0(v2);
        if (v8 == NULL) {
            return v4;
        }
        v9 = sub_144feb630(v8, 0);
        if ((uint16_t)v9 == 0) {
            return v4;
        }
        v10 = *(ptr_u *)&g_14ab83d78;
        v11 = (struct s_140abcf20_36 *)sub_144f1ba00(v10->f0xc_32, v10->f0x10_64, (uint16_t)v9);
        if (v11 == NULL) {
            return v4;
        }
        v12 = v11->f0x3c_32 & 0x10000000;
        v4 = v12 >> 28;
        if (a2 == NULL || v12 != 0) {
            return v4;
        }
        *(uint8_t *)a2 = 1;
    }
    return 0;
}
