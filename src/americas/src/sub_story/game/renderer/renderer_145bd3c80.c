#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5d690.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcf450.h"
#include "americas/src/sub_story/game/network/network_1456a2c20.h"

void sub_145bd3c80(struct s_145bd3c80_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_48[40];

    v1 = a1->f0x8_64;
    *(uint8_t *)local_48 = 2;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    *(ptr_u *)&local_48[16] = v2;
    *(uint64_u *)&local_48[32] = 0xff0fffffffffffff;
    *(uint64_u *)&local_48[24] = 0;
    sub_141785bf0(local_48);
    sub_141dcf450(v2);
    sub_145bd3d70(v2);
    sub_1456a30e0((void *)a1 + 516);
    a1->f0x74_32 = 0;
    a1->f0xb4_32 = 0;
    a1->f0xf4_32 = 0;
    a1->f0x134_32 = 0;
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 82) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 124) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 146) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 188) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 210) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 252) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 274) = v256(0, 0, 0, 0);
    sub_141b5d690(v2, 1, 0, 0);
    *(uint128_t *)((void *)a1 + 336) = 0;
    a1->f0x144_32 = 0;
    a1->f0x13c_64 = 0;
    a1->f0x248_64 = 0;
    a1->f0x250_8 = a1->f0x250_8 & 0xa7;
    return;
}

void sub_145bd3d70(void *a1)
{
    uint32_t v1, v5, v9, v10;
    uint64_t v2, v3, v6, v8;
    struct s_145bd3d70_33 *v4;
    struct s_145bd3d70_32 *v7;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_14980fab4;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(g_14980fab8 + v3);
        v5 = v4->f0x2a0_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v10 = v7->f0x30_32;
                v8 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64;
            }
        } else {
            v8 = 0;
        }
        if (v8 == (uint64_t)a1) {
            v4->f0x8c_8 = v4->f0x8c_8 | 1;
        }
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    return;
}
