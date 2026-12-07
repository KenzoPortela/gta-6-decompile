#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405e04a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5a50.h"

int32_t sub_1405e04a0(void *a1, uint32_t a2)
{
    uint8_t local_48[44];

    ((struct class_14659ef10 *)((struct class_14659ef10 *)local_48))->ctor();
    *(ptr_u *)local_48 = (void *)&g_146600110;
    *(uint32_u *)&local_48[40] = a2;
    sub_144fc5a50(((struct class_146307100 *)(local_48)), a1);
    return *(uint32_u *)&local_48[40];
}
