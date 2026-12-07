#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb71f0.h"
#include "americas/src/sub_story/game/task/ai_143bb7260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143bb71f0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_143bb7230(v1);
    }
    return v1;
}

void sub_143bb7220(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143bb7230(a2); return;
}

void *sub_143bb7230(void *a1)
{
    sub_143bb7260(a1);
    *(uint64_u *)(a1 + 32) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 40) = 0xbf8000007f7fffff;
    *(uint64_u *)(a1 + 48) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 56) = 0xbf8000007f7fffff;
    return a1;
}
