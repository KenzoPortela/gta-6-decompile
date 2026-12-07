#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ddd2c0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"

uint64_t sub_143ddd2c0(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint8_t local_8[8];

    *(uint32_u *)local_8 = a1;
    *(uint32_u *)&local_8[4] = a2;
    v1 = a1 != 0;
    if (((a2 != 0) & v1) != 1) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v2 = sub_1411e2db0(local_8);
    }
    return v2;
}
