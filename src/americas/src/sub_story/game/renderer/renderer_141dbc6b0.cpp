#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc6b0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

int32_t sub_141dbc6b0(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint8_t local_38[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_38))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) == 0) {
        v1 = 1;
    } else {
        v1 = sub_1416e2820(((struct class_14670d520 *)(local_38)), a2, a3, a4);
    }
    return v1;
}
