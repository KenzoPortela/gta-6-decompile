#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d8c2d0.h"
#include "americas/src/sub_story/game/network/network_14497ebd0.h"
#include "americas/src/sub_story/game/network/network_144d8c380.h"

void sub_144d8c2d0(struct s_144d8c2d0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4;
    v256_t v5, v6;
    int32_t v7, v8;

    v1 = VCALL(&a1->f0x8_64, 0)(a1, 1, 96);
    a1->f0x230_64 = v1;
    *(ptr_u *)v1 = (void *)sub_144d8c380;
    *(v256_u *)(v1 + 56) = v256(0, 0, 0, 0);
    v2 = (void *)VCALL(&a1->f0x8_64, 0)(a1, 1, (int64_t)(int32_t)a1->f0x38_32 << 8,   &v3,   &v4);
    a1->f0xb0_64 = (uint64_t)v2;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v5 = concat256_128(v3, v4);
        v6 = v_eq32x8(v5, v5);
        v7 = 0;
        do {
            *(v256_u *)(v2 + 224) = v6;
            *(v256_u *)(v2 + 192) = v6;
            *(v256_u *)(v2 + 160) = v6;
            *(v256_u *)(v2 + 128) = v6;
            *(v256_u *)(v2 + 96) = v6;
            *(v256_u *)(v2 + 64) = v6;
            *(v256_u *)(v2 + 32) = v6;
            *(v256_u *)v2 = v6;
            v8 = v7 + 1;
            v2 = v2 + 256;
            v7 = v8;
        } while (v7 < (int32_t)a1->f0x38_32);
    }
    return;
}
