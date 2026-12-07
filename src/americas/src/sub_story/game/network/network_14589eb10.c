#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589eb10.h"
#include "americas/src/sub_story/game/system/system_1409e93d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b196d0.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"

int32_t sub_14589eb10(void)
{
    sub_14589eba0(&g_149269b10);
    sub_14589eba0(&g_149269b40);
    sub_14589eba0(&g_149269b70);
    sub_14589eba0(&g_149269ba0);
    sub_14589eba0(&g_149269bd0);
    sub_14589eba0(&g_149269c00);
    sub_14589eba0(&g_149269c30);
    sub_14589eba0(&g_149269c60);
    sub_14589eba0(&g_149269c90);
    sub_14589eba0(&g_149269cc0);
    *(uint32_u *)&g_14928dbc8 = 0;
    *(uint32_u *)&g_149269cf0 = 0;
    return 0;
}

void sub_14589eba0(struct s_14589eba0_0 *a1)
{
    a1->f0x28_8 = 0;
    a1->f0x20_64 = 0x3f8000003f800000;
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 24) = 0xff7fffffff7fffff;
    return;
}
