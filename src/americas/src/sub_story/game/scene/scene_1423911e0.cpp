#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1423911e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/scene/scene_14238b630.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"

void sub_1423911e0(struct s_1423911e0_0 *a1)
{
    uint32_t v1;

    ((struct class_1461cb9b0 *)((struct class_1461cb9b0 *)((uint64_t)a1 + 8)))->vf1();
    ((struct class_1461c22c0 *)((struct class_1461c22c0 *)((uint64_t)a1 + 184)))->vf1();
    ((struct class_1461c22c0 *)((struct class_1461c22c0 *)((uint64_t)a1 + 288)))->vf1();
    sub_140b84c10(((char *)((void *)a1)) + 636, 0, 0);
    a1->f0x385_8 = 0;
    v1 = *(uint32_u *)&g_14a943768;
    a1->f0x37c_32 = v1 + (v1 == 0);
    return;
}
