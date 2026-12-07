#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf8100.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/peds/peds_141d8caf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634d210 *class_14634d210::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14634d210_vtbl *)((void *)&g_14634d210));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
