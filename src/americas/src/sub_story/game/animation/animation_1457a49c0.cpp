#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457a49c0.h"
#include "americas/src/sub_story/game/animation/animation_1419b1ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632dcd0 *class_14632dcd0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632dcd0_vtbl *)((void *)&g_14632dcd0));
    if (__builtin_expect(!!(this->f0x12_16 != 0), 0)) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
