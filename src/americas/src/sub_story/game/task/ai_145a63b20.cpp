#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a63b20.h"
#include "americas/src/sub_story/game/scene/scene_143e2e110.h"
#include "americas/src/sub_story/game/scene/scene_143e2e150.h"

void sub_145a63b20(uint64_t a1, struct class_146559720 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559720 *)(a2))->ctor(); return;
}

struct class_146559720 *class_146559720::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461793e0;
    this->vt = ((struct class_146559720_vtbl *)((void *)&g_146559720));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v1;
    this->f0x40_32 = 0x3f000000;
    return this;
}
