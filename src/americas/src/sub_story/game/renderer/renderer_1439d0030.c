#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0030.h"

uint128_t sub_1439d0030(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x40e00000;
        *(uint64_u *)(a2 + 8) = 0x3e8000003e19999a;
        *(uint128_u *)(a2 + 16) = 0;
        a1 = 0;
    }
    return a1;
}
