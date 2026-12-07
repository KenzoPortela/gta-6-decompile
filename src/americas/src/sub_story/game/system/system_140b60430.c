#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b60430.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

void sub_140b60430(uint64_t a1, struct s_140b60430_1 *a2, struct s_140b60430_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140b60430_33 *v1;

    v1 = (struct s_140b60430_33 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140b60460)(*(uint64_u *)(a3->f0x10_64 + 136), ((uint64_t)a2 & 0xffffffffffffff00) | v1->f0x10_8); return;
}

uint64_t sub_140b60460(void *a1)
{
    return VCALL(a1, 59)(a1);
}
