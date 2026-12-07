#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141b14050.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"

void sub_141b14050(void *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 272))(v1, a1, a2); return;
}
