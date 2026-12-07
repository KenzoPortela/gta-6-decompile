#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cef090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142cef0d0_0 *sub_142cef090(void)
{
    struct s_142cef0d0_0 *v1;

    v1 = (struct s_142cef0d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 4);
    if (v1 != NULL) {
        sub_142cef0d0(v1);
    }
    return v1;
}

void sub_142cef0c0(uint64_t a1, struct s_142cef0d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142cef0d0(a2); return;
}

struct s_142cef0d0_0 *sub_142cef0d0(struct s_142cef0d0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x20_16 = 0;
    *(uint128_u *)((void *)a1 + 12) = 0;
    a1->f0x24_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_64 = 0xffffffff00000000;
    a1->f0x54_16 = 0;
    *(uint128_u *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 88) = 0xffffffff;
    *(uint64_u *)((void *)a1 + 96) = 0;
    return a1;
}
