#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457a1a50.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/peds/peds_1442bba20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d8290 *class_1465d8290::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465d8290_vtbl *)((void *)&g_1465d8290));
    sub_14055dec0(((void *)(this->f0x30_64)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
