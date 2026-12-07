#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bd720.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_1455bd720(void *a1, struct s_1455bd720_1 *a2, uint32_t a3)
{
    void *v1;

    v1 = a1 + (uint64_t)a3 * 12;
    a2->f0x8_32 = *(uint32_u *)(v1 + 68);
    a2->f0x0_64 = *(uint64_u *)(v1 + 60);
    return;
}
