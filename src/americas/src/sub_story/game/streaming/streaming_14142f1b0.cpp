#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14142f1b0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464725d0 *class_1464725d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1464725d0_vtbl *)((void *)&g_1464725d0));
    v1 = this->f0x40_64;
    if (v1 != 0) {
        ((fn_t)v1)(this->f0x48_64);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
