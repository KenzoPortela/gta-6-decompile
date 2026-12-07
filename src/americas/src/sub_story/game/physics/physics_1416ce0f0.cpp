#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416ce0f0.h"

uint64_t class_14670f6c0::vf7()
{
    uint64_t v1;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf28)(this)   == 0), 0)) {
        this->f0x90_8 = this->f0x90_8 | 1;
    }
    v1 = this->vt->vf49(this);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        this->f0x91_8 = this->f0x91_8 | 2;
    }
    return v1;
}
