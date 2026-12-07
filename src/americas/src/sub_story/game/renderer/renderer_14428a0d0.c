#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a080.h"

uint128_t sub_14428a0d0(uint128_t a1, struct s_14428a0d0_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 8) = 0x3f8000003f800000;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        *(uint64_u *)((void *)a2 + 28) = 0xffffffffffffffff;
        *(uint64_u *)((void *)a2 + 36) = 0xffffffffffffffff;
        a2->f0x34_64 = 0;
        a2->f0x3c_16 = 0;
        a1 = u128(0xffffffffffffffff, 0xffffffffffffffff);
    }
    return a1;
}
