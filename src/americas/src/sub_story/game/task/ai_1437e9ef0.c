#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437e9ef0.h"
#include "americas/src/sub_story/game/task/ai_143a8a380.h"

void sub_1437e9ef0(struct s_1437e9ef0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x5c_32;
    if (((uint8_t)v1 & 2) != 0) {
        v2 = a1->f0x8_64;
        a1->f0x5c_32 = v1 & 0xfffffffd;
        sub_143a8a380(v2 & 0xfffffffffffffff0);
        a2 = (uint32_t)a2;
    }
    if (a1->f0x54_32 == 0) {
        a1->f0x54_32 = 1;
        a1->f0x14_16 = a2;
    }
    return;
}
