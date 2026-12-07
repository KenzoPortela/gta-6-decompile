#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a3e0.h"

void sub_14376a3e0(struct s_14376a3e0_0 *a1)
{
    if (a1->f0x2f_8 == 1) {
        if (__builtin_expect(!!(a1->f0x28_8 == 0), 1)) {
            *(uint128_u *)(a1->f0x8_64 + 40) = *(uint128_u *)((void *)a1 + 24);
        }
    }
    return;
}
