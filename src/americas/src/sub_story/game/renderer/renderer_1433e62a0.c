#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e62a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"

int32_t sub_1433e62a0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1433e62a0_32 *v4;
    void *v6, *v7;

    v1 = *(uint32_u *)(a1 + 72);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x8000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f698;
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x0_64;
    if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) == 0) {
        v7 = v6 + v5 * v4->f0x8_32;
        return sub_1402f4220(*(uint32_u *)(v7 + 12), *(uint64_u *)(v7 + 16), a2);
    }
    return 0;
}
