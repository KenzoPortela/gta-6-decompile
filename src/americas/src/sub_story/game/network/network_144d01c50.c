#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d01c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143e20f10.h"
#include "americas/src/sub_story/game/network/network_144d01b60.h"

void *sub_144d01c50(void *a1, void *a2)
{
    uint8_t local_38[40];

    sub_144d01b60(local_38, a2, "%u", (uint32_t)*(int16_u *)a2);
    sub_143e21590(a1, local_38);
    return a1;
}
