#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bdf60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

uint64_t sub_1455bdf60(struct s_1455bdf60_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = (uint64_t)(a3 >> 4) * 400 + (uint64_t)a2 + (uint64_t)(a3 & 0xf) * 24;
    a1->f0x8_32 = *(uint32_u *)(v1 + 24);
    v2 = *(uint64_u *)(v1 + 16);
    a1->f0x0_64 = v2;
    return v2;
}
