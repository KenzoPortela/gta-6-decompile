#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6940.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"

void sub_145cd6940(void)
{
    uint8_t local_1e0[37];
    uint8_t local_1b8[440];

    *(uint128_u *)&local_1e0[16] = 0;
    *(uint64_u *)&local_1e0[29] = 0;
    *(uint64_u *)&local_1e0[8] = 432;
    *(ptr_u *)local_1e0 = local_1b8;
    sub_140b69420(&g_1476b4940, 27, 16, 1, local_1e0, 260, 0);
    return;
}
