#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14579a390.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634f770 *class_14634f770::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_14634f770::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14634f770_vtbl *)((void *)&g_14634f770));
    v1 = this->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16); return;
    }
    return;
}
