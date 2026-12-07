#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e87780.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/network/network_141b4b560.h"
#include "americas/src/sub_story/game/animation/animation_141d57170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a4cb0 *class_1466a4cb0::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_1466a4cb0_vtbl *)((void *)&g_1466a4cb0));
    v1 = this->f0x12a_16;
    if (v1 != 0) {
        sub_141b4b560(((void *)(this->f0x120_64)), v1);
    }
    v2 = this->f0x11a_16;
    if (v2 != 0) {
        sub_141b4b560(((void *)(this->f0x110_64)), v2);
    }
    v3 = this->f0x10a_16;
    if (v3 != 0) {
        sub_141b4b560(((void *)(this->f0x100_64)), v3);
    }
    v4 = this->f0xfa_16;
    if (v4 != 0) {
        sub_141b4b560(((void *)(this->f0xf0_64)), v4);
    }
    v5 = this->f0xea_16;
    if (v5 != 0) {
        sub_141b4b560(((void *)(this->f0xe0_64)), v5);
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
