#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572bed0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_140a4f3e0.h"
#include "americas/src/sub_story/game/text/text_140f1f4e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30a10.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

int32_t sub_14572bed0(struct s_14572bed0_0 *a1, float a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v4;
    bool v3;

    v1 = (uint32_t)sub_14503ff50(*(uint32_u *)&g_14a950a0c, *(uint32_u *)&g_14a950a08);
    v2 = atomic_cas32((uint64_t)&g_149e3f100, as_u32(a2), v1);
    v3 = as_u32(a2) == v2;
    v4 = (rbx & 0xffffffffffffff00) | (uint8_t)v3;
    if (as_u32(a2) == v2) {
        a1->f0x7fc_32 = (uint32_t)sub_14503ff50(*(uint32_u *)&g_14a950a04, *(uint32_u *)&g_14a950a00);
    }
    return v4;
}
