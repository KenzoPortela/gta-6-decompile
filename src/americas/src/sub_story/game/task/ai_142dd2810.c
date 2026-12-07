#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142dd2810.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142dd2850_0 *sub_142dd2810(void)
{
    struct s_142dd2850_0 *v1;

    v1 = (struct s_142dd2850_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_142dd2850(v1);
    }
    return v1;
}

void sub_142dd2840(uint64_t a1, struct s_142dd2850_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142dd2850(a2); return;
}

struct s_142dd2850_0 *sub_142dd2850(struct s_142dd2850_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0xf00000003;
    a1->f0x10_32 = 0x40400000;
    a1->f0x14_8 = 0;
    return a1;
}
