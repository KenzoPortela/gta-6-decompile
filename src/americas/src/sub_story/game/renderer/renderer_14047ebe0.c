#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14047ebe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t sub_14047ebe0(struct s_14047e7d0_0 *a1, struct s_14047ebe0_1 *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t v3, v4, v5;
    uint32_t local_14;

    ((uint64_t (*)(FD_ANYARGS))sub_14047e7d0)(a1,   &v1);
    a2->f0x10_32 = v1;
    sub_144ec8b40();
    sub_14047e790(sub_14047e780(), &local_14, 0x41dd2eaf);
    v2 = local_14;
    a2->f0x2c_32 = v2;
    if (a2->f0x10_f32 >= 0.0f) {
        a2->f0xc_8 = 1;
    }
    v3 = a2->f0x30_8;
    if ((v3 & 8) != 0) {
        v4 = v3 | 4;
        a2->f0x30_8 = v4;
        v5 = v4;
    } else {
        v5 = v3;
    }
    return v5;
}
