#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e5bb0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"

int32_t sub_1416e5bb0(struct s_1416e5bb0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_1416e5cc0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1416e5cc0_0 *)sub_1416e5c50(a1->f0x18_32);
    *(uint32_u *)a4 = 0;
    if (a3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x8_32 != 0), 0)) {
        return 0;
    }
    if (a2 != 2) {
        if (__builtin_expect(!!(a2 != 1 || (a1->f0xc_32 | 2) != 3), 0)) {
            return 0;
        }
        v2 = VCALL(a3, 1)(a3, v1);
    } else {
        if ((a1->f0xc_32 & 0xfffffffe) != 2) {
            return 0;
        }
        v2 = VCALL(a3, 2)(a3, v1);
    }
    *(uint32_u *)a4 = v2;
    if (v1 != NULL) {
        return sub_1416e5cc0(v1, (uint32_t)v2);
    }
    return 3;
}

void *sub_1416e5c50(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_147f05770;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147f05768;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v4 + ((v3 << 7) + (v3 << 3));
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = v6 + 136;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (((uint32_t)v1 << 7) + ((uint64_t)v1 << 3)) && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 8;
    }
    return NULL;
}

int32_t sub_1416e5cc0(struct s_1416e5cc0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    if ((uint32_t)a2 == 0 || (uint32_t)a2 == 9) {
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)a2 == 4), 0)) {
        v1 = a1->f0x6c_32;
    } else if ((uint32_t)(a2 - 5) < 2) {
        v1 = a1->f0x68_32;
    } else if ((uint32_t)a2 == 8) {
        v1 = a1->f0x70_32;
    } else if ((uint32_t)a2 == 7) {
        v1 = a1->f0x74_32;
    } else {
        v1 = a1->f0x78_32;
    }
    return ((uint8_t)v1 & 1) == 0 ? (uint32_t)((v1 & 2) == 0) + 2 : 1;
}
