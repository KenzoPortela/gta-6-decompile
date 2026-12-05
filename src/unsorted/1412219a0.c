#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412219a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140051d40.h"
#include "unsorted/140225460.h"
#include "unsorted/141221a60.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145310cd0.h"

int8_t sub_1412219a0(uint64_t a1)
{
    struct s_1412219a0_32 *v1;
    uint32_t v2, v3, v7, v8;
    struct s_1412219a0_33 *v4;
    struct s_1412219a0_34 *v5;
    struct s_1412219a0_35 *v6;

    v1 = (struct s_1412219a0_32 *)sub_145310cd0(a1);
    if (v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = (uint32_t)sub_141221a40(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = v2 + 3000;
        if (*(uint32_u *)&g_14abbef40 < v3) {
            return 1;
        }
    }
    v4 = (struct s_1412219a0_33 *)sub_144e258f0(v1);
    if (v4 == NULL || v4->f0x170_64 == 0) {
        return 0;
    }
    v5 = (struct s_1412219a0_34 *)sub_141221a60(v4);
    if (v5 == NULL) {
        return 0;
    }
    if ((v5->f0x154_8 & 1) == 0) {
        return 0;
    }
    v6 = (struct s_1412219a0_35 *)v5->f0x48_64;
    if (v6 == NULL) {
        return 0;
    }
    if (v6->f0x30_8 == 4) {
        v7 = (uint32_t)sub_141221a40(v6->f0x9c_32);
        if (v7 != 0) {
            v8 = v7 + 3000;
            if (*(uint32_u *)&g_14abbef40 < v8) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_141221a40(uint32_t a1)
{
    struct s_141221a40_32 *v1;
    uint32_t v2;

    v1 = (struct s_141221a40_32 *)sub_144e8f970(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xbc_32;
    }
    return v2;
}
