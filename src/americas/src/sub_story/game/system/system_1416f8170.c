#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f8170.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/system/system_1416f81f0.h"
#include "americas/src/sub_story/game/system/system_1416f8210.h"

void sub_1416f8170(uint64_t a1, struct s_1416f8180_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1416f8180(a2); return;
}

struct s_1416f8180_0 *sub_1416f8180(struct s_1416f8180_0 *a1)
{
    sub_140438820(a1);
    sub_140438820((void *)a1 + 16);
    sub_1416f81f0((void *)a1 + 32);
    sub_1416f81f0((void *)a1 + 56);
    sub_140438820((void *)a1 + 80);
    sub_140438820((void *)a1 + 96);
    sub_1416f8210((void *)a1 + 112);
    a1->f0x7c_64 = 0x42c8000042c80000;
    a1->f0x84_64 = 158;
    return a1;
}
