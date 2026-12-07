#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457f37a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ed990.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14199d1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f85f0 *class_1461f85f0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461f8480 *)((struct class_1461f8480 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
