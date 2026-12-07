#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412e6ce0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"

void sub_1412e6ce0(uint64_t a1, struct s_1412e6cf0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1412e6cf0(a2); return;
}

struct s_1412e6cf0_0 *sub_1412e6cf0(struct s_1412e6cf0_0 *a1)
{
    a1->f0x0_64 = 0;
    sub_1405d1570((void *)a1 + 24);
    a1->f0x8_64 = 0xffffffffffffffff;
    return a1;
}
