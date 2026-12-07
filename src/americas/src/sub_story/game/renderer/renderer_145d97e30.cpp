#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d97e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146518fe0 *class_146518fe0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146518fe0_vtbl *)((void *)&g_146518fe0));
    this->f0xb4_32 = 0;
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
