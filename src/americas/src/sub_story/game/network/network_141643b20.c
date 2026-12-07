#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141643b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/animation/animation_1411536a0.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/peds/peds_141309940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141643b20(struct s_141643b20_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2;
    struct s_14130a920_0 *v3;
    struct s_141643b20_32 *v4;
    uint16_t v5;
    bool v7;
    uint8_t v8;
    void *v9, *v10;
    uint8_t local_f8[173];

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return 1;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)((void *)v3 + (v2 << 3) + 3120);
    if (v4 == NULL) {
        return 1;
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        return 1;
    }
    if ((v7 | v8) == 0) {
        return 1;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        return 1;
    }
    v10 = v9 + (uint64_t)v6 * 52;
    if (*(uint8_t *)(v10 + 44) <= 2 || a1->f0xe_8 == 1) {
        sub_141643c10(local_f8);
        *(uint8_t *)&local_f8[168] = a1->f0x4_8 ^ 1;
        *(uint32_u *)&local_f8[40] = a1->f0x0_32;
        *(uint8_t *)&local_f8[171] = a1->f0xd_8;
        *(uint8_t *)&local_f8[172] = a1->f0xc_8;
        sub_141309ce0(v3, v10, local_f8, 1);
        sub_1411536a0(local_f8);
    }
    return 1;
}

struct s_141643c10_0 *sub_141643c10(struct s_141643c10_0 *a1)
{
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x28_32 = 0;
    }
    a1->f0x2c_64 = 0xffffffff00000000;
    a1->f0x34_32 = 0xffffffff;
    a1->f0x4c_16 = 258;
    a1->f0x48_32 = 0;
    a1->f0x40_64 = (uint64_t)&g_146472588;
    sub_1411538f0((void *)a1 + 80);
    a1->f0xa0_64 = 0;
    a1->f0xa7_32 = 0;
    a1->f0xab_16 = 1;
    a1->f0xb0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0x28_8 = a1->f0x28_8 | 0x40;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    return a1;
}
