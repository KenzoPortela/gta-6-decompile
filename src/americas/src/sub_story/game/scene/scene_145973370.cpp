#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145973370.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/scene/scene_141dad9f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1459733c0.h"

struct class_1463aeee0 *class_1463aeee0::deleting_dtor(uint32_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_1463aeee0_vtbl *)((void *)&g_1463aeee0));
    v1 = this->f0x22_16;
    if (v1 != 0) {
        sub_1459733c0(((void *)(this->f0x18_64)), v1);
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
