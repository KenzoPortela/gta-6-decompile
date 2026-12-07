#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142f13500.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_142f135d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142f13540_0 *sub_142f13500(void)
{
    struct s_142f13540_0 *v1;

    v1 = (struct s_142f13540_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 8);
    if (v1 != NULL) {
        sub_142f13540(v1);
    }
    return v1;
}

void sub_142f13530(uint64_t a1, struct s_142f13540_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142f13540(a2); return;
}

struct s_142f13540_0 *sub_142f13540(struct s_142f13540_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    sub_142f135d0((void *)a1 + 112);
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    sub_1407cc710((void *)a1 + 200);
    a1->f0xe8_64 = 0;
    a1->f0xe0_32 = 0;
    *(uint128_u *)((void *)a1 + 208) = 0;
    return a1;
}
