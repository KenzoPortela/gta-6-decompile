#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142940040.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146302d80 *class_146302d80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146302d80_vtbl *)((void *)&g_146302d80));
    if (this->f0xd_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(this)));
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
