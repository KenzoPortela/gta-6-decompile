#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145817890.h"
#include "americas/src/sub_story/game/streaming/streaming_141788350.h"
#include "americas/src/sub_story/game/network/network_141a791e0.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"

void sub_145817890(uint64_t a1, struct class_1463c9110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463c9110 *)(a2))->ctor(); return;
}

struct class_1463c9110 *class_1463c9110::ctor()
{
    ((struct class_1463c90c0 *)((struct class_1463c90c0 *)this))->ctor();
    this->vt = ((struct class_1463c9110_vtbl *)((void *)&g_1463c9110));
    this->f0x90_64 = 0;
    this->f0x98_32 = 0x3f000000;
    return this;
}
