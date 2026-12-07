#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400050d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1400050d0(struct s_1400050d0_0 *a1)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v4, v6, v7, v9, v10, v12, v13, v14;
    void *v5;
    struct s_1400050d0_32 *v11;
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
        v9 = (uint64_t)v8 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v7 + v10);
            VCALL(v11, 7)(v11, a1);
            v12 = v11->f0x470_64;
            v13 = VCALL(v11, 6)(v11);
            v14 = *(uint64_u *)v11->f0x0_64;
            if (v12 == 0 || (uint8_t)v13 != 0) {
                ((fn_t)v14)(v11, 1);
            } else {
                ((fn_t)v14)(v11, 0);
                sub_144d9c130(v12);
            }
            v10 = v10 + 8;
        } while (v9 != v10);
        v7 = local_60;
    }
    *(uint32_u *)&local_68[4] = 0;
    if (((v7 == 0) | ((uint64_t)local_58 == v7)) == 0) {
        sub_144d9c130(v7);
    }
    return;
}
