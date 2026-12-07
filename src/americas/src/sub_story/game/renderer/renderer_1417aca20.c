#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417aca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1417aca70.h"

void sub_1417aca20(uint64_t a1, struct s_1417aca30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1417aca30(a2); return;
}

struct s_1417aca30_0 *sub_1417aca30(struct s_1417aca30_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 1;
    sub_1417aca70((void *)a1 + 8);
    sub_1417aca70((void *)a1 + 28);
    a1->f0x30_32 = 0;
    return a1;
}
