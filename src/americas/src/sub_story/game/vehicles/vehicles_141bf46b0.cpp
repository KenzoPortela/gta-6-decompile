#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf46b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118470.h"
#include "americas/src/sub_story/game/animation/animation_14036e7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142df69a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de700.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"

void class_146693140::sub_141bf46b0(struct class_146693140 *a2)
{
    uint8_t local_448[48];

    ((struct class_14659fc90 *)((struct class_14659fc90 *)local_448))->ctor();
    if (a2 != NULL) {
        sub_142df69a0(a2);
    }
    *(ptr_u *)&local_448[40] = a2;
    ((struct class_14659ef10 *)(local_448))->sub_1457de700(this);
    return;
}
