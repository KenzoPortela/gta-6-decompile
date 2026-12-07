#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c3a0.h"
#include "americas/src/sub_story/game/scene/scene_14277c560.h"
#include "americas/src/sub_story/game/frontend/frontend_1457995e0.h"

void sub_14599c3a0(uint64_t a1, struct class_1462ea3d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ea3d0 *)(a2))->ctor(); return;
}

struct class_1462ea3d0 *class_1462ea3d0::ctor()
{
    this->vt = ((struct class_1462ea3d0_vtbl *)((void *)&g_1462ea3d0));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return this;
}
