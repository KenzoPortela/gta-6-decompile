#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14045e7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_14045e7d0(void)
{
    struct s_14045e7d0_32 *v1;
    void *v2;
    uint128_t v3;
    uint64_t v4;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_147ec8890;
    if (v1 != NULL) {
        sub_144f2b0e0(&local_28);
        v2 = (void *)v1->f0x8_64;
        if (v2 != NULL) {
            v3 = local_28;
            VCALL(v2, 11)(v2, v3, v_shuffle32x4(v3, v3, 1, 1, 3, 3), 1);
            v4 = sub_144e60030();
            *(uint8_t *)(g_147ec8898 + (uint32_t)v4) = VCALL(v2, 22)(v2)   != 0;
        }
    }
    return;
}
