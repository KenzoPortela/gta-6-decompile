#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef4340.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

void sub_140ef4340(struct s_140ef4340_0 *a1, uint32_t a2, void *a3, int32_t a4)
{
    struct s_140ef4340_33 *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (struct s_140ef4340_33 *)sub_144f70230(a1->f0x108_64, *(uint64_u *)(a1->f0x2f8_64 + 8), a2);
    v2 = v1->f0x24_32;
    v3 = (int64_t)(a4 < v2 ? a4 : v2) << 4;
    memcpy(((uint64_t)v1->f0x38_32 << 4) + a1->f0x150_64, a3, v3);
    memcpy(((uint64_t)v1->f0x38_32 << 4) + a1->f0x160_64, a3, v3);
    if (a1->f0x358_8 == 1) {
        sub_1447e8280(a1, (void *)a1 + 848, (void *)a1 + 852, 34);
    }
    a1->f0x350_64 = 0;
    return;
}
