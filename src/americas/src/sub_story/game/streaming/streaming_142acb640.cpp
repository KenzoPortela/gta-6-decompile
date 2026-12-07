#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acb640.h"
#include "americas/src/sub_story/game/peds/peds_141fc2410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632eee0 *class_14632eee0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14632eee0_vtbl *)((void *)&g_14632eee0));
    this->f0x10_64 = 2;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
