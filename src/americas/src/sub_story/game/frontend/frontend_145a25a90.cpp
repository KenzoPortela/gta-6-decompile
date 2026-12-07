#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25a90.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5180.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad9790.h"

void sub_145a25a90(uint64_t a1, struct class_146324e50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324e50 *)(a2))->ctor(); return;
}

struct class_146324e50 *class_146324e50::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615af80;
    this->vt = ((struct class_146324e50_vtbl *)((void *)&g_146324e50));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 32) = v1;
    return this;
}
