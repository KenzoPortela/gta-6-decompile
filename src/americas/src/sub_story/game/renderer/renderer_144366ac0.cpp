#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144366ac0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_140938340.h"
#include "americas/src/sub_story/game/renderer/renderer_140938440.h"
#include "americas/src/sub_story/game/camera/camera_140b981f0.h"
#include "americas/src/sub_story/game/camera/camera_140b98230.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"

struct class_1465e2d90 *class_1465e2d90::ctor(struct s_14001b020_1 *a2)
{
    ((struct class_1465e2b80 *)((struct class_1465e2b80 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465e2d90_vtbl *)((void *)&g_1465e2d90));
    return this;
}

struct class_1465e2d90 *class_1465e2d90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 192);
    }
    return this;
}

uint64_t class_1465e2d90__vf17(void)
{
    return (uint64_t)&g_149aaea30;
}

void class_1465e2d90::dtor()
{
    this->vt = ((struct class_1465e2d90_vtbl *)((void *)&g_1465e2d90));
    ((struct class_1465e2b80 *)((struct class_1465e2b80 *)this))->ctor(); return;
}
