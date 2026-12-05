#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410f9a70.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/141425f80.h"
#include "unsorted/1453defa0.h"

void sub_1410f9a70(struct s_1410f9a70_0 *a1, uint32_t a2, uint32_t a3)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, a1->f0x8_64) == 0) {
        return;
    }
    sub_1410f9ab0(a1->f0x8_64, a2, a3); return;
}

int8_t sub_1410f9ab0(struct s_1410f9ab0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    void *v2;
    uint64_t v4, v10;
    int32_t v9;

    if (a2 == a3) {
        return 0;
    }
    v1 = a1->f0x84_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1 + 156;
    v3 = 0xffffffff;
    v4 = 0;
    v5 = 0xffffffff;
    for (;;) {
        v6 = *(uint32_u *)v2;
        v7 = v6 == a2 ? (uint32_t)v4 : v3;
        v8 = v6 == a3 ? (uint32_t)v4 : v5;
        v9 = v8 | v7;
        if ((((uint64_t)v1 - 1 == v4) | (v9 > -1)) != 1) {
            v2 = v2 + 56;
            v3 = v7;
            v4 = v4 + 1;
            v5 = v8;
        } else {
            break;
        }
    }
    if (v9 >= 0) {
        if ((uint8_t)sub_1414260d0(a1, v8, v7) != 0) {
            v10 = (uint64_t)v7 * 56;
            *(uint32_u *)((void *)a1 + 136 + v10 + 28) = a3;
            return 1;
        }
    }
    return 0;
}
