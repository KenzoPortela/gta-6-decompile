#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143652040.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8070.h"

int8_t sub_143652040(struct s_143652040_0 *a1)
{
    struct s_143652040_32 *v1;
    struct s_1404b8070_0 *v2;

    v1 = (struct s_143652040_32 *)a1->f0x8_64;
    v2 = (struct s_1404b8070_0 *)a1->f0x0_64;
    ((fn_t)v1->f0x50_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, a1->f0x10_64);
    sub_1404b8070(v2);
    return 1;
}
