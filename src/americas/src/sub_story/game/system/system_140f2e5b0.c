#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2e5b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140f2e5b0(struct s_140f2e5b0_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v5, *v8, *v9, *v11;
    uint64_t v2, v3, v4, v6, v7, v10, v12;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)a2 << 5;
    v3 = sub_144d9c140(16, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v1 + 16;
        v6 = v4 << 5;
        v7 = 0;
        do {
            v8 = (void *)(v3 + v7);
            if (v8 != NULL) {
                v9 = v5 + v7;
                *(uint128_t *)v8 = *(uint128_t *)(v9 - 16);
                *(uint128_t *)(v8 + 16) = *(uint128_t *)v9;
            }
            v7 = v7 + 32;
        } while (v6 != v7);
    }
    if (a3 != (uint32_t)a2) {
        v10 = v4 << 5;
        v11 = (void *)(v3 + v10);
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                *(uint64_u *)v11 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v11 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v11 + 16) = 0xff7fffffff7fffff;
                *(uint64_u *)(v11 + 24) = 0xff7fffffff7fffff;
            }
            v11 = v11 + 32;
            v12 = v12 - 32;
        } while (v12 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
