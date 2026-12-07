#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f58d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1457f5940.h"

struct s_1457f5900_0 *sub_1457f58d0(void)
{
    struct s_1457f5900_0 *v1;

    v1 = (struct s_1457f5900_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 4);
    if (v1 != NULL) {
        sub_1457f5900(v1);
    }
    return v1;
}

struct s_1457f5900_0 *sub_1457f5900(struct s_1457f5900_0 *a1)
{
    sub_1457f5940(a1);
    sub_1457f5940((void *)a1 + 16);
    sub_1457f5940((void *)a1 + 32);
    sub_1457f5940((void *)a1 + 48);
    a1->f0x40_32 = 0;
    a1->f0x44_8 = 0;
    return a1;
}
