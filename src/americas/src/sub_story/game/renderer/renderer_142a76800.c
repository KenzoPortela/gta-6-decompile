#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142a76800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142a76800_0 *sub_142a76800(struct s_142a76800_0 *a1, struct s_142a76800_1 *a2)
{
    uint32_t v1, v2, v5, v6, v9;
    void *v3, *v7, *v10, *v13;
    uint64_t v4, v11, v12;
    bool v8;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_64 = a2->f0x14_64;
    *(uint128_u *)&a1->f0x20_32 = 0;
    v1 = a2->f0x24_32;
    v2 = a2->f0x20_32;
    if (__builtin_expect(!!(((v2 != 0) | (v1 == 0)) != 1), 1)) {
        v3 = (void *)sub_144d9c140(2, (uint64_t)v1 << 1);
        a1->f0x28_64 = (uint64_t)v3;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            __trap("bp");
        }
        a1->f0x20_32 = v1;
        memcpy(v3, a2->f0x28_64, (uint64_t)a2->f0x24_32 << 1);
        v4 = a1->f0x28_64;
        a1->f0x20_64 = a2->f0x20_64;
        a2->f0x20_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x20_32 = v2;
        a1->f0x24_32 = v1;
        a2->f0x24_32 = 0;
    }
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x28_64 = 0;
    a2->f0x28_64 = 0;
    a2->f0x20_32 = 0;
    *(uint128_u *)&a1->f0x30_32 = 0;
    v5 = a2->f0x34_32;
    v6 = a2->f0x30_32;
    if (__builtin_expect(!!(((v6 != 0) | (v5 == 0)) != 1), 1)) {
        v7 = (void *)sub_144d9c140(4, (uint64_t)v5 << 3);
        a1->f0x38_64 = (uint64_t)v7;
        v8 = v7 == NULL;
        if (v8) {
            __trap("bp");
        }
        a1->f0x30_32 = v5;
        v9 = a2->f0x34_32;
        if (v9 != 0) {
            v11 = (uint64_t)v9 << 3;
            v10 = (void *)a2->f0x38_64;
            v12 = 0;
            do {
                v13 = v7 + v12;
                if (v13 != NULL) {
                    *(uint64_u *)v13 = *(uint64_u *)(v10 + v12);
                }
                v12 = v12 + 8;
            } while (v11 != v12);
        }
        a2->f0x30_32 = 0;
        a1->f0x30_32 = a2->f0x30_32;
        a1->f0x34_32 = v9;
        a2->f0x34_32 = 0;
        if (!v8) {
            sub_144d9c130(v7);
        }
    } else {
        a1->f0x30_32 = v6;
        a1->f0x34_32 = v5;
        a2->f0x34_32 = 0;
    }
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x38_64 = 0;
    a2->f0x38_64 = 0;
    a2->f0x30_32 = 0;
    return a1;
}
