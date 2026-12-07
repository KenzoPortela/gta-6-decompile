#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585dde0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"

void sub_14585dde0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14585ddf0(a2); return;
}

void *sub_14585ddf0(void *a1)
{
    *(uint128_u *)a1 = 0;
    sub_140e067c0(a1 + 16);
    return a1;
}
