#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579b1b0.h"
#include "americas/src/sub_story/game/task/ai_141824ce0.h"
#include "americas/src/sub_story/game/task/ai_141824d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146402070 *class_146402070::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

void class_146402070::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146402070_vtbl *)((void *)&g_146402070));
    v1 = this->f0xd0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16); return;
    }
    return;
}
