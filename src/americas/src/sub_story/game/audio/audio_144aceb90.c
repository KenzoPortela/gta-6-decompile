#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aceb90.h"

void sub_144aceb90(void *a1, void *a2, void *a3)
{
    uint32_t v1, v7;
    uint64_t v2, v4;
    uint128_t v3;
    bool v5, v6;

    v1 = *(uint32_u *)a3;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 + 16;
        v3 = v_fcmp_ole32x4(v_fadd32x4(u128(0xb4000000b4000000, 0xb4000000b4000000), *(uint128_u *)(a2 + v2)), *(uint128_u *)(a1 + v2)) | v3;
        v2 = v4;
    } while ((uint32_t)v2 != 1024);
    v5 = v1 != 0;
    v6 = ((uint32_t)v_shuffle32x4(v3, v3, 3, 3, 7, 7) | (uint32_t)v_shuffle64x2(v3, v3, 1, 3) | ((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3) | (uint32_t)v3)) != 0;
    if (v5 ^ v6) {
        if (v6) {
            v7 = 0x3f800000;
        } else {
            v7 = 0;
        }
        *(uint32_u *)a3 = v7;
    }
    return;
}
