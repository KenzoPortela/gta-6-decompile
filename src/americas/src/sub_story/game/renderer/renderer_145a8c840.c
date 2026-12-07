#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c840.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/animation/animation_14554e350.h"

struct s_145a8c840_2 *sub_145a8c840(struct s_144ec5bb0_1 *a1, struct s_144ec5bb0_2 *a2, struct s_145a8c840_2 *a3)
{
    uint64_t local_30;
    uint8_t local_26[6];

    if (a1 == NULL) {
        __trap("bp");
    }
    local_30 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_144fafef0(a3);
    } else {
        sub_140f7d460(&local_30);
        a3 = (struct s_145a8c840_2 *)local_30;
    }
    a3->f0x8_64 = (uint64_t)a1;
    a3->f0x10_8 = 20;
    a3->f0x12_32 = 0xffffffff;
    a3->f0x16_16 = 0xffff;
    sub_14554e350(a1, local_26, a2);
    a3->f0x16_16 = *(uint16_u *)&local_26[4];
    a3->f0x12_32 = *(uint32_u *)local_26;
    sub_144ec5bb0(a3, a1, a2);
    return a3;
}
