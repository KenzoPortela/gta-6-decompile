#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d2a010.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

int32_t sub_141d2a010(uint64_t a1)
{
    uint64_t v1;
    uint8_t local_20[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_20))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        v1 = 0;
    } else {
        v1 = sub_140e2bfc0(((struct s_140014c20_0 *)(local_20)));
    }
    return v1;
}
