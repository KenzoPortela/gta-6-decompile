#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587a540.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_14587a5f0.h"

void sub_14587a540(struct s_14587a540_0 *a1, void *a2)
{
    if (a1->f0x10_16 == 0) {
        sub_14587a550(a1, a2); return;
    }
    return;
}

int32_t sub_14587a550(void *a1, void *a2)
{
    VCALL(a1, 2)(a1);
    return sub_14587a5f0(*(uint64_u *)&g_14abcd240, a2, a1);
}
