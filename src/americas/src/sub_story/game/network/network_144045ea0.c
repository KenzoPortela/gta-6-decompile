#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144045ea0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/network/network_144045e00.h"

void sub_144045ea0(struct s_144045ea0_0 *a1)
{
    struct s_140592410_0 *v1;
    uint128_t v2, v3;

    v1 = (struct s_140592410_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_140592410)(v1, a1->f0x2c_32,   &v3);
        v2 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 100.0f), 0, 32);
    }
    sub_1423247b0(a1->f0x10_64, v2); return;
}
