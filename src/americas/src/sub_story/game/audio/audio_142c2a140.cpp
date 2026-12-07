#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c2a140.h"
#include "americas/src/sub_story/game/renderer/renderer_141901440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634c820 *class_14634c820::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14634c820_vtbl *)((void *)&g_14634c820));
    if (*(uint64_u *)&g_148568438 == (uint64_t)this) {
        *(uint64_u *)&g_148568438 = 0;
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
