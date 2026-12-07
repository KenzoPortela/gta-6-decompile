#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1415d5e80_0 *sub_1415d5e50(void)
{
    struct s_1415d5e80_0 *v1;

    v1 = (struct s_1415d5e80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(464, 16);
    if (v1 != NULL) {
        sub_1415d5e80(v1);
    }
    return v1;
}

struct s_1415d5e80_0 *sub_1415d5e80(struct s_1415d5e80_0 *a1)
{
    sub_1415d5f10(a1);
    sub_1415d5f10((void *)a1 + 40);
    sub_1415d5f10((void *)a1 + 80);
    sub_1415d5f10((void *)a1 + 120);
    sub_1415d5f10((void *)a1 + 160);
    sub_1415d5f10((void *)a1 + 200);
    sub_1415d5f10((void *)a1 + 240);
    sub_1415d5f10((void *)a1 + 280);
    a1->f0x140_32 = 0;
    a1->f0x150_32 = 0;
    a1->f0x190_32 = 0;
    a1->f0x1c0_32 = 0;
    *(v256_u *)((void *)a1 + 416) = v256(0, 0, 0, 0);
    return a1;
}
