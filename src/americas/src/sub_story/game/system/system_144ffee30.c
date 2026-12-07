#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ffee30.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"

void sub_144ffee30(void *a1, struct s_144e36710_0 *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v3, *v13;
    uint32_t v2;
    v256_t v4, v5, v10, v11, v12;
    uint128_t v6, v7, v8, v9, v14;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = (void *)a6;
    v2 = a5;
    *(uint64_u *)v1 = 0x3f800000;
    *(uint64_u *)(v1 + 8) = 0;
    *(uint64_u *)(v1 + 16) = 0x3f80000000000000;
    *(uint64_u *)(v1 + 24) = 0;
    v3 = v1 + 32;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0x3f800000;
    *(uint128_t *)(v1 + 48) = 0;
    if (a4 == 1) {
        if (a3 == NULL) {
            a3 = a1 + 528;
        }
        v4 = *(v256_u *)a3;
        v5 = *(v256_u *)(a3 + 32);
        v6 = trunc128_256(v5);
        v7 = extract128_256(v5, 128);
        v8 = trunc128_256(v4);
        v9 = extract128_256(v4, 128);
    } else {
        if (a4 != 2) goto L_b2;
        v10 = *(v256_u *)(a1 + 528);
        *(v256_u *)&local_c8[32] = *(v256_u *)(a1 + 560);
        *(v256_u *)local_c8 = v10;
        sub_144e36710(a2, local_88, local_c8);
        v11 = *(v256_u *)local_88;
        v12 = *(v256_u *)&local_88[32];
        v6 = trunc128_256(v12);
        v7 = extract128_256(v12, 128);
        v8 = trunc128_256(v11);
        v9 = extract128_256(v11, 128);
    }
    *(v256_u *)v3 = concat256_128(v7, v6);
    *(v256_u *)v1 = concat256_128(v9, v8);
L_b2:
    v13 = v1 + 64;
    *(uint64_u *)v13 = 0x3f800000;
    *(uint64_u *)(v13 + 8) = 0;
    if (v2 == 1) {
        v14 = 0x3f80000000000000;
    } else {
        if (v2 != 2) {
            return;
        }
        v14 = u128(0x3f800000, 0x0);
    }
    *(uint128_t *)v13 = v14;
    return;
}
