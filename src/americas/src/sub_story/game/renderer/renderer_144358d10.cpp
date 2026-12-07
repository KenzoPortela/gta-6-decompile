#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144358d10.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/physics/physics_141197660.h"

struct class_1465e3740 *class_1465e3740::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465e3740_vtbl *)((void *)&g_1465e3740));
    this->f0x3f0_64 = 256;
    this->f0xe0_64 = 16;
    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 2048);
    }
    return this;
}
