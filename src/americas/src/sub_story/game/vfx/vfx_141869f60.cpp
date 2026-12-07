#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141869f60.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/scene/scene_144128bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3f80.h"

uint64_t class_1465ab260::vf33()
{
    struct s_144128bd0_0 *v1;
    struct s_141869f60_32 *v2;
    struct s_141869f60_33 *v3;

    v1 = (struct s_144128bd0_0 *)sub_141869fc0(this);
    v2 = (struct s_141869f60_32 *)this->f0x2c8_64;
    if (v2 != NULL) {
        v2->f0x34_32 = 0;
        v2->f0x38_64 = 0;
        v1 = (struct s_144128bd0_0 *)sub_1408de030(v2);
    }
    v3 = (struct s_141869f60_33 *)this->f0x2d0_64;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v3->f0x34_32 = 0;
    v3->f0x38_64 = 0;
    return sub_1408de030(v3);
}

struct s_144128bd0_0 *sub_141869fc0(struct class_1465ab260 *a1)
{
    struct s_144128bd0_0 *v1;

    v1 = (struct s_144128bd0_0 *)sub_1454d3f80(a1->f0x68_64);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1402570f0_32 *)(sub_144128bd0(v1, a1)));
}
