#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14331d4e0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463efec0 *class_1463efec0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463efec0_vtbl *)((void *)&g_1463efec0));
    this->f0x138_64 = (uint64_t)&g_1463efe80;
    this->f0x10_64 = (uint64_t)&g_1463efe80;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96, &g_1463efe80);
    }
    return this;
}
