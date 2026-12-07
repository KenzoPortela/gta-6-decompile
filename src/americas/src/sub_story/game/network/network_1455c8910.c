#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c8910.h"

uint64_t sub_1455c8910(uint64_t a1, struct s_1455c8910_1 *a2)
{
    uint64_t v1, v5, v11, v12, v13;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v14, v15;
    bool v10;

    v1 = (a1 - (a2->f0x68_64 + a2->f0x58_64)) / a2->f0x50_64;
    v2 = a2->f0x70_32;
    if (__builtin_expect(!!(a2->f0x78_32 - a2->f0x74_32 >= v2), 1)) {
        return v1;
    }
    v3 = v2;
    do {
        v4 = v3 - 1;
        v5 = a2->f0x78_32;
        for (;;) {
            v6 = *(uint32_u *)(a2->f0x80_64 + ((uint64_t)((uint32_t)v5 & v4) << 2));
            if (v6 != (uint32_t)v5) {
                v7 = a2->f0x78_32;
                if (v6 < (uint32_t)v5) break;
                v5 = v7;
            } else {
                v8 = v5 + 1;
                v9 = atomic_cas32((uint64_t)&a2->f0x78_32, (uint32_t)v5, v8);
                v10 = (uint32_t)v5 == v9;
                v11 = v10 ? v5 : (uint64_t)v9;
                if ((uint32_t)v5 == v9) {
                    v12 = (uint32_t)v11 & v4;
                    v13 = v12 << 2;
                    *(uint32_u *)(a2->f0x88_64 + v13) = v1;
                    *(uint32_u *)(a2->f0x80_64 + v13) = v8;
                    return v12;
                }
                v5 = v11;
            }
        }
        v14 = v7 - a2->f0x74_32;
        v15 = a2->f0x70_32;
        v3 = v15;
    } while (v14 < v3);
    return v14;
}
