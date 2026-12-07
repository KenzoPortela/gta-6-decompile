#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458347a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5f10.h"
#include "americas/src/sub_story/game/network/network_1427042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1458347d0_0 *sub_1458347a0(void)
{
    struct s_1458347d0_0 *v1;

    v1 = (struct s_1458347d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        sub_1458347d0(v1);
    }
    return v1;
}

struct s_1458347d0_0 *sub_1458347d0(struct s_1458347d0_0 *a1)
{
    sub_1415d5f10(a1);
    sub_1415d5f10((void *)a1 + 40);
    sub_1415d5f10((void *)a1 + 80);
    sub_1415d5f10((void *)a1 + 120);
    a1->f0xa0_32 = 0;
    a1->f0xa8_32 = 0xffffffff;
    return a1;
}
