#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142cc9830.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_142cc9830(struct s_142cc9830_0 *a1)
{
    uint64_t v1, v2;
    struct s_141508910_0 *v3;

    v1 = sub_1452da260(a1->f0x8_64);
    if (v1 != 0) {
        v2 = sub_144f013e0(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v2 != 0) {
            v3 = (struct s_141508910_0 *)sub_145451dc0(v1);
            sub_141508900(v3, a1->f0x0_32, a1->f0x10_32, v2 + 892, (uint32_t)f32_to_i64_trunc(a1->f0x14_f32 * 1000.0f));
        }
    }
    return;
}
