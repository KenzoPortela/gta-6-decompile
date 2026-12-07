#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203e990.h"
#include "americas/src/sub_story/game/renderer/renderer_1401640b0.h"
#include "americas/src/sub_story/game/task/ai_1405e0540.h"
#include "americas/src/sub_story/game/camera/camera_14203e8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/task/ai_145322350.h"

uint64_t class_14647b8b0::vf7(struct s_1405e0540_0 *a2)
{
    uint64_t v1, v2;
    uint64_t local_10;

    v1 = class_1465fcb70__vf7((struct class_1465fcb70 *)this, a2);
    local_10 = v1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_144db9180(((struct s_140008d40_0 *)(&local_10)), 8, sub_145232960(((struct s_140008d40_0 *)(((char *)((void *)this)) + 32)), 4));
    }
    return v2;
}
