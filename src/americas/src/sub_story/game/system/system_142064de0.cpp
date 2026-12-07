#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142064de0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee600.h"

void class_14651c9a0::sub_142064de0()
{
    uint64_t v1, v2;
    uint32_t v3;

    this->f0x968_64 = 0;
    sub_1451ee600();
    v1 = (int32_t)this->f0x968_32;
    v2 = (uint64_t)this + (v1 << 4) + 2464;
    v3 = atomic_add32(v2, 1);
    sub_1402b5780(((struct class_146186550 *)(this)), *(uint32_u *)(((char *)((void *)this)) + (v1 << 2) + 2416), 0); return;
}
