#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140373150.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

void sub_140373150(struct s_140373150_0 *a1)
{
    uint8_t local_9[1];

    if ((uint8_t)sub_144eada70(a1->f0x14_32, a1->f0x40_8, 4) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1403731b0(a1->f0x1bd0_32, a1->f0x1be0_8, local_9) != 0), 0)) {
            sub_140a00f00(a1, 4, ((uint64_t)local_9 & 0xffffffffffffff00) | 1, 0); return;
        }
    }
    return;
}

int8_t sub_1403731b0(uint32_t a1, uint8_t a2, void *a3)
{
    bool v1;

    v1 = a1 == 5;
    if (__builtin_expect(!!(v1), 0)) {
        *(uint8_t *)a3 = a2;
    }
    return v1;
}
