#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145799770.h"
#include "americas/src/sub_story/game/animation/animation_1416ab160.h"
#include "americas/src/sub_story/game/animation/animation_142ae9da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632bb50 *class_14632bb50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_14632bb50::dtor()
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_14632bb50_vtbl *)((void *)&g_14632bb50));
    this->f0xf8_64 = (uint64_t)&g_14632bb10;
    if (__builtin_expect(!!(this->f0x13a_16 != 0), 0)) {
        v1 = this->f0x130_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0xa8_64 = (uint64_t)&g_14632bb10;
    if (this->f0xea_16 != 0) {
        v2 = this->f0xe0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->f0x58_64 = (uint64_t)&g_14632bb10;
    if (this->f0x9a_16 != 0) {
        v3 = this->f0x90_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    this->f0x8_64 = (uint64_t)&g_14632bb10;
    if (__builtin_expect(!!(this->f0x4a_16 != 0), 0)) {
        v4 = this->f0x40_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
