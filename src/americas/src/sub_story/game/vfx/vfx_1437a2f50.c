#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a2f50.h"
#include "americas/src/sub_story/game/vfx/vfx_141364630.h"
#include "americas/src/sub_story/game/scene/scene_143c8baf0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/scene/scene_14537e3a0.h"

void sub_1437a2f50(void *a1, uint32_t a2, void *a3)
{
    struct s_14537e3a0_0 *v1;

    v1 = (struct s_14537e3a0_0 *)sub_144eda700(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_143c8baf0(v1, a1, a3); return;
}
