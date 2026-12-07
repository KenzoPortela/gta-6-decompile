#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c8a90.h"
#include "americas/src/sub_story/game/renderer/renderer_143f2ea50.h"

void sub_1455c8a90(struct s_1455c8a90_0 *a1, uint16_t a2, void *a3, int32_t a4)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v12, v13, v15, v16, v17, v18;
    uint32_t v4, v6, v10;
    bool v11;
    void *v14;
    uint16_t v19;

    v1 = (uint32_t)a4;
    v2 = (int64_t)a4 << 1;
    v3 = ((uint32_t)((uint64_t)a2 * 5) << 2) + a1->f0x3828_64;
    v5 = a1->f0x3854_32;
    v4 = a1->f0x3850_32;
    for (;;) {
        v6 = v5 + v1;
        if (v6 > v4) {
            v7 = a1->f0x3858_64;
            v8 = v4;
            v9 = v7 + ((uint64_t)v4 << 1);
            break;
        }
        v10 = atomic_cas32((uint64_t)&a1->f0x3854_32, (uint32_t)v5, v6);
        v11 = (uint32_t)v5 == v10;
        v12 = v11 ? v5 : (uint64_t)v10;
        if ((uint32_t)v5 == v10) {
            v13 = (uint64_t)(uint32_t)v12 << 1;
            v14 = (void *)(v13 + a1->f0x3858_64);
            if (__builtin_expect(!!(a4 != 1), 0)) {
                if (a4 != 2) {
                    if (a4 != 4) {
                        memcpy(v14, a3, v2);
                    } else {
                        *(uint64_u *)v14 = *(uint64_u *)a3;
                    }
                } else {
                    *(uint32_u *)v14 = *(uint32_u *)a3;
                }
            } else {
                *(uint16_u *)v14 = *(uint16_u *)a3;
            }
            v7 = a1->f0x3858_64;
            v8 = a1->f0x3850_32;
            v9 = v7 + v13;
            break;
        }
        v5 = v12;
    }
    if (v9 == v7 + (v8 << 1)) {
        *(uint32_u *)(v3 + 4) = 0;
        *(uint16_u *)(v3 + 8) = 0;
        __trap("bp");
    }
    v15 = v9 - v7;
    if (a4 >= 1) {
        v16 = 0;
        do {
            v17 = v16 + 1;
            v18 = a1->f0x3828_64 + (uint64_t)*(uint16_u *)(a3 + (v16 << 1)) * 20 + 10;
            v19 = atomic_add16(v18, 1);
            v16 = v17;
        } while (v1 != v16);
    }
    *(uint32_u *)(v3 + 4) = (uint32_t)(v15 >> 1);
    *(uint16_u *)(v3 + 8) = a4;
    return;
}
