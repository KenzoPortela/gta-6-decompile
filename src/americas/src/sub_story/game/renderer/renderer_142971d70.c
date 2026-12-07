#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142971d70.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"

int32_t sub_142971d70(void *a1, struct s_142971d70_1 *a2)
{
    struct s_142971d70_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = *(uint32_u *)&g_1498f78f0;
    if ((a2->f0xa0_32 == v2 && a2->f0x80_64 == *(uint64_u *)&g_1498f78d0 && a2->f0x78_64 == *(uint64_u *)&g_1498f78c8 && a2->f0xa4_32 == *(uint32_u *)&g_1498f78f4) || ((a2->f0x38_32 != v2 || a2->f0x18_64 != *(uint64_u *)&g_1498f78d0 || a2->f0x10_64 != *(uint64_u *)&g_1498f78c8 || a2->f0x3c_32 != *(uint32_u *)&g_1498f78f4) && a2->f0x20_64 != a2->f0x88_64)) {
        v1->f0x8_8 = 1;
    }
    return (uint32_t)v1->f0x8_8 ^ 1;
}
