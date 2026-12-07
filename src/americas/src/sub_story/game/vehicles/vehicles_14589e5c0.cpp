#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14589e5c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/task/ai_140d88d30.h"
#include "americas/src/sub_story/game/streaming/streaming_141bafaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bafb10.h"

int32_t class_1461dcdf0::vf15()
{
    int32_t v1;

    v1 = this->f0xd1fc_32;
    this->f0xd1fc_32 = v1 > 2 ? v1 : 2;
    this->sub_140d88f00();
    sub_141bafb10(((struct s_1404cd4d0_0 *)(((char *)((void *)this)) + 40)));
    sub_141bafaa0(this);
    return 1;
}
