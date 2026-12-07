#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141740300.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_141740360.h"

void sub_141740300(struct s_141740310_0 *a1)
{
    sub_141740310(a1); return;
}

int32_t sub_141740310(struct s_141740310_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x44_32 - 1;
    if (v1 >= 0) {
        v2 = (uint32_t)v1;
        do {
            sub_141740360(*(uint64_u *)(a1->f0x48_64 + (v2 << 3)));
            v2 = v2 - 1;
        } while (v2 != -1);
    }
    a1->f0x44_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x5f_8 = 0;
    a1->f0x5c_16 = 0;
    a1->f0x68_32 = 0;
    return 0;
}
