#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_144fd9d80_16 *sub_145507240(void *a1)
{
    uint64_t local_10;

    sub_144fc9930(&local_10, 0);
    if (a1 != NULL) {
        sub_144d9c130(a1);
    }
    return (struct s_144fd9d80_16 *)sub_144fd9d80(local_10);
}
