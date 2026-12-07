#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc8850.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

void sub_145cc8850(struct s_145cc8850_0 *a1, struct s_145cc8850_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t local_30;
    uint32_t local_2c;

    sub_140019da0(a2->f0x4_32, &local_2c);
    a1->f0x24_32 = local_2c;
    sub_14111f320(a2->f0x0_32, a2->f0x4_32, &local_30);
    a1->f0x28_32 = local_30;
    a1->f0x20_32 = (uint32_t)sub_1452f70d0(a2->f0x0_32, a2->f0x4_32, 0, a3);
    sub_14111f350((void *)a1 + 116, a2->f0x0_32, a2->f0x4_32, a3, a4);
    return;
}
