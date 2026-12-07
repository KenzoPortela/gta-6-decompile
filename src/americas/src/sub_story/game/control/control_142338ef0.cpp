#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142338ef0.h"
#include "americas/src/sub_story/game/control/control_142334520.h"
#include "americas/src/sub_story/game/control/control_142338b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"

struct class_1461b7f40 *class_1461b7f40::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1461b7f40_vtbl *)((void *)&g_1461b9000));
    this->f0x8_64 = (uint64_t)&g_1461b9098;
    this->f0x10_64 = (uint64_t)&g_1461b90a8;
    this->f0x18_64 = (uint64_t)&g_1461b90b8;
    this->f0x20_64 = (uint64_t)&g_1461b90c8;
    this->f0x28_64 = (uint64_t)&g_1461b90d8;
    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_14587b740)(v1, this->f0x58_16, 200);
    }
    this->f0x60_64 = 0;
    ((struct class_1461b8f10 *)((struct class_1461b8f10 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
