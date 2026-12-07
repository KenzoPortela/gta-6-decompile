#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a170.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a120.h"

uint128_t sub_14428a170(uint128_t a1, struct s_14428a170_1 *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 8) = 0x3f8000003f800000;
        *(uint128_u *)((void *)a2 + 16) = 0;
        *(uint64_u *)((void *)a2 + 32) = 0xffffffffffffffff;
        *(uint64_u *)((void *)a2 + 40) = 0xffffffffffffffff;
        a2->f0x38_64 = 0;
        a2->f0x40_16 = 0;
        a1 = u128(0xffffffffffffffff, 0xffffffffffffffff);
    }
    return a1;
}
