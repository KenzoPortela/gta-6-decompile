#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140178310.h"
#include "unsorted/140057960.h"
#include "unsorted/1443c62e0.h"
#include "unsorted/1455cc240.h"

uint64_t sub_140178310(struct s_140178310_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v7, v8;
    uint64_t v3, v4, v6;
    struct s_140178310_34 *v5;
    uint8_t local_69;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[64];

    v1 = a6;
    local_64 = a2;
    v2 = v1 >> 8;
    if ((v2 & a1->f0x34_8) == 0) {
        return v2;
    }
    local_68 = 0xffffffff;
    v3 = a7;
    v4 = a5;
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760);
    local_60 = (uint64_t)v5;
    if (v5 != NULL && (v5->f0x38_8 & 1) == 0) {
        local_68 = v5->f0x3c_32;
    }
    *(ptr_u *)local_58 = a1;
    *(ptr_u *)&local_58[8] = &local_60;
    *(uint64_u *)&local_58[16] = v4;
    *(ptr_u *)&local_58[24] = &local_68;
    *(ptr_u *)&local_58[32] = &a6;
    local_69 = (a2 & 3) == 1;
    *(ptr_u *)&local_58[40] = &local_69;
    *(ptr_u *)&local_58[48] = &local_64;
    *(uint64_u *)&local_58[56] = v3;
    v6 = sub_1455cc240();
    if ((uint32_t)v6 == -1) {
        if (a3 < a4) {
            v7 = a3;
            do {
                v6 = sub_1443c62e0(local_58, v7);
                v8 = v7 + 1;
                v7 = v8;
            } while ((uint32_t)a4 != v7);
        }
    } else {
        v6 = sub_1443c62e0(local_58, (uint32_t)v6);
    }
    return v6;
}
