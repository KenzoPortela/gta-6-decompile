#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418ce630.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_1418ce630(uint64_t a1, struct s_1418ce640_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1418ce640(a2); return;
}

struct s_1418ce640_0 *sub_1418ce640(struct s_1418ce640_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 2;
    *(uint64_u *)((void *)a1 + 16) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 24) = 0xbf800000bf800000;
    return a1;
}
