#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd4040.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcf790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146726e40 *class_146726e40::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;
    uint16_t v3;

    this->vt = ((struct class_146726e40_vtbl *)((void *)&g_146726e40));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = this->f0x22_16;
    if (v3 != 0) {
        sub_141dcf790(((struct s_141956d60_34 *)(this->f0x18_64)), v3);
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
