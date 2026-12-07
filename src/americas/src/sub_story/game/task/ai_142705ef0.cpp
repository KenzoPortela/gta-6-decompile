#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142705ef0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14181aaa0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14624b4e0 *class_14624b4e0::ctor(uint32_t a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 688;
    this->vt = ((struct class_14624b4e0_vtbl *)((void *)&g_14624b4e0));
    this->f0xa0_32 = a2;
    return this;
}

struct class_14624b4e0 *class_14624b4e0::vf1()
{
    struct class_14624b4e0 *v1;

    v1 = (struct class_14624b4e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14624b4e0 *)(v1))->ctor_2(((char *)((void *)this)) + 160);
    }
    return v1;
}

struct class_14624b4e0 *class_14624b4e0::ctor_2(void *a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 688;
    this->vt = ((struct class_14624b4e0_vtbl *)((void *)&g_14624b4e0));
    this->f0xa0_32 = *(uint32_u *)a2;
    return this;
}
