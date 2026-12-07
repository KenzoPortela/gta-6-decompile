#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e8d470.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/scene/scene_141db0d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466dd890 *class_1466dd890::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466dd890_vtbl *)((void *)&g_1466dd890));
    if (this->f0xaa_16 != 0) {
        v1 = this->f0xa0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}
