#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142701b50.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"

int8_t sub_142701b50(struct s_142701b50_0 *a1, struct s_142701b50_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == a1->f0x10_32), 0)) {
        return (((uint128_t)a2->f0xb0_64 ^ (uint128_t)a1->f0xb0_64) | (*(uint128_u *)((void *)a2 + 160) ^ *(uint128_u *)((void *)a1 + 160))) == 0;
    }
    return 0;
}
