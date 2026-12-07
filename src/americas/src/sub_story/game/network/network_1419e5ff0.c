#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e5ff0.h"
#include "americas/src/sub_story/game/task/ai_1402b7ec0.h"

void sub_1419e5ff0(void)
{
    void *v1;

    if (__builtin_expect(!!((*(uint8_t *)&g_147bc7f90 & 1) != 0), 1)) {
        v1 = *(ptr_u *)&g_147bc7f80;
        while (*(uint32_u *)((uint64_t)v1 + 0x12639c) != 0) {
            Sleep(10);
        }
    }
    return;
}
