#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233e060.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setTextFormat.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b6690 *class_1461b6690::deleting_dtor(uint32_t a2)
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
