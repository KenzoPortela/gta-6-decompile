#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b35a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

void sub_1412b35a0(uint64_t a1, struct s_1412b35a0_1 *a2, struct s_1412b35a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1412b35a0_33 *v1;

    v1 = (struct s_1412b35a0_33 *)a6;
    if (a2->f0xb8_8 != 0) {
        return;
    }
    sub_1412b35d0(*(uint64_u *)(a3->f0x10_64 + 136), v1->f0x10_64); return;
}

uint64_t sub_1412b35d0(void *a1, uint128_t a2)
{
    return VCALL(a1, 28)(a1, insert128(a2, as_u64(as_f64((uint64_t)a2) * 100.0), 0, 64));
}
