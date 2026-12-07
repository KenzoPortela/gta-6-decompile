#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fe9f0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

void sub_1419fe9f0(uint64_t a1, struct s_1419fe9f0_1 *a2, struct s_1419fe9f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1419fe9f0_34 *v1;

    v1 = (struct s_1419fe9f0_34 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_1419fea20(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152), v1->f0x10_8); return;
}

void sub_1419fea20(struct s_1419fea20_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x3f8_8 == 1), 0)) {
        v1 = *(uint64_u *)(a1->f0x300_64 + 16) + 0x52d0;
        *(uint32_u *)v1 = ((uint32_t)a2 << 11) | (*(uint32_u *)v1 & 0xfffff7ff);
    }
    return;
}
