#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebd1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a89600.h"

void *sub_145ebd1b0(uint32_t a1)
{
    return (void *)((int32_t)a1 < 0 ? 0 : (*(uint16_u *)&g_1478b0050 <= a1 ? 0 : (uint64_t)a1 * 240 + *(uint64_u *)&g_1478b0048));
}
