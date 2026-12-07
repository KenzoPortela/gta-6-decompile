#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1409df7f0.h"

void sub_1409df7f0(struct s_1409df7f0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x40_64;
    if (v1 != 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146dd5b08 + 56))(&g_146dd5b08, v1);
    }
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0xffffffff;
    return;
}
