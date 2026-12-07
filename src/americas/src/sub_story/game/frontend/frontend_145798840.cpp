#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145798840.h"
#include "americas/src/sub_story/game/stats/stats_142c1ecb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634a4c8 *class_14634a4c8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14634a4c8::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14634a4c8_vtbl *)((void *)&g_14634a4c8));
    v1 = this->f0x30_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 4); return;
    }
    return;
}
