#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403adf40.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"

void *sub_1403adf40(struct s_1403adf40_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x110_16;
    if (v1 <= 63) {
        v2 = a1->f0x108_32;
        v3 = (a2 + 15) & 0xfffffff0;
        if (__builtin_expect(!!(v2 + v3 <= a1->f0x10c_32), 1)) {
            a1->f0x110_16 = v1 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 8) = v2;
            a1->f0x108_32 = a1->f0x108_32 + v3;
            return (void *)(a1->f0x0_64 + v2);
        }
    }
    return NULL;
}
