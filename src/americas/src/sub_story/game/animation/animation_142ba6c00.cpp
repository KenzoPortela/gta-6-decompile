#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba6c00.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void *class_14633c140::vf16(void *a2)
{
    uint64_t v1;
    struct class_1463d1380 *v2;

    v1 = sub_144dd0bd0(this->f0x28_32);
    if (v1 == 0) {
        *(uint64_u *)a2 = 0;
    } else {
        v2 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
        v2->vt->vf24(v2, a2, v1);
    }
    return a2;
}
