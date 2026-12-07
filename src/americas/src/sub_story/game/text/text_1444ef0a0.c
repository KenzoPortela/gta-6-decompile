#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ef0a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/task/ai_140d8a760.h"
#include "americas/src/sub_story/game/camera/camera_14178a960.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16200.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e0100.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1444ef0a0(uint32_t a1)
{
    struct s_140b83fc0_0 *v1;
    struct s_1422e0100_0 *v2;
    uint32_t local_24;

    sub_144ec8b40();
    v1 = (struct s_140b83fc0_0 *)sub_14178a960();
    sub_144ec8b40();
    v2 = (struct s_1422e0100_0 *)sub_140d8a760();
    sub_140b83fc0(v1, &local_24);
    if (local_24 != a1) {
        sub_141b16200(v1, a1);
        sub_1422e0100(v2); return;
    }
    return;
}
