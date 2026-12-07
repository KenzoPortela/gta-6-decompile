#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142011010.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a0a5c0(uint64_t a1, struct class_1463e21f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e21f0 *)(a2))->ctor(); return;
}

struct class_1463e21f0 *class_1463e21f0::ctor()
{
    this->vt = ((struct class_1463e21f0_vtbl *)((void *)&g_1463e21f0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_16 = 0;
    this->f0x2a_32 = 255;
    return this;
}
