#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140af3d60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/network/network_142ccf6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"

void class_146361ce0::vf19(struct s_14055b390_1 *a2)
{
    uint8_t local_1a[2];

    sub_145302b30(local_1a, 1);
    sub_140af3da0(((void *)(a2->f0x108_64)), this->f0x8_32);
    sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    return;
}

void sub_140af3da0(void *a1, uint32_t a2)
{
    sub_142ccf6e0(((struct s_140003fc0_0 *)(((char *)(a1)) + 3912)), a2); return;
}
