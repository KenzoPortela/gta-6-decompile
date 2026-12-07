#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a540.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c65f0.h"

void sub_145a0a540(uint64_t a1, struct class_1463e5260 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e5260 *)(a2))->ctor(); return;
}

struct class_1463e5260 *class_1463e5260::ctor()
{
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1463e5260_vtbl *)((void *)&g_1463e5260));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}
