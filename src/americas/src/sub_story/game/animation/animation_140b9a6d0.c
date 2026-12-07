#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140b9a6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"

uint64_t sub_140b9a6d0(struct s_140b9a6d0_0 *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    struct s_1404e87e0_0 *v2;
    struct s_140b9a6d0_32 *v3;

    if (__builtin_expect(!!(a2 == 18), 0)) {
        v1 = a1->f0xf20_32;
        if (v1 == 0x1ffff) {
            v2 = (void *)a1 + 3472;
            return ((uint64_t (*)(FD_ANYARGS))sub_1404e87e0)(v2, a3);
        }
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if (__builtin_expect(!!((v4 & 0x7fe0000) == (v1 & 0xfffe0000) && v3->f0x0_64 != 0), 0)) {
                v2 = (void *)a1 + 3856;
                return ((uint64_t (*)(FD_ANYARGS))sub_1404e87e0)(v2, a3);
            }
        }
        v2 = (void *)a1 + 3472;
    } else {
        v2 = (void *)a1 + (int64_t)a2 * 192 + 16;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1404e87e0)(v2, a3);
}
