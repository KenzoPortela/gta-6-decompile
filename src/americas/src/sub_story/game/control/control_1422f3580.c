#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f3580.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6afd0.h"

void sub_1422f3580(uint64_t a1, struct class_1461b0d00 *a2)
{
    if (a2 != NULL) {
        a2->f0xf0_32 = 0;
        a2->f0xf4_8 = 0;
        *(v256_u *)((void *)a2 + 184) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 24) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 88) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 120) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 152) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 204) = v256(0, 0, 0, 0);
        *(uint128_u *)((void *)a2 + 248) = 0;
        a2->vt = (void *)&g_1461b0d00;
        a2->f0x8_64 = (uint64_t)&g_1461b0d48;
        a2->f0x10_64 = (uint64_t)&g_1461b0d58;
    }
    return;
}
