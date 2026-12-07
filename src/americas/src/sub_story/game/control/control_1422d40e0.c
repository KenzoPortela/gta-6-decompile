#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422d40e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140113320.h"
#include "americas/src/sub_story/game/task/ai_1422d4130.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"

void sub_1422d40e0(struct s_140113320_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t local_24[4];
    uint64_t local_20;

    sub_140113320(a1, local_24, a2);
    sub_1422d4130(a1, &local_20, local_24);
    v1 = *(uint32_u *)&g_14a9b3f50;
    sub_144db8640(sub_14501bc50(local_20), 0, v1); return;
}
