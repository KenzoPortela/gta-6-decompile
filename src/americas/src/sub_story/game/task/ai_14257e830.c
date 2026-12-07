#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257e830.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"

int32_t sub_14257e830(struct s_14257e830_0 *a1, struct s_14257e830_1 *a2)
{
    float v1, v2;

    v1 = a1->f0x30_f32;
    v2 = a2->f0x30_f32;
    return !(v2 > v1) ? (uint32_t)(v1 > v2) : 0xffffffff;
}
