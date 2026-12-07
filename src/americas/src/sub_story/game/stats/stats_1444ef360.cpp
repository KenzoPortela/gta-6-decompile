#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444ef360.h"
#include "americas/src/sub_story/game/stats/stats_141894ba0.h"
#include "americas/src/sub_story/game/stats/stats_14262dd60.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/stats/stats_1429e1110.h"

void sub_1444ef360(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint8_t local_88[104];

    v1 = (uint32_t)sub_1429e1110();
    ((struct class_146203a50 *)((struct class_146203a50 *)local_88))->ctor(a1, a2, a3, v1, a4);
    sub_141894c10(local_88);
    sub_14262de50(2);
    return;
}
