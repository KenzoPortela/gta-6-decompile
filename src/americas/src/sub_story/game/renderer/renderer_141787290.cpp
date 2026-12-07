#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141787290.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a06b0 *class_1465a06b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1465a06b0::dtor()
{
    this->vt = ((struct class_1465a06b0_vtbl *)((void *)&g_1465a06b0));
    return;
}
