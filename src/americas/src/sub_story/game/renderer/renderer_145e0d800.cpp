#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d800.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/peds/peds_141a7a3f0.h"

struct class_1465e39d0 *class_1465e39d0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 208);
    }
    return this;
}
