#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1404f4c20.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3740.h"

void sub_1404f4c20(void *a1, struct class_14668b560 *a2, struct s_144ff22e0_0 *a3)
{
    struct class_1466759e0 *v1;

    v1 = (struct class_1466759e0 *)sub_1401379f0(64);
    ((struct class_1466759e0 *)(v1))->ctor(((uint64_t)(a1)));
    sub_144ea3190(((struct class_146675d60 *)(v1)), ((struct class_146676680 *)(a2)));
    ((struct class_1466759e0 *)(v1))->sub_1404f4cb0(a3); return;
}

struct class_1466759e0 *class_1466759e0::ctor(uint64_t a2)
{
    ((struct class_146675860 *)((struct class_146675860 *)this))->ctor();
    this->vt = ((struct class_1466759e0_vtbl *)((void *)&g_1466759e0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_64 = a2;
    return this;
}

void class_1466759e0::sub_1404f4cb0(struct class_14633ce90 *a2)
{
    struct s_1404f4cb0_32 *v1;
    struct class_1466759e0 *v2;

    sub_144ff22c0(((struct class_146675d60 *)(this)), a2);
    v1 = (struct s_1404f4cb0_32 *)this->vt->vf6(this);
    v2 = (struct class_1466759e0 *)v1->f0x0_64;
    if (v2 != NULL) {
        this->f0x30_64 = (uint64_t)v2;
        v2->f0x28_64 = (uint64_t)this;
    }
    v1->f0x0_64 = (uint64_t)this;
    v1->f0x8_32 = v1->f0x8_32 + 1;
    return;
}
