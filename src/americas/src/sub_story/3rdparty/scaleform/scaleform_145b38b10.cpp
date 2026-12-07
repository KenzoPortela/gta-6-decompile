#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b38b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b94670.h"
#include "americas/src/sub_story/game/streaming/streaming_1426ec2f0.h"

void sub_145b38b10(struct s_145b38b10_0 *a1, struct s_141b94d20_1 *a2)
{
    struct class_146216ea0 *v1;
    uint64_t v2;

    v1 = (struct class_146216ea0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_146216ea0 *)(v1))->ctor(a2);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

struct class_146216ea0 *class_146216ea0::ctor(struct s_140c8d450_0 *a2)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146216ea0_vtbl *)((void *)&g_146216ea0));
    sub_141b94c20(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 192)), a2);
    this->f0x10_32 = 371;
    return this;
}
