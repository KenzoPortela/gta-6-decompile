#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142351750.h"
#include "americas/src/sub_story/game/frontend/frontend_142350b70.h"
#include "americas/src/sub_story/game/frontend/frontend_1423513b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bcb10 *class_1461bcb10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bcb10_vtbl *)((void *)&g_1461bcb10));
    sub_1423513b0(((struct class_1461b31e0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
