#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144952550.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144952590_0 *sub_144952550(void)
{
    struct s_144952590_0 *v1;

    v1 = (struct s_144952590_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(528, 16);
    if (v1 != NULL) {
        sub_144952590(v1);
    }
    return v1;
}

void sub_144952580(uint64_t a1, struct s_144952590_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144952590(a2); return;
}

struct s_144952590_0 *sub_144952590(struct s_144952590_0 *a1)
{
    a1->f0xc0_64 = (uint64_t)&g_14669b968;
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0x3f800000;
    a1->f0x100_64 = (uint64_t)&g_14669b968;
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0x3f800000;
    a1->f0x140_64 = (uint64_t)&g_14669b968;
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0x3f800000;
    a1->f0x180_64 = (uint64_t)&g_14669b968;
    *(v256_u *)((void *)a1 + 400) = v256(0, 0, 0, 0);
    a1->f0x1b0_64 = 0;
    a1->f0x1b8_32 = 0x3f800000;
    a1->f0x1c0_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)((void *)a1 + 464) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 472) = 0x3f8000003f800000;
    a1->f0x1e0_64 = 0x3f0000003f000000;
    a1->f0x1f0_32 = 0;
    return a1;
}
