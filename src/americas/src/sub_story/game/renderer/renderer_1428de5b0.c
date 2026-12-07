#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dde40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428de5f0_0 *sub_1428de5b0(void)
{
    struct s_1428de5f0_0 *v1;

    v1 = (struct s_1428de5f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        sub_1428de5f0(v1);
    }
    return v1;
}

void sub_1428de5e0(uint64_t a1, struct s_1428de5f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1428de5f0(a2); return;
}

struct s_1428de5f0_0 *sub_1428de5f0(struct s_1428de5f0_0 *a1)
{
    sub_1428de070((void *)a1 + 32);
    a1->f0x4c_32 = 0xffffffff;
    sub_1428de090((void *)a1 + 96);
    sub_1428de0d0(a1);
    return a1;
}
