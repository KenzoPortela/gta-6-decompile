#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431357d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005360.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1405e5c90.h"
#include "americas/src/sub_story/game/task/ai_1405e5d30.h"

struct class_1463cdb30 *sub_1431357d0(struct s_1405e5d30_1 *a1, void *a2)
{
    struct class_1463cdb30 *v1;

    v1 = ((struct class_1463cdb30 *)(*(ptr_u *)a2));
    ((struct class_1463cdb30 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 464;
    sub_1405e5d00(v1);
    return v1;
}
