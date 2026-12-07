#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bdab70.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

void sub_140bdab70(struct s_140bdab70_0 *a1, uint32_t a2, void *a3, int32_t a4)
{
    struct s_140bdab70_33 *v1;
    int32_t v2;

    v1 = (struct s_140bdab70_33 *)sub_144f70230(a1->f0x108_64, *(uint64_u *)(a1->f0x2f8_64 + 8), a2);
    v2 = v1->f0x24_32;
    memcpy(a3, ((uint64_t)v1->f0x38_32 << 4) + a1->f0x170_64, (int64_t)(a4 < v2 ? a4 : v2) << 4); return;
}
