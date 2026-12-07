#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241d430.h"
#include "americas/src/sub_story/game/audio/audio_141f8c5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461dcaf0 *class_1461dcaf0::deleting_dtor(uint64_t a2)
{
    void *v1;

    this->vt = ((struct class_1461dcaf0_vtbl *)((void *)&g_1461dcaf0));
    this->f0xc_32 = 0;
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!((uint64_t)this + 24 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x8_32 = 4;
    this->f0x10_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
