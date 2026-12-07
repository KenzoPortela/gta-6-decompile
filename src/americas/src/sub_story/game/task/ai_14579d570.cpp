#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14579d570.h"
#include "americas/src/sub_story/game/peds/peds_141c3c670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146647d80 *class_146647d80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_146647d80::dtor()
{
    void *v1;

    this->vt = ((struct class_146647d80_vtbl *)((void *)&g_146647d80));
    v1 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
