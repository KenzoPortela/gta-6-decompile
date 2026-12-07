#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acd00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_1455acd00(struct s_1455acd00_0 *a1)
{
    uint64_t v1;
    void *v2;

    a1->f0x30_64 = 0xff0100000000;
    a1->f0x38_64 = 0;
    *(uint128_t *)((void *)a1 + 64) = 0;
    v1 = 0;
    v2 = (void *)a1 + 80;
    do {
        *(uint64_u *)v2 = v1 + 0xff0000000001;
        *(uint64_u *)(v2 + 8) = 0;
        *(uint128_t *)(v2 + 16) = 0;
        v1 = v1 + 1;
        v2 = v2 + 32;
    } while (v1 != 63);
    return;
}
