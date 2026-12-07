#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457da0b0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/scene/scene_1418f5e50.h"
#include "americas/src/sub_story/game/scene/scene_1418f6090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457da010.h"

void sub_1457da0b0(struct class_1466a9750 *a1)
{
    uint64_t v1, v2;

    v1 = sub_1418f6090((void *)a1 + 624);
    v2 = sub_1418f6010((uint32_t)v1);
    if ((uint32_t)v2 > 7) {
        return;
    }
    sub_1457da010(a1, (uint32_t)v2); return;
}
