#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141615120.h"
#include "americas/src/sub_story/game/frontend/frontend_141615220.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"

int8_t sub_141615120(struct s_141615120_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1, v12;
    uint32_t v2, v5, v14;
    int32_t v3, v4, v8, v9, v10;
    void *v6, *v15;
    uint64_t v7, v11, v13;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x25_8;
    local_58 = (uint64_t)a2;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = a1->f0x18_32;
        v3 = v2 + 32;
        v4 = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)a1->f0x24_8 ^ 1) << 3) + 20);
        if (__builtin_expect(!!(v3 <= v4), 1)) {
            v5 = a1->f0x10_32;
            v6 = (void *)a1->f0x0_64;
            sub_141615220(v6, &local_48, 32, v5 + v2);
            v7 = local_48;
            a1->f0x18_32 = v3;
            v8 = a1->f0x20_32;
            if (v3 <= v8) {
                v9 = v8;
            } else {
                a1->f0x20_32 = v3;
                v9 = v3;
            }
            v10 = v2 + a3;
            local_50 = v7;
            if (v10 > v4) {
                sub_1428d5100(a1);
                v11 = 0;
                v12 = 0;
            } else {
                sub_141615220(v6, &local_44, a3 - 32, v5 + v3);
                v13 = local_44;
                a1->f0x18_32 = v10;
                if (v10 > v9) {
                    a1->f0x20_32 = v10;
                }
                v11 = v13 << 32;
                v12 = 1;
            }
            v14 = local_50;
            v15 = (void *)local_58;
            *(uint64_u *)v15 = v14 | v11;
            return v12;
        }
    }
    sub_1428d5100(a1);
    v14 = 0;
    v11 = 0;
    v15 = (void *)local_58;
    v12 = 0;
    *(uint64_u *)v15 = v14 | v11;
    return v12;
}
