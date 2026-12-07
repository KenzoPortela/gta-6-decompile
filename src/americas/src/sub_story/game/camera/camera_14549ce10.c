#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

struct s_1409519a0_0 *sub_14549ce10(uint64_t a1, uint32_t a2)
{
    struct s_1409519a0_0 *v1;
    uint64_t local_10;

    local_10 = a1;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(&local_10);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_1409519a0(v1, 1, a2);
    }
    return v1;
}
