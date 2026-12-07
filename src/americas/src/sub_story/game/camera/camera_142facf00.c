#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142facf00.h"
#include "americas/src/sub_story/game/renderer/renderer_14049bf80.h"
#include "americas/src/sub_story/game/task/ai_143af97e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

void sub_142facf00(struct s_142facf00_0 *a1)
{
    struct s_143af97e0_0 *v1;

    v1 = (struct s_143af97e0_0 *)sub_144dd11e0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_143af97e0(v1, a1->f0x8_32); return;
}
