#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bea7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_145928500.h"

void sub_144bea7d0(struct s_1402a6520_1 *a1, void *a2, int32_t a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_144bea7d0_32 *v3;
    void *v6;
    uint128_t local_28;

    *(uint128_u *)a1 = 0;
    local_28 = *(uint128_u *)a2;
    v1 = sub_145928500(&local_28);
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(v1 + (int64_t)a3 * 192 + 64);
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            sub_1402a6520(v6 + v4 * v3->f0x8_32, a1, 2); return;
        }
    }
    return;
}
