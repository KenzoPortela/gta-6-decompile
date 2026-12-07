#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1419840e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/camera/camera_142ccf980.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"

void class_146361c30::vf19(struct s_14055b390_1 *a2)
{
    uint8_t local_1a[2];

    sub_145302b30(local_1a, 1);
    sub_141984130(((void *)(a2->f0x108_64)), this->f0x8_32, this->f0xc_32);
    sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    return;
}

void sub_141984130(void *a1, uint32_t a2, int32_t a3)
{
    sub_142ccf980(((struct s_140003fc0_0 *)(((char *)(a1)) + 3912)), a2, (uint32_t)a3); return;
}
