#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140698310.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"

int32_t sub_140698310(void)
{
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_140698340();
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_1406983a0();
    return ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_140698360();
}

void class_14651c9a0::sub_140698340()
{
    struct class_14651c9a0 *self = this;
    uint32_t v1;

    self->f0x968_32 = 3;
    v1 = atomic_add32((uint64_t)&self->f0x9d0_32, 1);
    sub_1402b5780(((struct class_146186550 *)(self)), self->f0x97c_32, 0); return;
}

int32_t class_14651c9a0::sub_140698360()
{
    struct class_14651c9a0 *self = this;
    uint32_t v1, v3;
    uint64_t v2;

    v1 = self->f0x9d0_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = atomic_add32((uint64_t)&self->f0x9d0_32, 0x80000000);
        if (v3 == 0) {
            v2 = v3;
        } else {
            v2 = sub_1401784d0(((void *)(self->f0x9d8_64)));
        }
        self->f0x9d0_32 = 0;
    }
    return v2;
}

void class_14651c9a0::sub_1406983a0()
{
    struct class_14651c9a0 *self = this;
    uint32_t v1;

    if (self->f0x9c0_32 != 0) {
        v1 = atomic_add32((uint64_t)&self->f0x9c0_32, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(((void *)(self->f0x9c8_64)));
        }
        self->f0x9c0_32 = 0;
    }
    return;
}
