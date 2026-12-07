#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e6c430.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/scene/scene_141db0de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146667ac0 *class_146667ac0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146667ac0_vtbl *)((void *)&g_146667ac0));
    if (this->f0x35a_16 != 0) {
        v1 = this->f0x350_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
