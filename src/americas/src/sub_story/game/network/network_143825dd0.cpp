#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143825dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/network/network_141de08e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465142f0 *class_1465142f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465142f0_vtbl *)((void *)&g_1465142f0));
    if (this->f0xa2_16 != 0) {
        v1 = this->f0x98_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}
