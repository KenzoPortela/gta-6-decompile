#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acb690.h"
#include "americas/src/sub_story/game/peds/peds_141fc2410.h"

int32_t class_14632eee0::vf6()
{
    uint32_t v1, v2;
    void *v3, *v4;
    uint64_t v5;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_147bd67cc;
    v3 = ((char *)((void *)this)) + 24;
    v4 = v3;
    v5 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v4 != v2) {
        if (v5 == 4) {
            return 0;
        }
        v4 = ((char *)(v4)) + 4;
        v5 = v5 - 4;
    }
    return !((((uint64_t)v4 - (uint64_t)v3) >> 33) & 1);
}
