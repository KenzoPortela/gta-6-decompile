#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458dab30.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/scene/scene_141a01250.h"
#include "americas/src/sub_story/game/camera/camera_1458dab70.h"

void sub_1458dab30(struct s_1458dab30_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_141a01390(sub_1405ef460(*(uint32_u *)(v1 + 156)), v1);
    sub_141a01310(a1, sub_1458dab70(v1)); return;
}
