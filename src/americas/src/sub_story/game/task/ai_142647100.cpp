#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142647100.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/task/ai_1426470b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146674770 *class_146674770::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146674770_vtbl *)((void *)&g_146674770));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
