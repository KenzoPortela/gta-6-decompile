#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e9710.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/task/ai_143b253e0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

void *class_146622f10::vf10(void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_24;
    uint64_t local_20;

    sub_143b253e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 56)), &local_20);
    v1 = local_20;
    local_24 = 0x3fffff;
    sub_1400bf810(v1, &local_24, 0);
    if ((~local_24 & 0x3fffff) != 0) {
        v2 = *(uint32_u *)(this->vt->vf12(this)   + 8);
        sub_144d9edb0(v2, a2, local_24);
    } else {
        *(uint32_u *)a2 = 0xfffffff;
    }
    return a2;
}
