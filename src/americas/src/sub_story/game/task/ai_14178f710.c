#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14178f710.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_145318170.h"

int32_t sub_14178f710(struct s_144e98ae0_0 *a1, uint32_t a2)
{
    struct s_14178f710_32 *v1, *v4;
    bool v2;
    uint64_t v3;

    v1 = (struct s_14178f710_32 *)sub_144e98ae0(a1);
    v2 = v1 != NULL;
    if (!v2) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (v2 & (uint8_t)(uint64_t)v1);
    }
    v3 = sub_145318170(v1->f0x78_64, a2);
    if ((uint32_t)v3 != 0xffff) {
        v4 = (struct s_14178f710_32 *)sub_140615870(v1, (uint32_t)v3);
    } else {
        v4 = NULL;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | (v2 & (uint8_t)(uint64_t)v4);
}
