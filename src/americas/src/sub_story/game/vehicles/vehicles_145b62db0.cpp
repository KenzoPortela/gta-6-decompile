#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b62db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ab10.h"
#include "americas/src/sub_story/game/stats/stats_141d7a830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146650f00 *class_146650f00::deleting_dtor(uint32_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_146650f00_vtbl *)((void *)&g_146650f00));
    v1 = this->f0x22_16;
    if (v1 != 0) {
        sub_141d7a830(((void *)(this->f0x18_64)), v1);
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
