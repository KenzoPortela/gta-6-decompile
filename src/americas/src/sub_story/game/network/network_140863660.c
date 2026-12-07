#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140863660.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void *sub_140863660(struct s_140863660_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_140863660_33 *v3;
    void *v4, *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 12) << 1));
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        v3 = *(ptr_u *)&g_14abbe040;
        v4 = (void *)v3->f0xc0_64;
        if (v4 != NULL) {
            return v4 + v2 * v3->f0xc8_64;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 96);
    return VCALL(v5, 1)(v5, a1, v1, 0);
}
