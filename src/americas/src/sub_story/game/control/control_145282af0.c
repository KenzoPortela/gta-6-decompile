#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

uint64_t sub_145282af0(struct s_145282af0_0 *a1)
{
    uint64_t rdx;
    uint32_t v1, v3, v5, v6, v9, v10, v11, v13;
    struct s_145282af0_32 *v2, *v4;
    struct s_14044e720_0 *v7;
    uint64_t v8;
    struct s_145282af0_33 *v12;
    uint32_t v14;

    v1 = a1->f0x0_32 & 0x1f;
    if (__builtin_expect(!!(v1 != 12), 0)) {
        if (v1 == 10) {
            v2 = (struct s_145282af0_32 *)a1->f0x10_64;
            v3 = v2->f0x18_32;
            v2->f0x18_32 = v3 - 1;
            if (v3 != 1) {
                return v1;
            }
            return sub_140d0a190(v2, rdx);
        }
        if (v1 - 13 > 1) {
            if (v1 != 11) {
                return v1;
            }
            v4 = (struct s_145282af0_32 *)a1->f0x10_64;
            if (((uint8_t)(uint64_t)v4 & 1) != 0) {
                a1->f0x10_64 = (uint64_t)v4 - 1;
                return v1;
            }
            if (__builtin_expect(!!(v4 == NULL), 1)) {
                return v1;
            }
            v5 = v4->f0x8_32;
            if ((v5 & 0x3fffff) == 0) {
                return v5;
            }
            v6 = v5 - 1;
            v4->f0x8_32 = v6;
            v7 = (struct s_14044e720_0 *)(v4->f0x20_64 & 0xfffffffffffffffc);
            if ((v6 & 0x3fffff) != 0) {
                if (__builtin_expect(!!((v6 & 0x70000000) == 0x30000000), 0)) {
                    return v6;
                }
                if ((v6 & 0x81000000) == 0) {
                    return sub_14044e720(v7, v4, 0);
                }
                v8 = (v6 & 0x8fffffff) | 0x30000000;
                v4->f0x8_32 = v8;
                return v8;
            }
            v9 = v6;
        } else {
            v4 = (struct s_145282af0_32 *)a1->f0x18_64;
            if (((uint8_t)(uint64_t)v4 & 1) != 0) {
                a1->f0x18_64 = (uint64_t)v4 - 1;
                return v1;
            }
            if (v4 == NULL) {
                return v1;
            }
            v10 = v4->f0x8_32;
            if ((v10 & 0x3fffff) == 0) {
                return v10;
            }
            v11 = v10 - 1;
            v4->f0x8_32 = v11;
            v7 = (struct s_14044e720_0 *)(v4->f0x20_64 & 0xfffffffffffffffc);
            if ((v11 & 0x3fffff) != 0) {
                v8 = v11;
                goto L_b5;
            }
            v9 = v11;
        }
        if ((v9 >> 24) & 1) {
            v8 = v9 | 0x800000;
            v4->f0x8_32 = v8;
            return v8;
        }
        v4->f0x8_32 = v9 & 0x8ec00000;
        if ((int32_t)v9 <= -1) {
            sub_140d05660(v7, v4);
        }
        v12 = (struct s_145282af0_33 *)v4->f0x0_64;
        return ((fn_t)v12->f0x10_64)(v4, 1);
    }
    v4 = (struct s_145282af0_32 *)a1->f0x10_64;
    if (((uint8_t)(uint64_t)v4 & 1) != 0) {
        a1->f0x10_64 = (uint64_t)v4 - 1;
        return v1;
    }
    if (v4 == NULL) {
        return v1;
    }
    v13 = v4->f0x8_32;
    if ((v13 & 0x3fffff) == 0) {
        return v13;
    }
    v14 = v13 - 1;
    v4->f0x8_32 = v14;
    v7 = (struct s_14044e720_0 *)(v4->f0x20_64 & 0xfffffffffffffffc);
    if (((uint32_t)v14 & 0x3fffff) == 0) {
        if (__builtin_expect(!!(((uint32_t)v14 >> 24) & 1), 0)) {
            v8 = (uint32_t)v14 | 0x800000;
            v4->f0x8_32 = v8;
            return v8;
        }
        v4->f0x8_32 = (uint32_t)v14 & 0x8ec00000;
        if (v14 <= -1) {
            sub_140d05660(v7, v4);
        }
        v12 = (struct s_145282af0_33 *)v4->f0x0_64;
        return ((fn_t)v12->f0x10_64)(v4, 1);
    }
    v8 = (uint32_t)v14;
L_b5:
    if (__builtin_expect(!!(((uint32_t)v8 & 0x70000000) == 0x30000000), 1)) {
        return v8;
    }
    if (((uint32_t)v8 & 0x81000000) == 0) {
        return sub_14044e720(v7, v4, 0);
    }
    v8 = ((uint32_t)v8 & 0x8fffffff) | 0x30000000;
    v4->f0x8_32 = v8;
    return v8;
}
