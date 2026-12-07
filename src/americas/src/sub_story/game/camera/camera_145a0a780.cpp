#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a780.h"
#include "americas/src/sub_story/game/frontend/frontend_143e26e50.h"
#include "americas/src/sub_story/game/frontend/frontend_143e26e90.h"

void sub_145a0a780(uint64_t a1, struct class_146559a50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559a50 *)(a2))->ctor(); return;
}

struct class_146559a50 *class_146559a50::ctor()
{
    this->vt = ((struct class_146559a50_vtbl *)((void *)&g_146559a50));
    this->f0x8_16 = 1;
    this->f0xa_8 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
