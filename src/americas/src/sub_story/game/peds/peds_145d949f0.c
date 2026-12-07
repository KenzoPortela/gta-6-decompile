#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d949f0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t sub_145d949f0(uint32_t a1)
{
    struct s_145d949f0_32 *v1;
    uint64_t v2;
    struct s_145d949f0_34 *v3;

    v1 = (struct s_145d949f0_32 *)sub_144eda700(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10868_64;
        if (v2 != 0) {
            return v2;
        }
    }
    v3 = (struct s_145d949f0_34 *)sub_144eda700(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    return v3->f0x10868_64;
}
