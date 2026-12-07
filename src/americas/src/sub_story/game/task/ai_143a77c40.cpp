#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a77c40.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/task/ai_142579310.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146526770 *class_146526770::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146526770_vtbl *)((void *)&g_146526770));
    ((struct class_1465267e0 *)((struct class_1465267e0 *)((uint64_t)this + 0x4520)))->dtor();
    ((struct class_1465267e0 *)((struct class_1465267e0 *)((uint64_t)this + 32)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
