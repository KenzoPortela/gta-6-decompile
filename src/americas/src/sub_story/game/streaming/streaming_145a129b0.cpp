#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a129b0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144caee30.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145a129b0(uint64_t a1, struct class_14671f9d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671f9d0 *)(a2))->ctor(); return;
}

struct class_14671f9d0 *class_14671f9d0::ctor()
{
    this->vt = ((struct class_14671f9d0_vtbl *)((void *)&g_14671f9d0));
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return this;
}
