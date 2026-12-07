#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bea870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_145928500.h"

void sub_144bea870(struct s_1402a6520_1 *a1, void *a2)
{
    struct s_144bea870_32 *v1;
    uint32_t v2, v4, v5;
    struct s_144bea870_33 *v3;
    void *v6;
    uint128_t local_18;

    *(uint128_u *)a1 = 0;
    local_18 = *(uint128_u *)a2;
    v1 = (struct s_144bea870_32 *)sub_145928500(&local_18);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xe80_32;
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
