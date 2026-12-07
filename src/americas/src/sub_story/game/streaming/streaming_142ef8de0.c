#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef8de0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"

int32_t sub_142ef8de0(uint64_t a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint64_t local_20;

    v1 = sub_144dd1920(a2 + 8, 4, 0);
    local_20 = a1;
    v2 = sub_144dd1920(a3, 4, (uint32_t)v1);
    if (a4 == 0) {
        v2 = sub_144dd1920(&local_20, 8, (uint32_t)v2);
    }
    v3 = v2 * 9;
    return ((v3 >> 11) ^ v3) * 0x8001;
}
