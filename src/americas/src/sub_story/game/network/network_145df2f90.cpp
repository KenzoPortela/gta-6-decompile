#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df2f90.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/task/ai_141e28660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b57d0 *class_1465b57d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465b57d0_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->dtor();
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}
