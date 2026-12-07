#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a5ebb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1404bf820.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/physics/physics_1416c3bd0.h"

struct s_142a5ebb0_0 *sub_142a5ebb0(struct s_142a5ebb0_0 *a1, struct s_142a5ebb0_1 *a2)
{
    void *v1;
    v256_t v2;

    a1->f0x0_32 = a2->f0x0_32;
    v1 = ((char *)((void *)a1)) + 8;
    *(uint128_u *)v1 = 0;
    sub_1416c3bd0(((struct s_140003fc0_0 *)(v1)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 8)));
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x18_64))->ctor_2(a2->f0x20_64);
    a1->f0x18_64 = (uint64_t)&g_14658ff50;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 54);
    *(v256_u *)(((char *)((void *)a1)) + 40) = *(v256_u *)(((char *)((void *)a2)) + 40);
    *(v256_u *)(((char *)((void *)a1)) + 54) = v2;
    return a1;
}
