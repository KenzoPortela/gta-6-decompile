#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1457a1240.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/task/ai_14204a840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146355420 *class_146355420::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146355420_vtbl *)((void *)&g_146355420));
    sub_14055dec0(((void *)(this->f0x30_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
