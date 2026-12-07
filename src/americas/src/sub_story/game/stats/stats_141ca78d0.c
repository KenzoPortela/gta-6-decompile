#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca78d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7960.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"

int32_t sub_141ca78d0(struct s_14096f800_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v8;
    struct s_141ca78d0_32 *v3;
    struct s_141ca78d0_33 *v4;
    uint16_t v5;
    void *v6;
    uint64_t v7;

    v1 = (uint32_t)sub_1450e1770(a1);
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    do {
        if (sub_140803d20(a1, v2) == 0) goto continue_141ca793b;
        v3 = (struct s_141ca78d0_32 *)sub_144ed5ad0(a1, v2);
        if (v3 == NULL) goto continue_141ca793b;
        v4 = (struct s_141ca78d0_33 *)sub_141ca7960(v3->f0x2c_32);
        if (v4 == NULL) goto continue_141ca793b;
        v5 = v4->f0x20_16;
        if (v5 == 0) goto continue_141ca793b;
        v6 = (void *)v4->f0x18_64;
        v7 = v5;
        do {
            if (*(uint32_u *)(v6 + 4) != 3) goto continue_141ca7932;
            if (*(uint32_u *)(v6 + 48) != a2) break;
            return v2;
        continue_141ca7932:
            v6 = v6 + 80;
            v7 = v7 - 1;
        } while (v7 != 0);
    continue_141ca793b:
        v8 = v2 + 1;
        v2 = v8;
    } while (v2 != v1);
    return 0xffffffff;
}
