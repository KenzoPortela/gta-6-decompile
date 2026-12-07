#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14528a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/camera/camera_1438320d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/network/network_14528a7b0.h"

void sub_14528a6c0(struct s_14528a6c0_0 *a1)
{
    uint32_t v1, v3;
    struct s_1404570d0_0 *v2;
    struct s_1404572d0_0 *v4;
    struct s_1404572a0_0 *v5;
    struct s_14528a6c0_32 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1404570d0_0 *)sub_144f1bf10(v1);
    if (v2 != NULL) {
        sub_1404570d0(v2);
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_1404572d0_0 *)sub_14528a760(v3);
    if (v4 != NULL) {
        sub_1404572d0(v4);
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_1404572a0_0 *)sub_14528a7b0(v3);
    if (v5 != NULL) {
        sub_1404570c0(v5);
        v3 = a1->f0x9c_32;
    }
    v6 = (struct s_14528a6c0_32 *)sub_144dd0a10(v3);
    if (v6 != NULL) {
        sub_1438320d0(v6->f0xc0_32, v6->f0xc8_32, v6->f0x8_64 & 0xfffffffffffffff0); return;
    }
    return;
}
