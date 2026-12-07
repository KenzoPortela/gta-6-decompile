#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1458860e0.h"
#include "americas/src/sub_story/game/task/ai_142ae5720.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"
#include "americas/src/sub_story/game/frontend/frontend_145799640.h"
#include "americas/src/sub_story/game/frontend/frontend_145886140.h"

void sub_1458860e0(uint64_t a1, struct class_146323e30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323e30 *)(a2))->ctor(); return;
}

struct class_146323e30 *class_146323e30::ctor()
{
    ((struct class_146323d10 *)((struct class_146323d10 *)this))->ctor();
    this->vt = ((struct class_146323e30_vtbl *)((void *)&g_146323e30));
    this->f0x18_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x418c0000418c0000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x418c0000461c4000;
    this->f0x30_64 = 0x3f000000c7c35000;
    this->f0x38_32 = 0x461c4000;
    return this;
}
