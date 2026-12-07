#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457a47e0.h"
#include "americas/src/sub_story/game/network/network_141a2a4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632de10 *class_14632de10::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632de10_vtbl *)((void *)&g_14632de10));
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
