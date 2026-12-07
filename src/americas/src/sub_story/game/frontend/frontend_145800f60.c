#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145800f60.h"
#include "americas/src/sub_story/game/frontend/frontend_145800fc0.h"

void sub_145800f60(uint64_t a1, struct s_145800f70_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145800f70(a2); return;
}

struct s_145800f70_0 *sub_145800f70(struct s_145800f70_0 *a1)
{
    a1->f0x0_64 = 0x461c400000000000;
    a1->f0x8_64 = 0;
    sub_145800fc0((void *)a1 + 16);
    sub_145800fc0((void *)a1 + 28);
    a1->f0x38_32 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    return a1;
}
