#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e509b0.h"
#include "americas/src/sub_story/game/network/network_143e508f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct s_143e50a60_0 *sub_143e509b0(void)
{
    struct s_143e50a60_0 *v1;

    v1 = (struct s_143e50a60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 16);
    if (v1 != NULL) {
        sub_143e50a60(v1);
    }
    return v1;
}

void sub_143e509e0(uint64_t a1, struct s_143e50a60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e50a60(a2); return;
}

void sub_143e509f0(uint64_t a1, struct s_143e509f0_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a2->f0x162_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x158_64;
    v3 = (uint64_t)v1 * 216;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint16_u *)(v5 + 210) == 0) goto continue_b5;
        v6 = *(uint64_u *)(v5 + 200);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        v4 = v4 + 216;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct s_143e50a60_0 *sub_143e50a60(struct s_143e50a60_0 *a1)
{
    a1->f0x148_64 = 0;
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    a1->f0x160_32 = 0;
    sub_143e50aa0(a1);
    return a1;
}

void sub_143e50aa0(struct s_143e50aa0_0 *a1)
{
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x84_32 = (uint32_t)sub_144fc21d0(a1, 0);
    a1->f0x88_8 = 0;
    a1->f0xc8_8 = 0;
    return;
}
