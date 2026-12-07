#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c7090.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e3ad0 *class_1465e3ad0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3, *v4;

    this->vt = ((struct class_1465e3ad0_vtbl *)((void *)&g_1465e3ad0));
    this->f0x2d0_64 = 256;
    this->f0x214_32 = 0;
    v1 = (void *)this->f0x218_64;
    if ((uint64_t)this + 544 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x210_32 = 9;
    this->f0x218_64 = 0;
    this->f0x1a4_32 = 0;
    v2 = (void *)this->f0x1a8_64;
    if ((uint64_t)this + 432 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x1a0_32 = 9;
    this->f0x1a8_64 = 0;
    this->f0x134_32 = 0;
    v3 = (void *)this->f0x138_64;
    if ((uint64_t)this + 320 != (uint64_t)v3 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x130_32 = 9;
    this->f0x138_64 = 0;
    this->f0xc4_32 = 0;
    v4 = (void *)this->f0xc8_64;
    if ((uint64_t)this + 208 != (uint64_t)v4 && v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0xc0_32 = 9;
    this->f0xc8_64 = 0;
    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 1776);
    }
    return this;
}
