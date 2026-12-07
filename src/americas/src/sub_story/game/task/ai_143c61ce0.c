#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c61ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

int8_t sub_143c61ce0(struct s_143c61ce0_0 *a1)
{
    struct s_143c61ce0_32 *v1;
    int32_t v2;

    v1 = *(ptr_u *)&g_14a9ec8e0;
    v2 = (uint32_t)sub_1452afef0(v1, 0, a1->f0x0_32);
    if (v2 >= 0) {
        a1->f0x18_64 = *(uint64_u *)(v1->f0x20_64 + ((uint64_t)(uint32_t)v2 << 3));
    }
    return v2 > -1;
}
