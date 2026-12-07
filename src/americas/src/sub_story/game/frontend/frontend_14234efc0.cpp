#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234efc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461a9ca0 *class_1461b3be8::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = (void *)this - 40;
    v1->vt = (void *)&g_1461b3b00;
    *(ptr_u *)((void *)this - 32) = (void *)&g_1461b3ba8;
    *(ptr_u *)((void *)this - 24) = (void *)&g_1461b3bb8;
    *(ptr_u *)((void *)this - 16) = (void *)&g_1461b3bc8;
    *(ptr_u *)((void *)this - 8) = (void *)&g_1461b3bd8;
    this->vt = (void *)&g_1461b3be8;
    this->f0x28_64 = (uint64_t)&g_146316cb0;
    this->f0x118_64 = (uint64_t)&g_146317150;
    sub_144fb0750(this->f0x128_64);
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 120);
    }
    return v1;
}
