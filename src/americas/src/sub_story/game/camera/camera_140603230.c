#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140603230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_140603230(void *a1)
{
    struct s_140603230_32 *v1;

    v1 = (struct s_140603230_32 *)sub_144eb37f0(a1 + 64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_144e238f0(v1->f0x9c_32);
    }
    return 0;
}
