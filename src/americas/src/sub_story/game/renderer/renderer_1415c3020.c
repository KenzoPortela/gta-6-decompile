#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c3020.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1415c3020(void *a1, void *a2, uint32_t a3)
{
    struct s_1415c3020_32 *v1;

    v1 = (struct s_1415c3020_32 *)sub_144e8f430(a2 + 16, *(uint32_u *)&g_1499f775c);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0x3fffff;
        return;
    }
    sub_1415c3070(v1->f0x34_32, v1->f0x38_64, a1, a3); return;
}

void sub_1415c3070(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1;

    if (a1 == 0) {
        v1 = 0x3fffff;
    } else if ((int32_t)a4 < 0 || a1 <= a4) {
        v1 = 0x3fffff;
    } else {
        v1 = *(uint32_u *)(a2 + ((uint64_t)a4 << 2));
    }
    *(uint32_u *)a3 = v1;
    return;
}
