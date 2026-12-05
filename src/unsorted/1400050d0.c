#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400050d0.h"
#include "unsorted/1400053d0.h"
#include "unsorted/144d9a260.h"

void sub_1400050d0(struct s_1400050d0_0 *a1)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v4, v6, v7, v9, v11, v12, v13;
    void *v5;
    struct s_1400050d0_32 *v10;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[32];

    sub_1400053d0(a1);
    local_60 = (uint64_t)local_58;
    *(uint64_u *)local_68 = 4;
    v1 = a1->f0x93c_32;
    if (v1 != 0) {
        if (a1->f0x938_32 <= 4) {
            if (v1 > 4) {
                local_60 = (uint64_t)local_58;
                *(uint32_u *)local_68 = 4;
                v2 = sub_144d9c140(8, (uint64_t)v1 << 3);
                if (v2 == 0) {
                    v2 = (uint64_t)local_58;
                }
                local_60 = v2;
                *(uint32_u *)local_68 = v1;
                v3 = a1->f0x93c_32;
            } else {
                v3 = v1;
                v2 = (uint64_t)local_58;
            }
            v4 = a1->f0x940_64;
            if (v3 != 1) {
                if (v3 != 2) {
                    memcpy(v2, v4, (uint64_t)v3 << 3);
                } else {
                    *(uint128_u *)v2 = *(uint128_u *)v4;
                }
            } else {
                *(uint64_u *)v2 = *(uint64_u *)v4;
            }
        }
    }
    *(uint64_u *)local_68 = a1->f0x938_64;
    a1->f0x938_64 = 0;
    v5 = (void *)local_60;
    if ((void *)local_58 != v5 && v5 != NULL) {
        sub_144d9c130(v5);
    }
    local_60 = (uint64_t)local_58;
    v6 = (uint64_t)a1 + 2376;
    v7 = a1->f0x940_64;
    if (v6 != v7) {
        local_60 = v7;
        a1->f0x940_64 = v6;
    } else {
        v7 = (uint64_t)local_58;
    }
    a1->f0x938_32 = 4;
    v8 = *(uint32_u *)&local_68[4];
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v7 + v9);
            VCALL(v10, 7)(v10, a1);
            v11 = v10->f0x470_64;
            v12 = VCALL(v10, 6)(v10);
            v13 = *(uint64_u *)v10->f0x0_64;
            if (v11 == 0 || (uint8_t)v12 != 0) {
                ((fn_t)v13)(v10, 1);
            } else {
                ((fn_t)v13)(v10, 0);
                sub_144d9c130(v11);
            }
            v9 = v9 + 8;
        } while ((uint64_t)v8 << 3 != v9);
        v7 = local_60;
    }
    *(uint32_u *)&local_68[4] = 0;
    if (((v7 == 0) | ((uint64_t)local_58 == v7)) == 0) {
        sub_144d9c130(v7);
    }
    return;
}
