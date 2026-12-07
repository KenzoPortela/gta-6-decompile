#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d1fc0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"

void sub_1456d1fc0(struct s_1456d1fc0_0 *a1, struct s_1456d1fc0_1 *a2, uint32_t a3)
{
    struct s_1406eb740_0 *v1;
    struct s_1406eb740_2 *v2;
    uint8_t local_14[12];

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x10_32 = (a1->f0x10_32 & 0xc0000000) | (a3 & 0x3fffffff);
    v1 = (struct s_1406eb740_0 *)a2->f0x8_64;
    *(uint64_u *)local_14 = 0xffffffff00000000;
    *(uint32_u *)&local_14[8] = 12;
    v2 = (struct s_1406eb740_2 *)sub_1406eb740(v1, local_14, a1->f0x8_64);
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x14_8 = (a1->f0x14_8 & 0xfd) | ((v2 != NULL) << 1);
    return;
}
