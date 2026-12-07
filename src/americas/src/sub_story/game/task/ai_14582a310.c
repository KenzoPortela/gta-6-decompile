#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14582a310.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_140f130f0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"

struct s_14582a310_0 *sub_14582a310(struct s_14582a310_0 *a1)
{
    sub_144f86dc0(a1);
    sub_144f86dc0((void *)a1 + 56);
    sub_140891d40((void *)a1 + 112);
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x94_16 = a1->f0x94_16 | 0x7ff;
    a1->f0x96_8 = (a1->f0x96_8 & 0xe0) | 0xf;
    a1->f0x98_8 = 255;
    return a1;
}
