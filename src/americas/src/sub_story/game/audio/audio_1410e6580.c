#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e6580.h"

void sub_1410e6580(void *a1, uint32_t a2, int32_t a3, void *a4)
{
    int16_t v1;

    v1 = *(uint16_u *)(a1 + (int64_t)(int32_t)(a2 << 1) * 48 + ((int64_t)a3 << 1) + 48);
    if (v1 != -1) {
        *(uint128_t *)(a1 + (int64_t)v1 * 48) = *(uint128_t *)a4;
    }
    return;
}
