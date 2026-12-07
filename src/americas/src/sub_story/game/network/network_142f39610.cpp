#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f39610.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146398cb0 *class_146398cb0::deleting_dtor_2(uint32_t a2)
{
    this->vt = ((struct class_146398cb0_vtbl *)((void *)&g_146398cb0));
    sub_1409a5150(((char *)((void *)this)) + 48);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
