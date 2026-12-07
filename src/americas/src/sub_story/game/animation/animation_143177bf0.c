#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143177bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143177c30_0 *sub_143177bf0(void)
{
    struct s_143177c30_0 *v1;

    v1 = (struct s_143177c30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (v1 != NULL) {
        sub_143177c30(v1);
    }
    return v1;
}

void sub_143177c20(uint64_t a1, struct s_143177c30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143177c30(a2); return;
}

struct s_143177c30_0 *sub_143177c30(struct s_143177c30_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0xffffffff00000004;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x4_32 = 0xe344b5a3;
    return a1;
}
