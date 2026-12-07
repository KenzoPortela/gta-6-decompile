#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3e140.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce2910.h"
#include "americas/src/sub_story/game/network/network_1457a0fc0.h"

void sub_145a3e140(uint64_t a1, struct class_14634df80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634df80 *)(a2))->ctor(); return;
}

struct class_14634df80 *class_14634df80::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634df80_vtbl *)((void *)&g_14634df80));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    return this;
}
