#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a44fb0.h"
#include "americas/src/sub_story/game/animation/animation_141fbd7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a427a0.h"

struct class_146316b60 *class_146316b60::vf7(void *a2)
{
    struct class_146316b60 *v1, *v2;

    v1 = (struct class_146316b60 *)sub_142a43440(a2);
    v2 = v1 == NULL ? this : v1;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)((void *)v2)) + 24);
    return v2;
}
