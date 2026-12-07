#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c1640.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/task/ai_14178fac0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_145318170.h"

void sub_1457c1640(struct s_144e98ae0_0 *a1, uint32_t a2)
{
    struct s_1457c1640_32 *v1;
    uint64_t v2;

    v1 = (struct s_1457c1640_32 *)sub_144e98ae0(a1);
    if (v1 != NULL) {
        v2 = sub_145318170(v1->f0x78_64, a2);
        if ((uint32_t)v2 != 0xffff) {
            sub_14178fac0(v1, (uint32_t)v2); return;
        }
    }
    return;
}
