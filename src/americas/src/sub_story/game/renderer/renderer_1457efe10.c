#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efe10.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"

void sub_1457efe10(void)
{
    sub_1457efe20(); return;
}

void sub_1457efe20(void)
{
    sub_1457efe40(sub_1457efe60()); return;
}

void sub_1457efe40(struct s_1457efe40_0 *a1)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v1);
    a1->f0x198_32 = v1;
    return;
}

void *sub_1457efe60(void)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14198c5a0(0x200d9644);
    return *(ptr_u *)((v1 != -1 ? ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_14ab83cc0) + 16 : 0) + 8);
}
