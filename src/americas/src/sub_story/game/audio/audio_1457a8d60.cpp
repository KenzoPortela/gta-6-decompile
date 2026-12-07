#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457a8d60.h"
#include "americas/src/sub_story/game/audio/audio_141cbe230.h"
#include "americas/src/sub_story/game/animation/animation_1442ac350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ce960 *class_1465ce960::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465ce960_vtbl *)((void *)&g_1465d21c0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
