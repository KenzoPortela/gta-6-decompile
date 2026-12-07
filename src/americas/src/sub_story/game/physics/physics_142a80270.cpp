#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a80270.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/streaming/streaming_14230ae50.h"
#include "americas/src/sub_story/game/task/ai_145a69210.h"

void sub_142a80270(struct s_140591110_0 *a1, struct s_142a80270_1 *a2)
{
    uint8_t local_30[24];

    if (a2->f0x50_64 != 0) {
        sub_145a69210(a1);
        ((struct class_1461aa480 *)((struct class_1461aa480 *)local_30))->ctor(a2);
        sub_140591110(a1, ((uint64_t)(local_30)));
    }
    return;
}
