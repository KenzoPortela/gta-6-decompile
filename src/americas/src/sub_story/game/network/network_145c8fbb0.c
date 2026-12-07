#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c8fbb0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void *sub_145c8fbb0(void *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint64_t local_10;

    local_10 = (uint64_t)a2;
    if (a2 == NULL) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    if ((uint32_t)strlen(a2) == 0) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    sub_144dac8f0(a1, &local_10, 257);
    v1 = (uint32_t)strlen(a1);
    if (v1 < 1) {
        return a1;
    }
    v2 = (uint64_t)((uint32_t)v1 & 0x7fffffff) + 1;
    for (;;) {
        v3 = (uint64_t)a1 + v2 - 2;
        if (*(uint8_t *)v3 != 47) {
            return a1;
        }
        *(uint8_t *)v3 = 0;
        v2 = v2 - 1;
        if (v2 <= 1) {
            return a1;
        }
    }
}
