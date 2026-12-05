#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14014b530.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cac0.h"
#include "unsorted/140034820.h"
#include "unsorted/1400746e0.h"
#include "unsorted/144da1090.h"

uint64_t sub_14014b530(void *a1)
{
    return sub_14014b6f0(a1);
}

int8_t sub_14014b540(struct s_14014b540_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_38;

    v1 = a1->f0x14_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_14002cac0)(a1->f0x18_64, &local_38, a2,   &v3);
        v2 = (v3 & 0xffffffffffffff00) | 1;
        if (local_38 != 0) {
            return v2;
        }
        v4 = 0;
        for (;;) {
            if ((uint64_t)((int64_t)v1 - 1) == v4) {
                v4 = v1;
                break;
            }
            ((int8_t (*)(FD_ANYARGS))sub_14002cac0)(*(uint64_u *)((void *)a1 + (v4 << 3) + 32), &local_38, a2,   &v2);
            v4 = v4 + 1;
            if (local_38 == 1) break;
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < (uint64_t)v1);
    }
    return v2;
}

int8_t sub_14014b5c0(struct s_14014b5c0_0 *a1, uint32_t a2)
{
    struct s_1400746e0_0 *v1;
    struct s_14014b5c0_32 *v2;
    struct s_14014b5c0_33 *v3;
    uint32_t v4, v11;
    int16_t v5, v15;
    void *v6, *v10;
    struct s_14014b5c0_34 *v7, *v14;
    uint64_t v8;
    bool v9, v12;
    uint8_t v13;
    uint32_t local_24;
    uint64_t local_20;
    uint8_t local_14[4];

    local_20 = 0;
    if ((uint8_t)sub_140034820(a1, &local_20) == 0) {
        return 0;
    }
    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        return 0;
    }
    local_24 = 0xffffffff;
    if (a2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1400746e0(v1, a2, &local_24) == 0) {
        return 0;
    }
    v2 = (struct s_14014b5c0_32 *)sub_144da1090(v1, local_24, local_14);
    v3 = (struct s_14014b5c0_33 *)local_20;
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = v2->f0x46_16;
    v6 = (void *)v3->f0x8_64;
    v7 = (struct s_14014b5c0_34 *)(v5 > -1 ? (v5 - (uint64_t)v2->f0x48_16) * 80 + (uint64_t)v2 : 0);
    if (v5 < 0) {
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v6 + v8) == a2;
            v2 = (struct s_14014b5c0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v9);
            if (v9) {
                return (uint64_t)v2;
            }
            if ((uint64_t)v4 * 12 - 12 != v8) {
                v8 = v8 + 12;
            } else {
                break;
            }
        }
        return (uint64_t)v2;
    }
    v10 = v6;
    do {
        v11 = *(uint32_u *)v10;
        v12 = v11 == a2;
        v13 = v12;
        if (v12) {
            return v13;
        }
        v14 = v7;
        for (;;) {
            if (v14->f0x1c_32 == v11) {
                return 1;
            }
            v15 = v14->f0x46_16;
            if (v15 < 0) break;
            if (v14 != NULL) {
                v14 = (void *)v14 + (v15 - (uint64_t)v14->f0x48_16) * 80;
            } else {
                break;
            }
        }
        v10 = v10 + 12;
        v2 = (struct s_14014b5c0_32 *)(uint64_t)v13;
    } while ((uint64_t)v10 != (uint64_t)v6 + (uint64_t)v4 * 12);
    return v13;
}

uint64_t sub_14014b6f0(void *a1)
{
    return (uint8_t)VCALL(a1, 0)(a1, 0x7411c912)   != 0 ? (uint64_t)a1 : 0;
}
