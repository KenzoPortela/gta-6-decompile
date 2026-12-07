#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ec09e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_145ec09e0(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint64_t local_20;

    if (*(uint64_u *)a1 == 0) {
        v1 = (a2 << 3) + (a2 << 5);
        sub_144fc9930(&local_20, 0);
        v2 = sub_144d9c140(8, v1);
        sub_144fd9d80(local_20);
        *(uint64_u *)a1 = v2;
        if (v2 == 0) {
            __trap("bp");
        }
    }
    return;
}
