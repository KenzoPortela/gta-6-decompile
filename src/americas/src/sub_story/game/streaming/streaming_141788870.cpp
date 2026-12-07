#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141788870.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/scene/scene_141fddbf0.h"
#include "americas/src/sub_story/game/physics/physics_1420acf80.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfc110.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"

void sub_141788870(uint64_t a1, void *a2)
{
    sub_141788880(a1, ((uint64_t)(a2))); return;
}

void sub_141788880(uint64_t a1, uint64_t a2)
{
    uint8_t local_448[48];

    ((struct class_14659fa50 *)((struct class_14659fa50 *)local_448))->ctor();
    if (a2 != 0) {
        sub_142dfc110(a2);
    }
    *(uint64_u *)&local_448[40] = a2;
    ((struct class_14659ef10 *)(local_448))->sub_141fddbf0(a1);
    return;
}
