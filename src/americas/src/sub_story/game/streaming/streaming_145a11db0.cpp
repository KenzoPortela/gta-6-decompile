#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a11db0.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/renderer/renderer_142cda1d0.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145a11db0(uint64_t a1, struct class_14634f2c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f2c0 *)(a2))->ctor(); return;
}

struct class_14634f2c0 *class_14634f2c0::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634f2c0_vtbl *)((void *)&g_14634f2c0));
    this->f0x20_64 = 0;
    return this;
}
