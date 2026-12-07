#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb6c90.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"

uint64_t sub_143bb6c90(int32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a3 + ((int64_t)a1 << 3) + 48);
    if (__builtin_expect(!!(((a2 == NULL) | (v1 == 0)) == 0), 0)) {
        return VCALL(a2, 2)(a2, v1);
    }
    return 0;
}

uint64_t sub_143bb6cc0(struct s_143bb6cc0_0 *a1, void *a2)
{
    if (a1 == NULL || a1->f0x8_32 != 2) {
        return 0;
    }
    return sub_143bb6c90(a1->f0xc_32, a1->f0x10_64, a2);
}
