#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c8a10.h"

void sub_1455c8a10(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if (__builtin_expect(!!(a3 != 0), 0)) {
        memset(a1, 0, (int64_t)(int32_t)((a3 - 1) * a2 + a4) << 1); return;
    }
    return;
}
