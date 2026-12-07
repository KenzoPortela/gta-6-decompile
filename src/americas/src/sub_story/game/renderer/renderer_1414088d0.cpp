#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414088d0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1455181b0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"

void sub_1414088d0(struct s_1414088d0_0 *a1)
{
    uint64_t v1;
    struct s_1455181b0_0 *v2;

    v1 = a1->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    v2 = ((struct s_1455181b0_0 *)(*(ptr_u *)&g_1492e3560));
    if (v2 == NULL) {
        return;
    }
    ((struct class_146527878 *)(v2))->sub_1455181b0(((struct s_140014c20_0 *)(a1)), 0); return;
}
