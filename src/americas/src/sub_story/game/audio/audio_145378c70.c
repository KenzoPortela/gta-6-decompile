#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145378c70.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"

void *sub_145378c70(void *a1, uint32_t a2)
{
    void *v1, *v6, *v7, *v8;
    uint128_t v2, v10, v14;
    bool v3, v11, v15;
    uint64_t v4, v5, v9, v12, v13;

    v1 = a1 + ((a2 & 0x3f) << 5) + 48;
    v2 = *(uint128_t *)v1;
    v3 = v2 == 0;
    *(uint128_t *)v1 = v3 ? 0 : v2;
    v4 = v3 ? 0 : (uint64_t)v2;
    v5 = v3 ? 0 : (uint64_t)(v2 >> 64);
    if (__builtin_expect(!!((uint32_t)v4 == a2), 1)) {
        return v1;
    }
    v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v7 = v6 + 4756;
    v8 = v6 + 4368;
    for (;;) {
        v9 = *(uint8_t *)v8 + (uint64_t)*(uint8_t *)v7;
        v10 = *(uint128_t *)v1;
        v11 = v10 == (((uint128_t)v5 << 64) | v4);
        v12 = v11 ? v4 : (uint64_t)v10;
        *(uint128_t *)v1 = v11 ? ((uint128_t)v5 << 64) | (((v9 << 48) + 0x1000000000000) | v4) : v10;
        v13 = v11 ? v5 : (uint64_t)(v10 >> 64);
        if (((v4 ^ v12) | (v5 ^ v13)) != 0) {
            v5 = v13;
            v4 = v12;
        } else {
            sub_1401784d0(*(uint64_u *)(a1 + (v9 << 3) + 2096));
            v14 = *(uint128_t *)v1;
            v15 = v14 == 0;
            *(uint128_t *)v1 = v15 ? 0 : v14;
            v5 = v15 ? 0 : (uint64_t)(v14 >> 64);
            v4 = v15 ? 0 : (uint64_t)v14;
        }
        if ((uint32_t)v4 == a2) break;
    }
    return v1;
}
