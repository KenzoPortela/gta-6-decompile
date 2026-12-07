#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142facec0.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

struct s_142968ba0_0 *sub_142facec0(struct s_142facec0_0 *a1)
{
    struct s_142968ba0_0 *v1;

    v1 = (struct s_142968ba0_0 *)sub_144e726b0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_142968ba0(v1, a1->f0x8_32, 0.0f);
}
