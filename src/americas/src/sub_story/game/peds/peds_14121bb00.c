#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121bb00.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793cc0.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_14121bb00(struct s_14121bb00_0 *a1)
{
    uint64_t v1;

    v1 = sub_140793d00(sub_144e59150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)));
    if ((uint32_t)v1 == 0) {
        return;
    }
    sub_14121bb50(a1, (uint32_t)v1, 0, 0); return;
}
