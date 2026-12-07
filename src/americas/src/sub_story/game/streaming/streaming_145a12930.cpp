#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca33d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca3c20.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/network/network_1459158d0.h"

void sub_145a12930(uint64_t a1, struct class_14671d5b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671d5b0 *)(a2))->ctor(); return;
}

struct class_14671d5b0 *class_14671d5b0::ctor()
{
    ((struct class_14671d460 *)((struct class_14671d460 *)this))->ctor();
    this->vt = ((struct class_14671d5b0_vtbl *)((void *)&g_14671d5b0));
    this->f0x10_64 = 0;
    return this;
}
