#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144209f40.h"
#include "americas/src/sub_story/game/audio/audio_143220350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465bc070 *class_1465bc070::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465bc070_vtbl *)((void *)&g_1465c0dd0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
