#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b6d380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_141b6d380(void *a1)
{
    uint64_t local_10;

    sub_144fc9930(&local_10, 0);
    if (a1 != NULL) {
        sub_144d9c130(a1);
    }
    sub_144fd9d80(local_10);
    return;
}
