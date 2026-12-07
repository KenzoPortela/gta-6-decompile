#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145935690.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/network/network_141b2dbc0.h"
#include "americas/src/sub_story/game/animation/animation_141c46360.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"

struct class_1463999d0 *class_1463999d0::vf2()
{
    struct class_1463999d0 *v1;

    v1 = (struct class_1463999d0 *)sub_141c46360();
    if (v1 != NULL) {
        ((struct class_1463999d0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463999d0 *class_1463999d0::ctor(struct class_1463999d0 *a2)
{
    ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->ctor_3(((struct class_1463998b0 *)(a2)));
    this->vt = ((struct class_1463999d0_vtbl *)((void *)&g_1463999d0));
    return this;
}
