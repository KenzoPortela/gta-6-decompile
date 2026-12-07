#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c2a6b0.h"
#include "americas/src/sub_story/game/system/system_140da9860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634c7e0 *class_14634c7e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14634c7e0_vtbl *)((void *)&g_14634c7e0));
    if (*(uint64_u *)&g_148568420 == (uint64_t)this) {
        *(uint64_u *)&g_148568420 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
