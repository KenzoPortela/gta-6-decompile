#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144781b40.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/system/system_144781bc0.h"
#include "americas/src/sub_story/game/physics/physics_1448b6990.h"

void sub_144781b40(struct s_144781b40_0 *a1, struct s_144781b40_1 *a2, uint32_t a3)
{
    uint32_t local_1c;

    sub_1448b6990(*(uint64_u *)(*(uint64_u *)(a2->f0x38_64 + 152) + 128), a2->f0x112_16, &local_1c);
    sub_144781bc0(a1->f0x10_64, a3, local_1c); return;
}
