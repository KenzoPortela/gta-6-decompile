#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f1f0e0.h"
#include "unsorted/140040120.h"
#include "unsorted/1406891d0.h"
#include "unsorted/1409e4260.h"

uint64_t sub_140f1f0e0(struct s_140f1f0e0_0 *a1, uint64_t a2, int32_t a3)
{
    uint16_t v1, v10;
    void *v2;
    uint64_t v3, v9;
    uint8_t v4, v14;
    uint32_t v5, v13;
    struct s_140f1f0e0_32 *v6, *v8;
    int32_t v7, v11;
    bool v12;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 == 1) {
        return *(uint64_u *)v2;
    }
    if (v1 == 0) {
        v2 = v2 + ((uint64_t)((uint32_t)v1 - 1) << 3);
        return *(uint64_u *)v2;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = NULL;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v2 + v3);
        v9 = sub_140f1f210(v8, a2);
        v10 = v8->f0x10_16;
        v11 = v8->f0x14_32;
        v12 = v11 == a3;
        if (((uint8_t)v9 & v12) != 0) {
            return (uint64_t)v8;
        }
        v13 = v9;
        if (((v10 != 0) | (uint8_t)v9) != 0) {
            v14 = v13;
        } else {
            if ((v4 & 1) != 0) {
                v4 = 1;
                goto continue_b12;
            }
            v14 = (uint8_t)v5 ^ 1;
        }
        if (v12) {
            if ((v14 & 1) == 0) goto continue_b12;
        } else {
            if ((v14 & 1) == 0) goto continue_b12;
            if (((v11 >= v7) & (v11 <= a3)) != 1) goto continue_b12;
        }
        v4 = v10 == 0;
        v5 = v13;
        v6 = v8;
        v7 = v11;
    continue_b12:
        v3 = v3 + 8;
        a2 = (uint32_t)a2;
    } while ((uint64_t)v1 << 3 != v3);
    if (v6 != NULL) {
        return (uint64_t)v6;
    }
    v2 = (void *)a1->f0x0_64;
    v2 = v2 + ((uint64_t)((uint32_t)v1 - 1) << 3);
    return *(uint64_u *)v2;
}

int8_t sub_140f1f210(void *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = (uint32_t)sub_140f1f240(a2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = v1 & 0xf;
        v2 = lshr32((uint32_t)*(uint16_u *)(a1 + ((uint64_t)(v1 >> 4) << 1) + 16), v3) & 1;
    }
    return v2;
}

uint64_t sub_140f1f240(uint64_t a1)
{
    return sub_140f1f250(a1);
}

uint64_t sub_140f1f250(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        return 0;
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 256))(v1, a1);
}
