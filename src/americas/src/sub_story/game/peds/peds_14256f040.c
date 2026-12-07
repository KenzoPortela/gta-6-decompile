#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14256f040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14256ef00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"

struct s_14256f160_0 *sub_14256f040(void)
{
    struct s_14256f160_0 *v1;

    v1 = (struct s_14256f160_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        sub_14256f160(v1);
    }
    return v1;
}

void sub_14256f070(uint64_t a1, struct s_14256f160_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14256f160(a2); return;
}

void sub_14256f080(uint64_t a1, struct s_14256f080_1 *a2)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    sub_144fb0750(a2->f0x80_64);
    sub_145b93570(a2->f0x70_64, a2->f0x7a_16);
    sub_145b93570(a2->f0x60_64, a2->f0x6a_16);
    v1 = a2->f0x5a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x50_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            sub_144fb0750(*(uint64_u *)(v2 + v4 + 24));
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v5 = a2->f0x4a_16;
    if (v5 != 0) {
        v6 = (void *)a2->f0x40_64;
        v7 = (uint32_t)v5 << 5;
        v8 = 0;
        do {
            sub_144fb0750(*(uint64_u *)(v6 + v8 + 24));
            v8 = v8 + 32;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    }
    sub_145b93570(a2->f0x30_64, a2->f0x3a_16);
    sub_145b93570(a2->f0x20_64, a2->f0x2a_16);
    sub_144fb0750(a2->f0x18_64);
    sub_144fb0750(a2->f0x10_64);
    sub_145b93570(a2->f0x0_64, a2->f0xa_16); return;
}

struct s_14256f160_0 *sub_14256f160(struct s_14256f160_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    *(uint128_u *)((void *)a1 + 28) = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xd8_32 = 0;
    }
    return a1;
}
