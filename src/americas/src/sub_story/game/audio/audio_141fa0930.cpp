#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fa0930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *class_146216120::vf59(void *a2)
{
    uint32_t v1, v3, v4;
    struct s_141fa0930_32 *v2;
    void *v5;
    uint128_t local_18;

    v1 = this->f0x100_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                local_18 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
                sub_144dc3790(&local_18, a2);
                return a2;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}
