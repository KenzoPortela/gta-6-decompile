#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e1c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e1ce0.h"

void sub_1413e1c80(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1413e1c90(a2); return;
}

void *sub_1413e1c90(void *a1)
{
    *(uint64_u *)a1 = 0;
    sub_1413e1ce0(a1 + 16);
    sub_1413e1ce0(a1 + 112);
    *(uint128_t *)(a1 + 208) = 0;
    *(uint128_u *)(a1 + 218) = 0;
    *(uint128_t *)(a1 + 240) = 0;
    return a1;
}
