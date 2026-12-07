#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d9a380.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/animation/animation_141db8060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651ebb0 *class_14651ebb0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14651ebb0_vtbl *)((void *)&g_14651ebb0));
    if (this->f0x10a_16 != 0) {
        v1 = this->f0x100_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
