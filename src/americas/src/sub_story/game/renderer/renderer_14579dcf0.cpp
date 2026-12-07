#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14579dcf0.h"
#include "americas/src/sub_story/game/task/ai_141cf76e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146646ff0 *class_146646ff0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_146646ff0::dtor()
{
    void *v1;

    this->vt = ((struct class_146646ff0_vtbl *)((void *)&g_146646ff0));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
