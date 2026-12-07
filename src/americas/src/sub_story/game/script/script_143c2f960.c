#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2f960.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/stats/stats_1428bd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_143c2f960(struct s_143c2f960_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_38[32];

    v1 = sub_1428bf990(a3);
    sub_1428982b0(a2, (uint16_t)v1, local_38);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_38,   &v2);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_38,   &v3);
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    return;
}
