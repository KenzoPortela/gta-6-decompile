#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142e57210.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_142e57200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465121a0 *class_1465121a0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_1465121a0_vtbl *)((void *)&g_1465121a0));
    this->f0x60_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x50_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
