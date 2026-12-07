#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144357eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a81f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8270.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/physics/physics_141197660.h"

struct class_1465e3840 *class_1465e3840::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e22a0 *)((struct class_1465e22a0 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 240);
    }
    return this;
}
