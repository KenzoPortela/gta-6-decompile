#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1446175e0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/audio/audio_1407a3da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1446174f0.h"

void *class_1466417a0::vf3(void *a2)
{
    uint128_t v1;

    ((uint128_t (*)(FD_ANYARGS))sub_14014c010)(this->f0x40_32,   &v1);
    sub_144617610(this, a2, v1);
    return a2;
}

void sub_144617610(struct class_1466417a0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    local_18 = v1;
    sub_1407a3da0(a2, a3, &local_18, &local_28, 0, 0);
    return;
}
