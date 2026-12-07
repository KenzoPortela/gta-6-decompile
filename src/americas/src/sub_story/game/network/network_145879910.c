#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145879910.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/camera/camera_142762a10.h"

struct s_145879910_0 *sub_145879910(struct s_145879910_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t local_28;
    uint128_t local_18;

    a1->f0x0_64 = 0x1ffff00000000;
    a1->f0x38_64 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0;
    a1->f0x40_32 = 0xfffffff;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_u *)a2;
    sub_145879980(a1, &local_28, &local_18, a4);
    return a1;
}

void sub_145879980(struct s_145879980_0 *a1, struct s_145879980_1 *a2, void *a3, uint32_t a4)
{
    if (a2->f0x0_32 != 0 || a2->f0x4_32 != 0 || a2->f0x8_32 != 0 || a2->f0xc_32 != 0) {
        a1->f0x0_64 = 0x1ffff00000000;
        *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
        a1->f0x20_32 = a4;
        *(uint128_u *)((void *)a1 + 36) = *(uint128_u *)a2;
        sub_1410db030(a1); return;
    }
    return;
}
