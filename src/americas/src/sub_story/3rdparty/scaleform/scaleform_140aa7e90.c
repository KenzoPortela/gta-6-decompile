#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7e90.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

void sub_140aa7e90(uint64_t a1, struct s_140aa7ea0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140aa7ea0(a2); return;
}

struct s_140aa7ea0_0 *sub_140aa7ea0(struct s_140aa7ea0_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_1401bd1f0((void *)a1 + 8, 0, 0);
    sub_1401bd1f0((void *)a1 + 24, 0, 0);
    a1->f0x2d_64 = 0;
    a1->f0x28_64 = 0;
    return a1;
}
