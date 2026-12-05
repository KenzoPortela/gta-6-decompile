#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"

int8_t sub_1400746e0(struct s_1400746e0_0 *a1, uint32_t a2, void *a3)
{
    int32_t v1;
    struct s_1400746e0_32 *v2, *v7;
    uint64_t v3, v6, v8;
    uint32_t v4;
    uint8_t v5;
    uint8_t local_4c[12];

    v1 = a1->f0x14_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (struct s_1400746e0_32 *)a1->f0x18_64;
    v3 = sub_140047dc0(v2, a2, local_4c);
    if ((uint8_t)v3 != 0) {
        v4 = 0;
        v5 = 1;
        *(uint32_u *)a3 = v4 + *(uint32_u *)local_4c;
        return v5;
    }
    *(ptr_u *)&local_4c[4] = a3;
    v6 = 0;
    v4 = 0;
    do {
        if ((uint64_t)((int64_t)v1 - 1) == v6) {
            return 0;
        }
        v7 = *(ptr_u *)((void *)a1 + (v6 << 3) + 32);
        v4 = v4 + v2->f0x6c_16;
        v8 = sub_140047dc0(v7, a2, local_4c);
        v6 = v6 + 1;
        v2 = v7;
    } while ((uint8_t)v8 == 0);
    a3 = *(ptr_u *)&local_4c[4];
    v5 = v6 < (uint64_t)v1;
    *(uint32_u *)a3 = v4 + *(uint32_u *)local_4c;
    return v5;
}
