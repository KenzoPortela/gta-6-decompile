#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144fc2280.h"

int32_t sub_144fc2280(void *a1, uint64_t a2)
{
    uint8_t v1, v5;
    int8_t v2;
    void *v3;
    uint32_t v4, v6;

    v1 = *(uint8_t *)a1;
    v2 = v1;
    v3 = a1 + 1;
    while (v2 != 0) {
        v4 = (v2 + (uint32_t)a2) * 1025;
        v5 = *(uint8_t *)v3;
        a2 = (v4 >> 6) ^ v4;
        v2 = v5;
        v3 = v3 + 1;
    }
    v6 = a2 * 9;
    return ((v6 >> 11) ^ v6) * 0x8001;
}
