#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d3f6f0(struct s_141d3f6f0_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v2;
    v256_t v3, v6;
    uint128_t v4, v5;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(2, (int64_t)a2 << 1);
    if (a3 != 0) {
        if (a3 != 16) {
            if (a3 != 32) {
                memcpy(v2, v1, (uint64_t)a3 << 1);
                goto L_b1;
            }
            v3 = *(v256_u *)v1;
            *(v256_u *)(v2 + 32) = *(v256_u *)(v1 + 32);
            v4 = trunc128_256(v3);
            v5 = extract128_256(v3, 128);
        } else {
            v6 = *(v256_u *)v1;
            v4 = trunc128_256(v6);
            v5 = extract128_256(v6, 128);
        }
        *(v256_u *)v2 = concat256_128(v5, v4);
        goto L_b6;
    }
L_b1:
    if (v1 != NULL) {
    L_b6:
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
