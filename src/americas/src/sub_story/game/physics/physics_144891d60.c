#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144891d60.h"
#include "americas/src/sub_story/game/task/ai_1431a2cc0.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"

int32_t sub_144891d60(struct s_144891d60_0 *a1, uint8_t a2)
{
    if (*(uint32_u *)(a1->f0x8_64 + 172) == 0) {
        return 0;
    }
    sub_1451c3a70();
    return sub_1431a2ce0(*(uint32_u *)(a1->f0x8_64 + 172), a2);
}
