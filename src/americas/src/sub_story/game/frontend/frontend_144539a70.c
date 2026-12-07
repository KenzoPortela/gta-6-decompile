#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144539a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3a60.h"
#include "americas/src/sub_story/game/scene/scene_145aac400.h"

struct s_145aac400_0 *sub_144539a70(struct s_144539a70_0 *a1)
{
    struct s_145aac400_0 *v1;

    v1 = (struct s_145aac400_0 *)sub_1405ef460(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_145aac400(v1, a1->f0x8_32);
    }
    return v1;
}
