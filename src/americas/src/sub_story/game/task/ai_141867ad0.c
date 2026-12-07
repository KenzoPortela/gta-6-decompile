#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141867ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141867ad0(uint64_t a1, struct s_141867ae0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141867ae0(a2); return;
}

struct s_141867ae0_0 *sub_141867ae0(struct s_141867ae0_0 *a1)
{
    uint64_t v1, v2;

    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4) = v256(0, 0, 0, 0);
    a1->f0x38_32 = 0xe4df46d5;
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    a1->f0x5c_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x60_32 = 0;
    }
    a1->f0x64_64 = 0x3f800000;
    a1->f0x6c_64 = 0x3dcccccd3dcccccd;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x74_32 = 0;
    }
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x98_32 = 0;
    }
    *(v256_u *)((void *)a1 + 180) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xd4_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xd8_32 = 0;
    }
    a1->f0xdc_32 = 0;
    return a1;
}
