#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426e7790.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14620f9d0 *class_14620f9d0::ctor(struct s_1404e9720_34 *a2, uint32_t a3, uint32_t a4)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14620f9d0_vtbl *)((void *)&g_14620f9d0));
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 160)), a2);
    this->f0xe0_32 = a3;
    this->f0xe4_32 = a4;
    this->f0x10_32 = 123;
    return this;
}

struct class_14620f9d0 *class_14620f9d0::vf1()
{
    struct class_14620f9d0 *v1;

    v1 = (struct class_14620f9d0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14620f9d0 *)(v1))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 160)), this->f0xe0_32, this->f0xe4_32);
    }
    return v1;
}
