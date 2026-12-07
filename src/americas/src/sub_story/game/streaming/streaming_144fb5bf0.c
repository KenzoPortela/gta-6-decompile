#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_144fb5bf0(void *a1, uint64_t a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    if ((int32_t)a2 <= -1) {
        a2 = strlen(a1);
    }
    v1 = (int32_t)((uint32_t)a2 + 1);
    return memcpy(sub_144d9c140(1, v1), a1, v1);
}
