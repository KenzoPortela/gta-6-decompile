#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446fb300.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/animation/animation_14304fb10.h"

struct class_146666c90 *class_146666c90::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146666c90_vtbl *)((void *)&g_146666c90));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xb2;
    if ((*(uint8_t *)&g_14a955026 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 0x4000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x4000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 0x4000000000000);
    }
    return this;
}
