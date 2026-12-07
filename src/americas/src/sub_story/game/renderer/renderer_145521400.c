#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145521400.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c030.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_145521400(void *a1, uint32_t a2)
{
    void *v1, *v3;
    struct s_145521400_32 *v2;
    uint32_t v4;
    struct s_14156c030_0 *v5;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_145521400_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14999e814);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x8_64;
        v4 = v2->f0x10_32 - 1;
        v2->f0x10_16 = v4;
        *(uint32_u *)(v3 + ((uint64_t)(a2 & 0xffff) << 2)) = *(uint32_u *)(v3 + ((uint64_t)(v4 & 0xffff) << 2));
    }
    v5 = (struct s_14156c030_0 *)sub_144e8f430(v1, *(uint32_u *)&g_14999af8c);
    if (v5 != NULL) {
        sub_14156c030(v5, a2); return;
    }
    return;
}
