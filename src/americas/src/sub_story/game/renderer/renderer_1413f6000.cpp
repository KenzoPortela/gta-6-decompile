#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f6000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140dc7190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466cd5c0 *class_1466cd5c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

void class_1466cd5c0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466cd5c0_vtbl *)((void *)&g_1466cd5c0));
    if (__builtin_expect(!!(this->f0x72_16 != 0), 0)) {
        v1 = this->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor(); return;
}
