#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b76c0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b220.h"

void sub_1408b76c0(struct s_1408b76c0_0 *a1, struct s_1408b76c0_1 *a2)
{
    uint8_t v1;

    sub_1408b7710((void *)a1 + 288, a2);
    a1->f0x130_32 = a1->f0x130_32 - 1;
    v1 = atomic_or8((uint64_t)&a1->f0x134_8, 1);
    *(uint128_u *)a2->f0x48_64 = 0;
    a2->f0x48_64 = 0;
    return;
}

void sub_1408b7710(struct s_1408b7710_0 *a1, struct s_1408b7710_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x0_64 == (uint64_t)a2), 0)) {
        a1->f0x0_64 = a2->f0x50_64;
    }
    if (a1->f0x8_64 == (uint64_t)a2) {
        a1->f0x8_64 = a2->f0x58_64;
    }
    sub_14503b2d0(a2); return;
}
