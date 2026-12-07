#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5680.h"

int8_t sub_1455b5680(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff || *(uint32_u *)&g_147bdfa34 <= v1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_147bdfa50;
        if (((uint32_t)*(uint8_t *)(v3 + (v1 >> 3)) >> (a1 & 7)) & 1) {
            v2 = *(uint64_u *)&g_147bdfa28 != 0;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
