#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d5b6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/network/network_140d638d0.h"
#include "americas/src/sub_story/game/task/ai_140ef1a90.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"

void sub_145d5b6d0(struct s_140d63c20_0 *a1, struct s_145d5b6d0_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v12, v14, v15, v16;
    struct s_145d5b6d0_32 *v2;
    void *v6, *v8, *v17, *v19;
    uint64_t v7, v9, v10, v11, v18, v20;
    struct s_145d5b6d0_33 *v13;
    uint8_t local_78[88];

    v1 = a2->f0x13c_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_148766388;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = v3 * v2->f0x8_32;
                    *(uint128_t *)local_78 = 0;
                    *(uint64_u *)&local_78[16] = 0x10001ffff;
                    *(uint32_u *)&local_78[24] = 0;
                    *(uint8_t *)&local_78[28] = 0;
                    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
                    v8 = v6 + v7;
                    *(uint64_u *)&local_78[80] = 0xffffffff;
                    if (*(uint8_t *)(v8 + 216) == 1) {
                        *(v256_u *)local_78 = *(v256_u *)(v8 + 192);
                    }
                    v9 = *(uint64_u *)(v8 + 16);
                    if (v9 == 0) {
                        sub_140ef1a90(v8, &local_78[64]);
                        a3 = (uint32_t)a3;
                        v10 = (uint64_t)local_78;
                        sub_143514d80(a1, a2, (uint8_t)a3, v10);
                        return;
                    }
                    *(uint64_u *)&local_78[32] = v9;
                    v11 = (uint64_t)local_78;
                    sub_140d63c20(a1, a2, a3, v11);
                    return;
                }
            }
        }
    }
    v12 = a2->f0x140_32;
    if (v12 == 0x1ffff) {
        return;
    }
    v13 = *(ptr_u *)&g_148766390;
    a3 = (uint32_t)a3;
    v14 = v12 & 0x1ffff;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    if ((v12 ^ v15) > 0x1ffff) {
        return;
    }
    v16 = v13->f0x30_32;
    if ((v15 & v16) != v16) {
        return;
    }
    v17 = (void *)v13->f0x0_64;
    if (v17 == NULL) {
        return;
    }
    v18 = v14 * v13->f0x8_32;
    *(uint128_t *)local_78 = 0;
    *(uint64_u *)&local_78[16] = 0x10001ffff;
    *(uint32_u *)&local_78[24] = 0;
    *(uint8_t *)&local_78[28] = 0;
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
    v19 = v17 + v18;
    *(uint64_u *)&local_78[80] = 0xffffffff;
    if (*(uint8_t *)(v19 + 216) == 1) {
        *(v256_u *)local_78 = *(v256_u *)(v19 + 192);
    }
    v20 = *(uint64_u *)(v19 + 16);
    if (v20 == 0) {
        sub_140ef1a90(v19, &local_78[64]);
        v10 = (uint64_t)local_78;
        sub_143514d80(a1, a2, (uint8_t)a3, v10);
        return;
    }
    *(uint64_u *)&local_78[32] = v20;
    v11 = (uint64_t)local_78;
    sub_140d63c20(a1, a2, a3, v11);
    return;
}
