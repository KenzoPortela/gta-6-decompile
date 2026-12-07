#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f29ff0.h"
#include "americas/src/sub_story/game/audio/audio_140194a20.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/task/ai_144f2a030.h"

int32_t sub_144f29ff0(struct s_144f29ff0_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_144dd1900((void *)a1 + 4, 1, a1->f0x0_32);
    v2 = a1->f0x18_64;
    return sub_144f2a030(v2 != 1 ? v2 + (uint64_t)a1 + 24 : 0, (uint32_t)v1);
}
