#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142762a10.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"

struct s_142762a10_0 *sub_142762a10(struct s_142762a10_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint128_t local_18;

    a1->f0x0_64 = 0x1ffff00000000;
    a1->f0x38_64 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0;
    a1->f0x40_32 = 0xfffffff;
    local_18 = *(uint128_t *)a3;
    sub_142762a70(a1, a2, &local_18, a4);
    return a1;
}

void sub_142762a70(struct s_142762a70_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    if (a2 == 0) {
        return;
    }
    a1->f0x0_64 = 0x1ffff00000000;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
    a1->f0x20_32 = a4;
    *(uint128_u *)((void *)a1 + 36) = 0;
    a1->f0x38_64 = a2;
    sub_1410db030(a1); return;
}
