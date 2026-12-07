#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571cd10.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"

int8_t sub_14571cd10(uint32_t a1, struct s_14571cd10_1 *a2, void *a3)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = VCALL(a3, 26)(a3);
    v2 = 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0 && a1 == 18 && (v3 = a2->f0xd01_8, (((v3 >> 1) | v3) & 1) != 0)), 0)) {
        v2 = 0;
    }
    return v2;
}
