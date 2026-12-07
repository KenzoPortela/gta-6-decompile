#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457a4c60.h"
#include "americas/src/sub_story/game/animation/animation_1416ab160.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae9e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632bb10 *class_14632bb10::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632bb10_vtbl *)((void *)&g_14632bb10));
    if (__builtin_expect(!!(this->f0x42_16 != 0), 0)) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
