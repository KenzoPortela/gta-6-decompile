#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145817450.h"
#include "americas/src/sub_story/game/task/ai_145767de0.h"
#include "americas/src/sub_story/game/network/network_1458174c0.h"
#include "americas/src/sub_story/game/network/network_1458174f0.h"
#include "americas/src/sub_story/game/network/network_145817510.h"

void sub_145817450(uint64_t a1, struct s_145817460_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145817460(a2); return;
}

struct s_145817460_0 *sub_145817460(struct s_145817460_0 *a1)
{
    a1->f0x0_64 = 0x600000000;
    a1->f0x8_64 = 0;
    sub_145817510((void *)a1 + 16);
    sub_1458174f0((void *)a1 + 56);
    sub_145767de0((void *)a1 + 88);
    sub_1458174c0((void *)a1 + 92);
    sub_1458174c0((void *)a1 + 120);
    a1->f0x94_32 = 0;
    return a1;
}
