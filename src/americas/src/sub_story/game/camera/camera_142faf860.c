#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142faf860.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/system/system_141b7ea50.h"

void sub_142faf860(struct s_1412eaae0_0 *a1)
{
    struct s_142faf860_32 *v1;
    float v2;

    v1 = (struct s_142faf860_32 *)sub_1412eaae0(a1);
    if (v1 != NULL) {
        v2 = v1->f0xd4_f32;
        if (v2 != 0.0f) {
            sub_141b7ea50(v1); return;
        }
    }
    return;
}
