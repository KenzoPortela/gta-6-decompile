#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e6c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/animation/animation_141d5d720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146667aa0 *class_146667aa0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_146667aa0_vtbl *)((void *)&g_146667aa0));
    if (this->f0xc2_16 != 0) {
        v1 = this->f0xb8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0xb2_16 != 0) {
        v2 = this->f0xa8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x2a_16 != 0) {
        v3 = this->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x1a_16 != 0) {
        v4 = this->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}
