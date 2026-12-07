#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d9b200.h"
#include "americas/src/sub_story/game/audio/audio_141568460.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

struct s_140d9b200_0 *sub_140d9b200(struct s_140d9b200_0 *a1)
{
    a1->f0x20_32 = 0xfffcffff;
    sub_1451159a0(a1);
    a1->f0x38_64 = 0xfffffffffffcffff;
    a1->f0x40_32 = 0xffffffff;
    a1->f0x50_64 = 0xffffffffffffffff;
    a1->f0x58_32 = 0xffffffff;
    sub_144ecf6c0((void *)a1 + 48);
    sub_141568b60(a1);
    return a1;
}
