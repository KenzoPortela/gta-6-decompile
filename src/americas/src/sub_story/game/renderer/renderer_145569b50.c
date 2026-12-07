#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145569b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1429233b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145569b50(struct s_145569b50_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v11;
    uint64_t v2, v3, v4, v5, v6, v10, v12;
    v256_t v9;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)a2 * 44;
    v3 = sub_144d9c140(4, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 * 44;
        v6 = 0;
        do {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                v9 = *(v256_u *)v8;
                *(v256_u *)(v7 + 12) = *(v256_u *)(v8 + 12);
                *(v256_u *)v7 = v9;
            }
            v6 = v6 + 44;
        } while (v5 != v6);
    }
    if (a3 != (uint32_t)a2) {
        v10 = v4 * 44;
        v11 = (void *)(v3 + v10);
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                *(uint128_u *)(v11 + 13) = 0;
                *(uint128_u *)v11 = 0;
            }
            v11 = v11 + 44;
            v12 = v12 - 44;
        } while (v12 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
