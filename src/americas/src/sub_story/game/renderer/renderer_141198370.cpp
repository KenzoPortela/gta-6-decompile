#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141198370.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/network/network_14135e420.h"
#include "americas/src/sub_story/game/physics/physics_1420acf80.h"
#include "americas/src/sub_story/game/streaming/streaming_142df69d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"

void sub_141198370(void *a1, void *a2)
{
    sub_141198380(a1, a2); return;
}

void sub_141198380(void *a1, void *a2)
{
    uint8_t local_448[48];

    ((struct class_14659fa50 *)((struct class_14659fa50 *)local_448))->ctor();
    if (a2 != NULL) {
        sub_142df69d0(a2);
    }
    *(ptr_u *)&local_448[40] = a2;
    ((struct class_14659ef10 *)(local_448))->sub_14135e420(a1);
    return;
}
