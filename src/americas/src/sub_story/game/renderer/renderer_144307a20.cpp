#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144307a20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14179c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144307950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d1ea0 *class_1465d1ea0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465c7020 *)((struct class_1465c7020 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
