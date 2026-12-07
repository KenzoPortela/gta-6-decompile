#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418911c0.h"

void sub_1418911c0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1418911d0(a2); return;
}

void *sub_1418911d0(void *a1)
{
    *(v256_u *)(a1 + 20) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    return a1;
}
