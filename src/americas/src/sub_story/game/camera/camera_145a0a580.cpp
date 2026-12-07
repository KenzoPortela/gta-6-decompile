#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a580.h"
#include "americas/src/sub_story/game/renderer/renderer_142010760.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a0a580(uint64_t a1, struct class_1463e2f80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e2f80 *)(a2))->ctor(); return;
}

struct class_1463e2f80 *class_1463e2f80::ctor()
{
    this->vt = ((struct class_1463e2f80_vtbl *)((void *)&g_1463e2f80));
    this->f0x8_32 = 0;
    this->f0xb_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 38) = v256(0, 0, 0, 0);
    return this;
}
