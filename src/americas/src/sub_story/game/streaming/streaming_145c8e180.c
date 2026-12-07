#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/VehicleGlassComponentEntity.h"

int32_t sub_145c8e180(void)
{
    *(v256_u *)&g_14abbe028 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abbe010 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14abbe008 = (void *)&g_146723b28;
    return atexit(sub_1421bdf60);
}
