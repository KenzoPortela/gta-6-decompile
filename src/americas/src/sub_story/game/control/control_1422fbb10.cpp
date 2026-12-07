#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422fbb10.h"
#include "americas/src/sub_story/game/control/control_1422fa540.h"
#include "americas/src/sub_story/game/control/control_1422fa550.h"
#include "americas/src/sub_story/game/control/control_1422fb830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b0490 *class_1461b0490::deleting_dtor(uint32_t a2)
{
    ((struct class_1461aa270 *)((struct class_1461aa270 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
