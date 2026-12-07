#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d00b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"

uint128_t sub_1439d00b0(uint128_t a1, struct s_1439d00b0_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0xbf800000bf800000;
        *(uint64_u *)((void *)a2 + 8) = 0;
        a2->f0x10_64 = 0x3f8000003f800000;
        a2->f0x18_8 = 0;
        *(uint128_u *)((void *)a2 + 32) = 0;
        a1 = 0;
    }
    return a1;
}
