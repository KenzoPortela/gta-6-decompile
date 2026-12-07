#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140769610.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee600.h"

void sub_140769610(void)
{
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_140769620(); return;
}

void class_14651c9a0::sub_140769620()
{
    uint64_t v1, v2;
    uint32_t v3;

    this->f0x968_64 = 0x500000005;
    sub_1451ee600();
    v1 = (int32_t)this->f0x968_32;
    v2 = (uint64_t)this + (v1 << 4) + 2464;
    v3 = atomic_add32(v2, 1);
    sub_1402b5780(((struct class_146186550 *)(this)), *(uint32_u *)(((char *)((void *)this)) + (v1 << 2) + 2416), 0); return;
}
