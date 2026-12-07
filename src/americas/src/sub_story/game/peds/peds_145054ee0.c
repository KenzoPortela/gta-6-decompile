#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145054ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_143efa190.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145054ee0(void *a1, void *a2)
{
    sub_145054f20(sub_145054f10(), a2, a1); return;
}

void *sub_145054f10(void)
{
    return *(ptr_u *)&g_1498fadd8;
}

void sub_145054f20(void *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v5, v6;
    void *v2, *v7, *v8, *v9;
    uint32_t v4;

    if (__builtin_expect(!!((*(uint32_u *)(*(uint64_u *)a2 + 8) & 7) == 1), 0)) {
        sub_14019a7d0(a3); return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
    v2 = a1 + ((uint64_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208) << 4);
    v3 = *(uint64_u *)(v2 + 2072);
    v4 = *(uint32_u *)(v2 + 2064) - 1;
    v5 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v6 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v4;
    v7 = *(ptr_u *)(v3 + (v6 << 4));
    if (__builtin_expect(!!(v7 != NULL && v7 != a2), 1)) {
        v8 = (void *)(v3 + 16);
        do {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v8 - v3) >> 4) & v4;
            v9 = *(ptr_u *)(v3 + (v6 << 4));
        } while (((v9 != NULL) & (v9 != a2)) != 0);
    }
    sub_145055050(*(uint64_u *)(v3 + (v6 << 4) + 8), a3); return;
}

int32_t sub_145055050(struct s_145055050_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    for (;;) {
        v1 = a1->f0x68_64;
        if (v1 > a2) goto continue_145055075;
        v2 = a1->f0x50_64;
        v3 = v1 + a1->f0x58_64;
        if (a1->f0x60_8 * v2 + v3 > a2) {
            v4 = (uint32_t)((a2 - v3) / v2) + a1->f0x10_32;
            *(uint64_u *)(a1->f0x8_64 + ((uint64_t)v4 << 3) + 8) = 0;
            return v4;
        }
    continue_145055075:
        a1 = (struct s_145055050_0 *)a1->f0x18_64;
    }
}
