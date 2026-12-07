#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bdb980.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e70c0.h"

struct class_146546020 *class_146546020::ctor_2(uint64_t a2, void *a3)
{
    this->vt = ((struct class_146546020_vtbl *)((void *)&g_146546020));
    this->f0x8_64 = a2;
    this->f0x10_64 = (uint64_t)a3;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
