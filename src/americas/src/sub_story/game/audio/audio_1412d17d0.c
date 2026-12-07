#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412d17d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/system/system_144e4f330.h"

uint64_t sub_1412d17d0(struct s_1412d17d0_0 *a1)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_144e4f330)(a1->f0x8_64 & 0xfffffffffffffff0, &local_14,   &v1);
    v2 = local_14;
    *(uint128_t *)((void *)a1 + 0x2fd0) = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return v1;
}
