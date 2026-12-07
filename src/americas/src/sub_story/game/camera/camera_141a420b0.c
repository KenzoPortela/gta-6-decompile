#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141a420b0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"

int32_t sub_141a420b0(struct s_141a420b0_0 *a1, struct s_141a420b0_1 *a2)
{
    uint32_t v1;

    sub_1414f56d0(a1);
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0x1ffff;
    a1->f0x4_64 = a2->f0x4_64;
    v1 = a2->f0xc_32;
    a1->f0xc_32 = v1;
    return v1;
}
