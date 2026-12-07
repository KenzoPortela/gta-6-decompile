#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145abf590.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/network/network_141d29ab0.h"
#include "americas/src/sub_story/game/peds/peds_141d88cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b6610 *class_1463b6610::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    uint16_t v2;

    this->vt = ((struct class_1463b6610_vtbl *)((void *)&g_1463b6610));
    if (this->f0x2a2_16 != 0) {
        v1 = this->f0x298_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x28a_16;
    if (v2 != 0) {
        sub_141d29ab0(((void *)(this->f0x280_64)), v2);
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}
