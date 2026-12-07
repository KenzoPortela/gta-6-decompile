#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14042a110.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14042a110(struct s_14042a110_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    v256_t v3, v4, v5, v10, v11;
    uint128_t v6, v7, v8, v9;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    }
    if (a3 != 0) {
        if (a3 != 16) {
            if (a3 != 32) {
                memcpy(v2, v1, (uint64_t)a3 << 2);
                goto L_b3;
            }
            v3 = *(v256_u *)(v1 + 64);
            v4 = *(v256_u *)v1;
            v5 = *(v256_u *)(v1 + 32);
            *(v256_u *)(v2 + 96) = *(v256_u *)(v1 + 96);
            *(v256_u *)(v2 + 64) = v3;
            v6 = trunc128_256(v5);
            v7 = extract128_256(v5, 128);
            v8 = trunc128_256(v4);
            v9 = extract128_256(v4, 128);
        } else {
            v10 = *(v256_u *)v1;
            v11 = *(v256_u *)(v1 + 32);
            v6 = trunc128_256(v11);
            v7 = extract128_256(v11, 128);
            v8 = trunc128_256(v10);
            v9 = extract128_256(v10, 128);
        }
        *(v256_u *)(v2 + 32) = concat256_128(v7, v6);
        *(v256_u *)v2 = concat256_128(v9, v8);
        goto L_b8;
    }
L_b3:
    if (v1 != NULL) {
    L_b8:
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
