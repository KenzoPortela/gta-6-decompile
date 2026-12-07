#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145873f80.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/stats/stats_1420c6f90.h"
#include "americas/src/sub_story/game/animation/animation_144353b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"

struct class_1465e2450 *class_1465e2450::ctor(uint8_t a2)
{
    this->vt = ((struct class_1465e2450_vtbl *)((void *)&g_1465e2450));
    sub_140553550(((char *)((void *)this)) + 16);
    sub_140553550(((char *)((void *)this)) + 128);
    if (a2 != 0) {
        sub_1457f6d10(((struct class_14662f2f0 *)(this)));
    }
    return this;
}
