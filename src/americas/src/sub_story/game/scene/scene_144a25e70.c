#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a25e70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/control/control_145714b60.h"

struct s_144a25e70_0 *sub_144a25e70(struct s_144a25e70_0 *a1, struct s_145715520_1 *a2)
{
    void *v1;

    sub_1412fe370(a1);
    v1 = (void *)a1 + 28;
    sub_1417c82d0(v1);
    sub_1453e9e70(a1, 0.0f);
    sub_1453e9e70(v1, 0.0f);
    a1->f0x48_32 = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x4c_8 = a1->f0x4c_8 & 0xf8;
    sub_145715520(a1, a2);
    return a1;
}
