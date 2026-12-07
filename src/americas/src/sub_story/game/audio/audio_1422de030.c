#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422de030.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"

int8_t sub_1422de030(struct s_1422de030_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x4c0_32;
    if (v1 == 0 || (int32_t)(*(uint32_u *)&g_14ab73138 - a1->f0x4c4_32) < (int32_t)a1->f0x170_32) {
        return 0;
    }
    *(uint32_u *)a2 = v1;
    a1->f0x4c0_64 = 0;
    return 1;
}
