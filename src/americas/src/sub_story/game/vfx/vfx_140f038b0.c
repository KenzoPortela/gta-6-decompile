#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f038b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/task/ai_14516b710.h"

int8_t sub_140f038b0(struct s_140f038d0_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_140f038d0(a1) == 1;
    return v1;
}

int32_t sub_140f038d0(struct s_140f038d0_0 *a1)
{
    struct s_14516b740_0 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_14516b740_0 *)a1->f0x20_64;
    v2 = (void *)a1 + 416;
    v3 = sub_14516b710(v1, a1->f0x68_32);
    return *(uint32_u *)(v3 == 0 ? (uint64_t)v2 : v3 + 256);
}
