#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aede0.h"

void sub_1455aede0(void *a1, int32_t a2, uint128_t a3)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   insert128(a3, as_u32(as_f32((uint32_t)a3) * 0.5f), 0, 32),   &v1);
    *(uint16_u *)(a1 + ((int64_t)a2 << 1)) = v1;
    return;
}
