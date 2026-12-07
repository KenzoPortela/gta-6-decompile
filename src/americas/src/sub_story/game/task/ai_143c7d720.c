#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7d720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_143c7d720(struct class_14653d5e0 *a1)
{
    void *v1;
    uint128_t local_28;

    v1 = (void *)a1 + 512;
    sub_1453085a0(v1);
    if ((uint8_t)sub_14079c5f0(v1, &local_28) == 0) {
        return;
    }
    *(uint128_t *)((void *)a1 + 1056) = local_28;
    sub_1453085a0((void *)a1 + 784); return;
}
