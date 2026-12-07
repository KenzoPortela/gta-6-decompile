#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"

void sub_14053a0f0(void)
{
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_14053a100(); return;
}

void class_14651c9a0::sub_14053a100()
{
    struct class_14651c9a0 *self = this;
    uint32_t v1;

    self->f0x968_32 = 6;
    v1 = atomic_add32((uint64_t)&self->f0xa00_32, 1);
    sub_1402b5780(((struct class_146186550 *)(self)), self->f0x988_32, 0); return;
}
