#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141791cb0.h"

void *sub_141791cb0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (((a3 == 0xa1212100) | (a1 == 0)) != 0) {
        return (void *)&g_147ed55f8;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 4);
    while (*(uint32_u *)a2 != a3) {
        if (v2 == 24) {
            return (void *)&g_147ed55f8;
        }
        a2 = a2 + 24;
        v2 = v2 - 24;
    }
    return a2;
}
