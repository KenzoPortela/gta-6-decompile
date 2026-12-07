#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d78e0.h"

void sub_1455d78e0(void *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint128_t *)a2;
    v2 = 0;
    do {
        v3 = a1 + v2;
        *(uint128_t *)v3 = v_fcmp_ole32x4(v1, *(uint128_u *)v3) & u128(0x3f8000003f800000, 0x3f8000003f800000);
        v2 = v2 + 16;
    } while ((uint32_t)v2 != 1024);
    return;
}
