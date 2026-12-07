#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6c350.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89be0.h"

int8_t sub_141f6c350(void)
{
    struct s_141f6c350_33 *v1;
    uint32_t v2, v3, v4;
    uint8_t v5;

    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)&g_1499aad30 + 0x39a8), 2) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14763b418;
    v2 = v1->f0x18_32;
    v3 = v1->f0x1c_32;
    if (v2 >= v3) {
        v4 = 0;
    } else {
        v4 = v1->f0x8_32;
    }
    if (v2 != v3 - v4) {
        v5 = 1;
    } else {
        v5 = v1->f0x24_32 != 0;
    }
    return v5;
}
