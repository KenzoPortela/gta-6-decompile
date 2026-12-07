#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3e180.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce3970.h"
#include "americas/src/sub_story/game/network/network_1457a1000.h"

void sub_145a3e180(uint64_t a1, struct class_14634dea0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634dea0 *)(a2))->ctor(); return;
}

struct class_14634dea0 *class_14634dea0::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634dea0_vtbl *)((void *)&g_14634dea0));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    return this;
}
