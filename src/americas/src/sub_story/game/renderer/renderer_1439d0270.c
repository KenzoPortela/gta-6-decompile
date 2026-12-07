#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0270.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0220.h"

uint128_t sub_1439d0270(uint128_t a1, struct s_1439d0270_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 8) = 0x3f8000003f800000;
        a2->f0x10_64 = 0x3f8000003f800000;
        a2->f0x18_32 = 0;
        a2->f0x1c_8 = 0;
        a2->f0x20_64 = 0x3f80000000000000;
        a2->f0x28_32 = 0x3f000000;
        a1 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    return a1;
}
