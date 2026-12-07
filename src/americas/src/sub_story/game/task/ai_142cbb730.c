#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbb730.h"

uint128_t sub_142cbb730(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 0x3f800000;
        *(uint128_u *)(a2 + 8) = 0;
        a1 = 0;
    }
    return a1;
}
