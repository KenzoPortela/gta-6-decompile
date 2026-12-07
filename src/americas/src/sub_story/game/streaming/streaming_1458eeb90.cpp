#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eeb90.h"
#include "americas/src/sub_story/game/network/network_144ca85c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eebd0.h"

void sub_1458eeb90(uint64_t a1, struct class_14671cbe0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cbe0 *)(a2))->ctor(); return;
}

struct class_14671cbe0 *class_14671cbe0::ctor()
{
    ((struct class_14671cb80 *)((struct class_14671cb80 *)this))->ctor();
    this->vt = ((struct class_14671cbe0_vtbl *)((void *)&g_14671cbe0));
    this->f0x20_32 = 0;
    return this;
}
