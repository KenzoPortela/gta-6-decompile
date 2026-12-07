#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a92f20.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143a92f60_0 *sub_143a92f20(void)
{
    struct s_143a92f60_0 *v1;

    v1 = (struct s_143a92f60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_143a92f60(v1);
    }
    return v1;
}

void sub_143a92f50(uint64_t a1, struct s_143a92f60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143a92f60(a2); return;
}

struct s_143a92f60_0 *sub_143a92f60(struct s_143a92f60_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    a1->f0x0_64 = 0x3f2666663f266666;
    return a1;
}
