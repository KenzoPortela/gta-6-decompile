#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f87d00.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad0590.h"
#include "americas/src/sub_story/game/peds/peds_14363ea60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

uint64_t sub_141f87d00(uint64_t a1)
{
    uint32_t v1;
    struct s_141f87d00_33 *v2;
    uint64_t v3;
    struct s_14363ea60_0 *v4;
    uint32_t local_c;

    v1 = *(uint32_u *)(sub_145310cd0(a1) + 156);
    v2 = (struct s_141f87d00_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = 0x8451f94f;
    } else {
        v4 = (struct s_14363ea60_0 *)v2->f0x6e68_64;
        if (v4 == NULL) {
            v3 = 0x8451f94f;
        } else {
            sub_140ad0590(v4, &local_c);
            v3 = local_c;
        }
    }
    return v3;
}
