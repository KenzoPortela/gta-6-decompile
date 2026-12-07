#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef42f0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

void sub_140ef42f0(struct s_140ef42f0_0 *a1, uint32_t a2, int32_t a3)
{
    struct s_140ef42f0_33 *v1;
    int32_t v2;

    v1 = (struct s_140ef42f0_33 *)sub_144f70230(a1->f0x108_64, *(uint64_u *)(a1->f0x2f8_64 + 8), a2);
    v2 = v1->f0x24_32;
    memset(((uint64_t)v1->f0x38_32 << 4) + a1->f0x170_64, 0, (int64_t)(a3 < v2 ? a3 : v2) << 4); return;
}
