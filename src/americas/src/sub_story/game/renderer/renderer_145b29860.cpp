#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b29860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce1450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b29860(uint64_t a1, struct class_14635c010 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14635c010 *)(a2))->ctor(); return;
}

struct class_14635c010 *class_14635c010::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14635c010_vtbl *)((void *)&g_14635c010));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x20_64 = 0;
    }
    this->f0x28_64 = 0;
    return this;
}
