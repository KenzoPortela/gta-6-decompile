#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141294440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

void sub_141294440(uint64_t a1, struct s_141294440_1 *a2, struct s_141294440_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141294440_33 *v1;

    v1 = (struct s_141294440_33 *)a6;
    if (a2->f0xb8_8 != 0) {
        return;
    }
    sub_141294470(*(uint64_u *)(a3->f0x10_64 + 136), v1->f0x10_64); return;
}

uint64_t sub_141294470(void *a1, uint128_t a2)
{
    return VCALL(a1, 30)(a1, insert128(a2, as_u64(as_f64((uint64_t)a2) * 100.0), 0, 64));
}
