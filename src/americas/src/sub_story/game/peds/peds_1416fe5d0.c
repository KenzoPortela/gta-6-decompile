#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fe5d0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

void sub_1416fe5d0(uint64_t a1, struct s_1416fe5d0_1 *a2, struct s_1416fe5d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1416fe5d0_34 *v1;

    v1 = (struct s_1416fe5d0_34 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_1416fe600(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152), v1->f0x10_8); return;
}

void sub_1416fe600(struct s_1416fe600_0 *a1, uint8_t a2)
{
    a1->f0x3f8_8 = a2;
    return;
}
