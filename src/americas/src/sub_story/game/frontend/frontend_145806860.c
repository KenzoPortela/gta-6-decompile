#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145806860.h"
#include "americas/src/sub_story/game/network/network_141a15e40.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/frontend/frontend_1458068b0.h"

void sub_145806860(struct s_141a16030_0 *a1, struct s_145806860_1 *a2)
{
    uint128_t xmm0;
    uint64_t v1;

    v1 = sub_141a16000(a2->f0x0_32);
    sub_141a16030(a1, (uint32_t)v1);
    sub_141a16060(a1, insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a2->f0x8_16), 0, 32));
    sub_1458068b0(a1, sub_144ddc700(a2->f0x8_16, a2->f0x4_32)); return;
}
