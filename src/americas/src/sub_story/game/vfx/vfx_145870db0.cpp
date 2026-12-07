#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145870db0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/control/control_14233b4d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234df50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145870e60.h"

struct class_1461bce40 *sub_145870db0(void)
{
    struct class_1461bce40 *v1;

    v1 = (struct class_1461bce40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(384, 8);
    if (v1 != NULL) {
        ((struct class_1461bce40 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461bce40 *class_1461bce40::ctor()
{
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->ctor();
    this->vt = ((struct class_1461bce40_vtbl *)((void *)&g_1461bce40));
    this->f0x8_64 = (uint64_t)&g_1461bcee0;
    this->f0x10_64 = (uint64_t)&g_1461bcef0;
    this->f0x18_64 = (uint64_t)&g_1461bcf00;
    this->f0x20_64 = (uint64_t)&g_1461bcf10;
    this->f0x28_64 = (uint64_t)&g_1461bcf20;
    ((struct class_1461a9290 *)((struct class_1461a9290 *)((uint64_t)this + 88)))->ctor();
    sub_141502c50(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 360)));
    this->f0x178_64 = 0;
    return this;
}
