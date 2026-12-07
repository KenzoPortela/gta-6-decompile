#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142df6a70.h"
#include "americas/src/sub_story/game/animation/animation_1418d57b0.h"
#include "americas/src/sub_story/game/task/ai_142ddd100.h"

void *class_14637c050::vf23(void *a2)
{
    uint32_t local_1c;

    sub_142ddd100(((struct class_14637bdf0 *)(this)), &local_1c);
    if (local_1c == 0) {
        *(uint32_u *)a2 = 0x61e03b23;
    } else {
        sub_142ddd100(((struct class_14637bdf0 *)(this)), a2);
    }
    return a2;
}
