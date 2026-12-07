#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb80.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t class_1461a5260::vf10(struct s_14047eb80_1 *a2)
{
    uint128_t v1;
    uint8_t v2;
    uint32_t local_1c;

    ((uint64_t (*)(FD_ANYARGS))sub_14047e7d0)(this,   &v1);
    a2->f0x10_32 = v1;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), &local_1c, 0x41dd2eaf);
    a2->f0x2c_32 = local_1c;
    a2->f0xc_8 = 2;
    v2 = this->f0x34_8 << 2;
    a2->f0x30_8 = (a2->f0x30_8 & 0xfb) | v2;
    return v2;
}
