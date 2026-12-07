#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353db10.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_14641c220::vf8()
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t v4;
    struct s_14353db10_35 *v5;

    v1 = this->f0x28_64 + 156;
    v2 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)v1))) + 20));
    *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
    v3 = *(uint32_u *)v1;
    if ((*(uint8_t *)(sub_144fa1860(v3) + 3648) & 4) != 0) {
        v4 = 0;
    } else {
        v5 = (struct s_14353db10_35 *)sub_144d9f7c0(v3);
        v4 = v5->f0x1bd0_32 == -1;
    }
    return v4;
}
