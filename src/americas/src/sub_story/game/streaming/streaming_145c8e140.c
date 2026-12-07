#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/VehicleGlassComponentEntity.h"

int32_t sub_145c8e140(void)
{
    *(v256_u *)&g_14abbdfe8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14abbdfd0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14abbdfc8 = (void *)&g_146723b18;
    return atexit(sub_1421bdff0);
}
